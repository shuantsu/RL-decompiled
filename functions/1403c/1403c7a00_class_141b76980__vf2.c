/* class_141b76980::vf2 @ 0x1403c7a00
 * name: class_141b76980::vf2 (vtable); C name class_141b76980__vf2
 * 33 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c7a13 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b76980 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141b76980 vtable_141b76980 [code]
 * interface:
 *   signature: i64@rax class_141b76980__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b76980; /* likely: a class, its layout is in types.h */

// 0x1403c7a00 class_141b76980__vf2 (33 bytes)
// likely: the result (heuristic)
struct class_141b76980 *class_141b76980__vf2(struct class_141b76980 *this, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
