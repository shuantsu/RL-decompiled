/* class_141ce32a0::vf166 @ 0x14090cc90
 * name: class_141ce32a0::vf166 (vtable); C name class_141ce32a0__vf166
 * 93 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090ccad sub_1408d9cb0
 *   0x14090ccc0 sub_1408cc820
 *   0x14090ccd2 sub_1408e45e0
 * tail calls:
 *   sub_1405d8640
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce32a0 (slot 166, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 166 of 0x141ce32a0 vtable_141ce32a0 [code]
 *   slot 166 of 0x141ee4980 vtable_141ee4980 [code]
 * interface:
 *   signature: void class_141ce32a0__vf166(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce32a0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64 */

struct s_1405d8640_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cc820_0; /* likely: accessed elsewhere (types.h) */

// 0x14090cc90 class_141ce32a0__vf166 (93 bytes)
// likely: that there is no result (heuristic)
void class_141ce32a0__vf166(struct class_141ce32a0 *this, uint64_t a2, uint128_t a3)
{
    struct s_1405d8640_0 *v1;
    struct s_1408cc820_0 *v2;

    v1 = (struct s_1405d8640_0 *)this->f0x270_64;
    if (v1 != NULL) {
        v2 = (struct s_1408cc820_0 *)sub_1408d9cb0(v1, a2);
        if (v2 != NULL) {
            sub_1408cc820(v2, a3, 0.0f);
        }
    }
    sub_1408e45e0(this->f0x270_64, 0.0, 0) /* likely */;
    sub_1405d8640(this->f0x270_64); return;
}
