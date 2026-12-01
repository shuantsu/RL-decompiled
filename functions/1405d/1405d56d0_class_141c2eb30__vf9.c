/* class_141c2eb30::vf9 @ 0x1405d56d0
 * name: class_141c2eb30::vf9 (vtable); C name class_141c2eb30__vf9
 * 79 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d56dc (indirect)
 *   0x1405d56f3 (indirect)
 * tail calls:
 *   sub_1403a7810
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2eb30 (slot 9, overrides sub_1405d5630; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 9 of 0x141c3ff10 vtable_141c3ff10 [code]
 *   slot 9 of 0x141c40228 vtable_141c40228 [code]
 *   slot 9 of 0x141c40540 vtable_141c40540 [code]
 *   slot 9 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c2eb30__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_8 */

// 0x1405d56d0 class_141c2eb30__vf9 (79 bytes)
// likely: that there is no result (heuristic)
void class_141c2eb30__vf9(struct class_141c2eb30 *this)
{
    this->vt->vf93(this) /* likely */;
    if ((this->f0x98_8 & 1) != 0) {
        this->vt->vf82(this, 0) /* likely */;
        if ((this->f0x98_8 & 1) != 0) {
            sub_1403a7810(this); return;
        }
    }
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    sub_1403a7810(this); return;
}
