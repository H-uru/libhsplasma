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

#include "pyEventData.h"

#include <PRP/Message/proEventData.h>

PY_PLASMA_NEW(CoopEventData, proCoopEventData)

PY_PROPERTY(unsigned int, CoopEventData, id, getID, setID)
PY_PROPERTY(unsigned short, CoopEventData, serial, getSerial, setSerial)

static PyGetSetDef pyCoopEventData_GetSet[] = {
    pyCoopEventData_id_getset,
    pyCoopEventData_serial_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyCoopEventData_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "proCoopEventData wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyCoopEventData_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyCoopEventData_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    CoopEventData, "proCoopEventData",
    EventData, "proEventData"
) { }

PY_PLASMA_IFC_METHODS(CoopEventData, proCoopEventData)
