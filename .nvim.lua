local root = vim.fs.dirname(vim.fs.normalize(vim.fn.fnamemodify(debug.getinfo(1, "S").source:sub(2), ":p")))
if vim.fn.filereadable(root .. "/.nvim.lua") == 0 then
	root = vim.fn.getcwd()
end

vim.env.PATH = root .. "/.venv/bin:" .. vim.env.PATH
vim.g.autoformat = false -- LazyVim: skip clangd format on save here

vim.api.nvim_create_autocmd("BufWritePost", {
	group = vim.api.nvim_create_augroup("ft_ls_format", { clear = true }),
	pattern = root .. "/*.{c,h}",
	nested = true,
	callback = function(ev)
		if vim.fn.executable("c_formatter_42") == 0 then
			vim.notify_once("c_formatter_42 not installed", vim.log.levels.WARN)
			return
		end
		local out = vim.fn.system({ root .. "/.venv/bin/python", root .. "/scripts/format.py", ev.match })
		if vim.v.shell_error ~= 0 then
			vim.notify(out, vim.log.levels.ERROR)
		end
		vim.cmd.checktime()
	end,
})
