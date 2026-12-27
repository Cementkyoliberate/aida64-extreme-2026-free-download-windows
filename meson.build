project('aida64_extreme_2026', 'c', version : '8.50.8600', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('aida64_extreme_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)
