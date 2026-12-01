/* class_14203d360::vf11 @ 0x1415c8330
 * name: class_14203d360::vf11 (vtable); C name class_14203d360__vf11
 * 296 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c835b sub_1416257c0
 *   0x1415c837f sub_1416257c0
 *   0x1415c83a3 sub_1416257c0
 *   0x1415c83c7 sub_1416257c0
 *   0x1415c83e6 sub_1416257c0
 *   0x1415c8405 sub_1416257c0
 *   0x1415c8424 sub_1416257c0
 *   0x1415c8443 sub_1416257c0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14203d360 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14203d360 vtable_14203d360 [code]
 * interface:
 *   signature: void class_14203d360__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct class_14203d360; /* likely: a class, its layout is in types.h */

// 0x1415c8330 class_14203d360__vf11 (296 bytes)
// likely: that there is no result (heuristic)
void class_14203d360__vf11(struct class_14203d360 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0(a3, shadow_1, (void *)this + 112) == 0 || a2 < 2) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 32, shadow_1, (void *)this + 96) == 0 || a2 < 3) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 64, shadow_1, (void *)this + 80) == 0 || a2 < 4) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 96, shadow_1, (void *)this + 64) == 0 || a2 < 5) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 128, shadow_1, (void *)this + 120) == 0 || a2 < 6) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 160, shadow_1, (void *)this + 104) != 0 && a2 >= 7) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 192, shadow_1, (void *)this + 88) != 0 && a2 >= 8) {
            sub_1416257c0((void *)a3 + 224, shadow_1, (void *)this + 72);
        }
    }
    return;
}
