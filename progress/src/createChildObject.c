/* Creates this owner's child object on first use, then copies its config into it. */
void createChildObject(ChildOwner *owner) {
    if (owner->child == NULL) {
        owner->child = owner->parent->vt->e[6].f((char *)owner->parent + owner->parent->vt->e[6].d, owner->childId);
        owner->child->vt->e[1].f((char *)owner->child + owner->child->vt->e[1].d, owner->cfg2C);
        owner->child->vt->e[4].f((char *)owner->child + owner->child->vt->e[4].d, owner->cfg1C);
        owner->child->vt->e[5].f((char *)owner->child + owner->child->vt->e[5].d, owner->cfg28);
        owner->child->vt->e[6].f((char *)owner->child + owner->child->vt->e[6].d, owner->cfg24);
        owner->child->vt->e[7].f((char *)owner->child + owner->child->vt->e[7].d, owner->cfg20);
    }
}
