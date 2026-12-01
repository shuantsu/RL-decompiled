/* class_142055a68::vf11 @ 0x1416769a0
 * name: class_142055a68::vf11 (vtable); C name class_142055a68__vf11
 * 107 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416769c8 sub_141626760
 *   0x1416769e0 sub_141681d00
 *   0x1416769f3 sub_1416253e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142055a68 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142055a68 vtable_142055a68 [code]
 * interface:
 *   signature: void class_142055a68__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct class_142055a68; /* likely: a class, its layout is in types.h; fields used here: f0x48_8 */

// 0x1416769a0 class_142055a68__vf11 (107 bytes)
// likely: that there is no result (heuristic)
void class_142055a68__vf11(struct class_142055a68 *this, uint32_t a2, struct s_141626760_0 *a3)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 != 0) {
        if (*(uint8_t *)sub_141626760(a3, shadow_1, &shadow_3) == 0) {
            return;
        }
        if (*(uint8_t *)sub_141681d00((void *)this + 64, shadow_1, shadow_3) == 0) {
            return;
        }
    }
    if (a2 < 2) {
        return;
    }
    this->f0x48_8 = (uint8_t)sub_1416253e0((void *)a3 + 32);
    return;
}
