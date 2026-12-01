/* class_141cdf598::vf79 @ 0x1408e0420
 * name: class_141cdf598::vf79 (vtable); C name class_141cdf598__vf79
 * 25 bytes, 4 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14052bc40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdf598 (slot 79, overrides sub_14052bc40; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 79 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 79 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 79 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 79 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 79 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 79 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 79 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cdf598::vf84 at 0x1408e1eb1, through class_141cdf598::vf79 (vf79_DumpTempAllocsToFile)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x390_64, f0x4c4_32 */

// 0x1408e0420 class_141cdf598__vf79 (25 bytes)
void class_141cdf598__vf79(struct class_141cdf598 *this, void *a2)
{
    if (this->f0x4c4_32 == 0 || this->f0x390_64 == 0) {
        sub_14052bc40(this, a2); return;
    }
    return;
}
