/* class_141b77418::vf87 @ 0x1403dc460
 * name: class_141b77418::vf87 (vtable); C name class_141b77418__vf87
 * 83 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc496 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b77418 (slot 87, overrides class_141a8bc00::vf87; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141b77418 vtable_141b77418 [code]
 *   slot 87 of 0x141b77788 vtable_141b77788 [code]
 *   slot 87 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: void class_141b77418__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf88 at 0x1403d7c26, through class_141a8bc00::vf87
 */
struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x98_32 */

// 0x1403dc460 class_141b77418__vf87 (83 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141b77418__vf87(struct class_141b77418 *this, void *a2, uint64_t a3)
{
    if ((this->f0x78_64 & 0x300000000000) != 0) {
        VCALL(a2, 27)(a2, a3 - (int32_t)this->f0x98_32, this) /* likely */;
    }
    VCALL(a2, 7)(a2, a3) /* likely */; return;
}
