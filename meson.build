project('sillytavern_2026', 'c', version : '1.20.1', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('sillytavern_2026', 'bin/main.c', 'src/input.c', 'src/playlist.c', 'src/options.c', dependencies : deps, install : true)
