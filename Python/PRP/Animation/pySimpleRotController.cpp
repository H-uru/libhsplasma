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

#include "pyRotController.h"

#include <PRP/Animation/plRotController.h>
#include "pyLeafController.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_EMPTY_INIT(SimpleRotController)
PY_PLASMA_NEW(SimpleRotController, plSimpleRotController)

PY_PROPERTY_CREATABLE(plQuatController, QuatController, SimpleRotController,
                      rot, getRot, setRot)

static PyGetSetDef pySimpleRotController_GetSet[] = {
    pySimpleRotController_rot_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pySimpleRotController_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plSimpleRotController wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pySimpleRotController_GetSet),
    PY_TYPE_SLOT(Py_tp_init, pySimpleRotController___init__),
    PY_TYPE_SLOT(Py_tp_new, pySimpleRotController_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    SimpleRotController, "plSimpleRotController",
    RotController, "plRotController"
) { }

PY_PLASMA_IFC_METHODS(SimpleRotController, plSimpleRotController)
