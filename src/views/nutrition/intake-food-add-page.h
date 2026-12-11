#pragma once

#include <adwaita.h>

G_BEGIN_DECLS

#define INTAKE_TYPE_FOOD_ADD_PAGE (intake_food_add_page_get_type ())

G_DECLARE_FINAL_TYPE (IntakeFoodAddPage, intake_food_add_page, INTAKE, FOOD_ADD_PAGE, AdwBin)

G_END_DECLS
