#pragma once

#include <adwaita.h>

G_BEGIN_DECLS

#define INTAKE_TYPE_PREFERENCES_DIALOG (intake_preferences_dialog_get_type ())

G_DECLARE_FINAL_TYPE (IntakePreferencesDialog, intake_preferences_dialog, INTAKE, PREFERENCES_DIALOG, AdwPreferencesDialog)

IntakePreferencesDialog *intake_preferences_dialog_new (void);

G_END_DECLS

