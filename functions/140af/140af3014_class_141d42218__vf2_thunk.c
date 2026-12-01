/* class_141d42218__vf2_thunk @ 0x140af3014
 * name: class_141d42218__vf2_thunk (vtable)
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_141d42218::vf2, this-adjust -0x258
 * tail calls:
 *   class_141d42218::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 0 of the table of class_141d42218 for its subobject at +0x258: adds 0xfffffffffffffda8 to this, then class_141d42218::vf2
 * vtable slots:
 *   slot 0 of 0x141d42790 vtable_141d42790 [code]
 * interface:
 *   signature: void class_141d42218__vf2_thunk(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x140af3014 class_141d42218__vf2_thunk (12 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf2_thunk(struct class_141b7b080 *this, uint8_t a2)
{
    class_141d42218__vf2((struct class_141d42218 *)((uint64_t)this - 600), a2); return;
}
