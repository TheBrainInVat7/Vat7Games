-- Project Build Commands for Neovim

-- luacheck: globals vim

-- Get the directory of the current Lua file (project.lua)
local project_dir = debug.getinfo(1, "S").source:match("@(.*)/") or ""
project_dir = vim.fn.fnamemodify(project_dir, ":p")  -- Absolute path


-- Command abbreviation variables
local python = project_dir..'/.venv/bin/python3 '

local make = 'make -C '..project_dir


-- Build commands
-- The editor shortcuts are:
-- <F5> run
-- <F6> build
-- <F7> lint
-- <F8> format_style
-- <F9> test
-- <F10> custom
-- Editor defaults listed below for reference:
return {
	c = {
		run = make..' run',
		build = make,
		--lint = make..' lint',
		--format_style = make..' clean',
		--test = make..' test',
		custom = make..' clean',
	},
	python = {
		run = python..'%',
		lint = python..'-m pylint '..project_dir,
		format_style = python..'-m black -l 79 -S '..project_dir,
		test = python..'-m unittest discover '..project_dir,
		custom = python..'-m mypy '..project_dir,
	},
	lua = {
		lint = 'luacheck --no-color '..project_dir,
		test = 'busted '..project_dir,
	},
}


-- Neovim init.lua default commands

--c
--	run          = './%:r.out',
--	build        = 'gcc -O -Wall -W -pedantic -o %:r.out %',
--	lint         = 'gcc -Wall -Wextra -fsyntax-only %',
--	custom       = 'gcc -O -Wall -W -pedantic -c %',
--python
--	run          = 'python3 %',
--	lint         = 'python3 -m mypy %; pylint %',
--	format_style = 'black -l 79 -S %',
--	test         = 'python3 -m unittest %:r',
--lua
--	run          = 'lua5.4 %',
--	lint         = 'luacheck --no-color %',
--	test         = 'busted %',
