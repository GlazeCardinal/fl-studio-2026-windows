project('fl_studio_2026', 'c', version : '26.2.3', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('threads')]

executable('fl_studio_2026', 'bin/main.c', 'src/events.c', dependencies : deps, install : true)
