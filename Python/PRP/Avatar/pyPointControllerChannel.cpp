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

#include "pyAGChannel.h"

#include <PRP/Avatar/plPointChannel.h>
#include "PRP/pyCreatable.h"
#include "PRP/Animation/pyController.h"

PY_PLASMA_NEW(PointControllerChannel, plPointControllerChannel)

PY_PROPERTY_CREATABLE(plController, Controller, PointControllerChannel,
                      controller, getController, setController)

static PyGetSetDef pyPointControllerChannel_GetSet[] = {
    pyPointControllerChannel_controller_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyPointControllerChannel_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plPointControllerChannel wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyPointControllerChannel_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyPointControllerChannel_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    PointControllerChannel, "plPointControllerChannel",
    PointChannel, "plPointChannel"
) { }

PY_PLASMA_IFC_METHODS(PointControllerChannel, plPointControllerChannel)
