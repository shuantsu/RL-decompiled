/* class_14207d4d0::vf0 @ 0x1417df4c0
 * name: class_14207d4d0::vf0 (vtable); C name class_14207d4d0__vf0
 * 21 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1417df4c0 class_14207d4d0__vf0 (21 bytes)
void class_14207d4d0__vf0(struct class_14207d4d0 *this)
{
    if (this == NULL) {
        return;
    }
    this->vt->vf151(this, 1) /* likely */; return;
}
