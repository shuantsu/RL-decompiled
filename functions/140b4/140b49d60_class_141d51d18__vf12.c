/* class_141d51d18::vf12 @ 0x140b49d60
 * name: class_141d51d18::vf12 (vtable); C name class_141d51d18__vf12
 * 55 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b49d7a sub_1417096b8
 * tail calls:
 *   sub_1403aa140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51d18 (slot 12, overrides sub_1403aa140; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 12 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141d51d18__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64 */

// 0x140b49d60 class_141d51d18__vf12 (55 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf12(struct class_141d51d18 *this)
{
    if (this->f0x2b0_64 != 0) {
        sub_14038f780();
        this->f0x2b0_64 = 0;
    }
    sub_1403aa140(this); return;
}
