project('arize_phoenix_2026', 'c', version : '23.5.0', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('threads')]

executable('arize_phoenix_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)
