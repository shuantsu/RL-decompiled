/* class_141cdf598::vf83 @ 0x1408d5ed0
 * name: class_141cdf598::vf83 (vtable); C name class_141cdf598__vf83
 * 145 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d5edd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408d5efb sub_1408e01d0
 *   0x1408d5f0c sub_1408e45e0
 *   0x1408d5f14 sub_1405d8640
 *   0x1408d5f47 sub_1405d8430
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 83 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 83 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 83 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 83 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 83 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 83 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 83 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 83 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x290_64, f0x298_64, f0x448_64, f0x450_32 */

struct s_1408e01d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1405d8430_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d5ed0 class_141cdf598__vf83 (145 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf83(struct class_141cdf598 *this)
{
    struct s_1408e01d0_1 *v1;
    uint32_t v2, v4;
    struct s_1405d8430_0 *v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (this->f0x298_64 == 0) {
        v1 = (struct s_1408e01d0_1 *)this->f0x290_64;
        if (v1 != NULL) {
            sub_1408e01d0(this, v1);
            sub_1408e45e0(this, 0.0, 1) /* likely */;
            sub_1405d8640(this);
        }
    }
    if (this->f0x450_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((int64_t)(int32_t)v2 * 56 + this->f0x448_64);
        if (v3 != NULL) {
            sub_1405d8430(v3);
        }
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < this->f0x450_32);
    return;
}
