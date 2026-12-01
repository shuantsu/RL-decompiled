/* class_141cdf598::vf12 @ 0x1408d9d40
 * name: class_141cdf598::vf12 (vtable); C name class_141cdf598__vf12
 * 59 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d9d55 sub_1409a1d60
 *   0x1408d9d69 sub_1409c21e0
 * tail calls:
 *   sub_1403aa140
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 12, overrides sub_1403aa140; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 12 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 12 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 12 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 12 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 12 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 12 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 12 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x5a0_64, f0x680_64 */

// 0x1408d9d40 class_141cdf598__vf12 (59 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf12(struct class_141cdf598 *this)
{
    if (this->f0x5a0_64 != 0) {
        sub_1409a1d60(this, 0);
    }
    if (this->f0x680_64 != 0) {
        sub_1409c21e0(this, 0);
    }
    sub_1403aa140(this); return;
}
