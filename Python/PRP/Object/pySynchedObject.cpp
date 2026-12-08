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

#include "pySynchedObject.h"

#include <PRP/Object/plSynchedObject.h>
#include "PRP/pyCreatable.h"
#include "PRP/KeyedObject/pyKeyedObject.h"

PY_PLASMA_NEW_MSG(SynchedObject, "plSynchedObject is abstract")

PY_METHOD_VA(SynchedObject, setExclude,
    "Params: state\n"
    "Add an SDL state to the Exclude list")
{
    const char* str;
    if (!PyArg_ParseTuple(args, "s", &str)) {
        PyErr_SetString(PyExc_TypeError, "setExclude expects a string");
        return nullptr;
    }
    self->fThis->setExclude(str);
    Py_RETURN_NONE;
}

PY_METHOD_VA(SynchedObject, setVolatile,
    "Params: state\n"
    "Add an SDL state to the Volatile list")
{
    const char* str;
    if (!PyArg_ParseTuple(args, "s", &str)) {
        PyErr_SetString(PyExc_TypeError, "setVolatile expects a string");
        return nullptr;
    }
    self->fThis->setVolatile(str);
    Py_RETURN_NONE;
}

static PyMethodDef pySynchedObject_Methods[] = {
    pySynchedObject_setExclude_method,
    pySynchedObject_setVolatile_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY(int, SynchedObject, synchFlags, getSynchFlags, setSynchFlags)
PY_PROPERTY_VECTOR(ST::string, SynchedObject, excludes, getExcludes, setExcludes)
PY_PROPERTY_VECTOR(ST::string, SynchedObject, volatiles, getVolatiles, setVolatiles)

static PyGetSetDef pySynchedObject_GetSet[] = {
    pySynchedObject_synchFlags_getset,
    pySynchedObject_excludes_getset,
    pySynchedObject_volatiles_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pySynchedObject_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plSynchedObject wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pySynchedObject_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pySynchedObject_Methods),
    PY_TYPE_SLOT(Py_tp_new, pySynchedObject_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(SynchedObject, "plSynchedObject", KeyedObject, "hsKeyedObject")
{
    /* Flags */
    PY_TYPE_ADD_CONST(SynchedObject, "kDontDirty",
                      plSynchedObject::kDontDirty);
    PY_TYPE_ADD_CONST(SynchedObject, "kSendReliably",
                      plSynchedObject::kSendReliably);
    PY_TYPE_ADD_CONST(SynchedObject, "kHasConstantNetGroup",
                      plSynchedObject::kHasConstantNetGroup);
    PY_TYPE_ADD_CONST(SynchedObject, "kDontSynchGameMessages",
                      plSynchedObject::kDontSynchGameMessages);
    PY_TYPE_ADD_CONST(SynchedObject, "kExcludePersistentState",
                      plSynchedObject::kExcludePersistentState);
    PY_TYPE_ADD_CONST(SynchedObject, "kExcludeAllPersistentState",
                      plSynchedObject::kExcludeAllPersistentState);
    PY_TYPE_ADD_CONST(SynchedObject, "kLocalOnly",
                      plSynchedObject::kLocalOnly);
    PY_TYPE_ADD_CONST(SynchedObject, "kHasVolatileState",
                      plSynchedObject::kHasVolatileState);
    PY_TYPE_ADD_CONST(SynchedObject, "kAllStateIsVolatile",
                      plSynchedObject::kAllStateIsVolatile);

    /* SDLSendFlags -- stored in some messages */
    PY_TYPE_ADD_CONST(SynchedObject, "kBCastToClients",
                      plSynchedObject::kBCastToClients);
    PY_TYPE_ADD_CONST(SynchedObject, "kForceFullSend",
                      plSynchedObject::kForceFullSend);
    PY_TYPE_ADD_CONST(SynchedObject, "kSkipLocalOwnershipCheck",
                      plSynchedObject::kSkipLocalOwnershipCheck);
    PY_TYPE_ADD_CONST(SynchedObject, "kSendImmediately",
                      plSynchedObject::kSendImmediately);
    PY_TYPE_ADD_CONST(SynchedObject, "kDontPersistOnServer",
                      plSynchedObject::kDontPersistOnServer);
    PY_TYPE_ADD_CONST(SynchedObject, "kUseRelevanceRegions",
                      plSynchedObject::kUseRelevanceRegions);
    PY_TYPE_ADD_CONST(SynchedObject, "kNewState",
                      plSynchedObject::kNewState);
    PY_TYPE_ADD_CONST(SynchedObject, "kIsAvatarState",
                      plSynchedObject::kIsAvatarState);
}

PY_PLASMA_IFC_METHODS(SynchedObject, plSynchedObject)
