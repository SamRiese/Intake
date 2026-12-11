intake_sources = [
  'main.c',
  'intake-application.c',
  'intake-window.c',
  'views/nutrition/intake-nutrition-view.c',
  'views/nutrition/intake-food-page.c',
  'views/nutrition/intake-food-add-page.c',
  'views/nutrition/intake-food-scan-page.c',
  'views/nutrition/intake-food-edit-dialog.c',
  'views/nutrition/intake-activity-page.c',
  'views/nutrition/intake-activity-add-dialog.c',
  'views/progress/intake-progress-view.c',
  'views/profile/intake-profile-view.c',
]

blueprint_input = files(
  'intake-window.blp',
  'views/nutrition/intake-nutrition-view.blp',
  'views/nutrition/intake-food-page.blp',
  'views/nutrition/intake-food-add-page.blp',
  'views/nutrition/intake-food-scan-page.blp',
  'views/nutrition/intake-food-edit-dialog.blp',
  'views/nutrition/intake-activity-page.blp',
  'views/nutrition/intake-activity-add-dialog.blp',
  'views/progress/intake-progress-view.blp',
  'views/profile/intake-profile-view.blp',
)

blueprints = custom_target('blueprints',
  input: blueprint_input,
  output: '.',
  command: [find_program('blueprint-compiler'), 'batch-compile', '@OUTPUT@', '@CURRENT_SOURCE_DIR@', '@INPUT@'],
)

intake_deps = [
  dependency('gtk4'),
  dependency('libadwaita-1', version: '>= 1.4'),
]

intake_sources += gnome.compile_resources('intake-resources',
  'intake.gresource.xml',
  c_name: 'intake',
  dependencies: blueprints,
)

executable('intake', intake_sources,
  dependencies: intake_deps,
       install: true,
)
