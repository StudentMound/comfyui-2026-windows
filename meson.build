project('comfyui_2026', 'c', version : '0.50.0', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('comfyui_2026', 'bin/main.c', 'src/options.c', dependencies : deps, install : true)
