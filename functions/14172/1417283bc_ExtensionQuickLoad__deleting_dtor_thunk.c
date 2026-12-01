/* ExtensionQuickLoad__deleting_dtor_thunk @ 0x1417283bc
 * name: ExtensionQuickLoad__deleting_dtor_thunk (vtable)
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to ExtensionQuickLoad::~ExtensionQuickLoad (deleting), this-adjust -0x8
 * tail calls:
 *   ExtensionQuickLoad::~ExtensionQuickLoad (deleting)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 7 of the table of ExtensionQuickLoad for its subobject at +0x8: adds 0xfffffffffffffff8 to this, then ExtensionQuickLoad::~ExtensionQuickLoad (deleting)
 * vtable slots:
 *   slot 7 of 0x14206e890 ExtensionQuickLoad [msvc]
 * interface:
 *   signature: void ExtensionQuickLoad__deleting_dtor_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxUserAllocator; /* likely: a class, its layout is in types.h */

// 0x1417283bc ExtensionQuickLoad__deleting_dtor_thunk (9 bytes)
// likely: that there is no result (heuristic)
void ExtensionQuickLoad__deleting_dtor_thunk(struct NxUserAllocator *this, uint8_t a2)
{
    ExtensionQuickLoad__deleting_dtor((struct ExtensionQuickLoad *)((uint64_t)this - 8), a2); return;
}
