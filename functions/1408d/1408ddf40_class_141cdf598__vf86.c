/* class_141cdf598::vf86 @ 0x1408ddf40
 * name: class_141cdf598::vf86 (vtable); C name class_141cdf598__vf86
 * 40 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ddf4e sub_1405f6880
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdf598 (slot 86, overrides sub_1405f6880; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 86 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 86 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 86 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 86 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 86 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 86 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 86 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 86 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i32@rax class_141cdf598__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

// 0x1408ddf40 class_141cdf598__vf86 (40 bytes)
// likely: the result (heuristic)
int32_t class_141cdf598__vf86(struct class_141cdf598 *this)
{
    if (this->f0x280_64 != 0) {
        if ((uint32_t)sub_1405f6880(this) != 0) {
            return 1;
        }
    }
    return 0;
}
