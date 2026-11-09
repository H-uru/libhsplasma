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

#include "pyAGModifier.h"

#include <PRP/Avatar/plAGModifier.h>
#include "PRP/Modifier/pyModifier.h"

PY_PLASMA_NEW(AGModifier, plAGModifier)

PY_PROPERTY(ST::string, AGModifier, channelName, getChannelName, setChannelName)
PY_PROPERTY(bool, AGModifier, autoApply, getAutoApply, setAutoApply)
PY_PROPERTY(bool, AGModifier, enabled, getEnabled, setEnabled)

static PyGetSetDef pyAGModifier_GetSet[] = {
    pyAGModifier_channelName_getset,
    pyAGModifier_autoApply_getset,
    pyAGModifier_enabled_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyAGModifier_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plAGModifier wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyAGModifier_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyAGModifier_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(AGModifier, "plAGModifier", Modifier, "plModifier") { }

PY_PLASMA_IFC_METHODS(AGModifier, plAGModifier)
