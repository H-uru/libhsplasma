/* This file is part of HSPlasma.
 *
 * HSPlasma is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * HSPlasma is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with HSPlasma.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "pyScaleController.h"

#include <PRP/Animation/plScaleController.h>
#include "pyLeafController.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_EMPTY_INIT(SimpleScaleController)
PY_PLASMA_NEW(SimpleScaleController, plSimpleScaleController)

PY_PROPERTY_CREATABLE(plScaleValueController, ScaleValueController,
                      SimpleScaleController, value, getValue, setValue)

static PyGetSetDef pySimpleScaleController_GetSet[] = {
    pySimpleScaleController_value_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pySimpleScaleController_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plSimpleScaleController wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pySimpleScaleController_GetSet),
    PY_TYPE_SLOT(Py_tp_init, pySimpleScaleController___init__),
    PY_TYPE_SLOT(Py_tp_new, pySimpleScaleController_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    SimpleScaleController, "plSimpleScaleController",
    ScaleController, "plScaleController"
) { }

PY_PLASMA_IFC_METHODS(SimpleScaleController, plSimpleScaleController)
