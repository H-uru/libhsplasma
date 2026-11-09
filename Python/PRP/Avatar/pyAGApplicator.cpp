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

#include "pyAGApplicator.h"

#include <PRP/Avatar/plAGApplicator.h>
#include "pyAGChannel.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW_MSG(AGApplicator, "plAGApplicator is abstract")

PY_PROPERTY_CREATABLE(plAGChannel, AGChannel, AGApplicator, channel,
                      getChannel, setChannel)
PY_PROPERTY(bool, AGApplicator, enabled, isEnabled, setEnabled)
PY_PROPERTY(ST::string, AGApplicator, channelName, getChannelName, setChannelName)

static PyGetSetDef pyAGApplicator_GetSet[] = {
    pyAGApplicator_channel_getset,
    pyAGApplicator_enabled_getset,
    pyAGApplicator_channelName_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyAGApplicator_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plAGApplicator wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyAGApplicator_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyAGApplicator_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    AGApplicator, "plAGApplicator",
    Creatable, "plCreatable"
) { }

PY_PLASMA_IFC_METHODS(AGApplicator, plAGApplicator)
