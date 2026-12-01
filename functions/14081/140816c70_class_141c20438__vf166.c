/* class_141c20438::vf166 @ 0x140816c70
 * name: class_141c20438::vf166 (vtable); C name class_141c20438__vf166
 * 93 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140816c8d sub_1408d9cb0
 *   0x140816ca0 sub_1408cc820
 *   0x140816cb2 sub_1408e45e0
 * tail calls:
 *   sub_1405d8640
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c20438 (slot 166, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 166 of 0x141c20438 vtable_141c20438 [code]
 *   slot 166 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 166 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 166 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 166 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 166 of 0x141eda310 vtable_141eda310 [code]
 *   slot 166 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 166 of 0x141edb440 vtable_141edb440 [code]
 *   slot 166 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 166 of 0x141edc570 vtable_141edc570 [code]
 *   slot 166 of 0x141edce08 vtable_141edce08 [code]
 *   slot 166 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf166(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x438_64 */

struct s_1405d8640_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cc820_0; /* likely: accessed elsewhere (types.h) */

// 0x140816c70 class_141c20438__vf166 (93 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf166(struct class_141c20438 *this, uint64_t a2, uint128_t a3)
{
    struct s_1405d8640_0 *v1;
    struct s_1408cc820_0 *v2;

    v1 = (struct s_1405d8640_0 *)this->f0x438_64;
    if (v1 != NULL) {
        v2 = (struct s_1408cc820_0 *)sub_1408d9cb0(v1, a2);
        if (v2 != NULL) {
            sub_1408cc820(v2, a3, 0.0f);
        }
    }
    sub_1408e45e0(this->f0x438_64, 0.0, 0) /* likely */;
    sub_1405d8640(this->f0x438_64); return;
}
