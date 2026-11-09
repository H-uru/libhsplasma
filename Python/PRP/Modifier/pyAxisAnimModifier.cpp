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

#include "pyAxisAnimModifier.h"

#include <PRP/Modifier/plAxisAnimModifier.h>
#include "pyModifier.h"
#include "PRP/pyCreatable.h"
#include "PRP/KeyedObject/pyKey.h"
#include "PRP/Message/pyNotifyMsg.h"

PY_PLASMA_NEW(AxisAnimModifier, plAxisAnimModifier)

PY_PROPERTY(plKey, AxisAnimModifier, XAnim, getXAnim, setXAnim)
PY_PROPERTY(plKey, AxisAnimModifier, YAnim, getYAnim, setYAnim)
PY_PROPERTY(plKey, AxisAnimModifier, notificationKey, getNotificationKey, setNotificationKey)
PY_PROPERTY_CREATABLE(plNotifyMsg, NotifyMsg, AxisAnimModifier, notify,
    getNotify, setNotify)
PY_PROPERTY(ST::string, AxisAnimModifier, animLabel, getAnimLabel, setAnimLabel)
PY_PROPERTY(bool, AxisAnimModifier, allOrNothing, getAllOrNothing, setAllOrNothing)

static PyGetSetDef pyAxisAnimModifier_GetSet[] = {
    pyAxisAnimModifier_XAnim_getset,
    pyAxisAnimModifier_YAnim_getset,
    pyAxisAnimModifier_notificationKey_getset,
    pyAxisAnimModifier_notify_getset,
    pyAxisAnimModifier_animLabel_getset,
    pyAxisAnimModifier_allOrNothing_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyAxisAnimModifier_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plAxisAnimModifier wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyAxisAnimModifier_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyAxisAnimModifier_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    AxisAnimModifier, "plAxisAnimModifier",
    SingleModifier, "plSingleModifier"
) { }

PY_PLASMA_IFC_METHODS(AxisAnimModifier, plAxisAnimModifier)
