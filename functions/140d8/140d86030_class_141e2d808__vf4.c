/* class_141e2d808::vf4 @ 0x140d86030
 * name: class_141e2d808::vf4 (vtable); C name class_141e2d808__vf4
 * 53 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86044 sub_140d5f210
 *   0x140d86055 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e2d808 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141e2d808 vtable_141e2d808 [code]
 * interface:
 *   signature: void class_141e2d808__vf4(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d74070 at 0x140d743d6, through class_141e2d808::vf4
 */
struct class_141e2d808; /* likely: a class, its layout is in types.h */

// 0x140d86030 class_141e2d808__vf4 (53 bytes)
// likely: that there is no result (heuristic)
void class_141e2d808__vf4(struct class_141e2d808 *this, uint8_t a2)
{
    sub_140d5f210((void *)this + 8);
    if (a2 != 0) {
        sub_14038f780();
    }
    return;
}
