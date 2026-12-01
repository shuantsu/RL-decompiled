/* class_14203d850::vf11 @ 0x1415c8740
 * name: class_14203d850::vf11 (vtable); C name class_14203d850__vf11
 * 279 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c87a6 sub_1416257c0
 *   0x1415c87c9 sub_1416257c0
 *   0x1415c87e4 sub_1416257c0
 *   0x1415c87ff sub_1416257c0
 *   0x1415c881d sub_1416257c0
 *   0x1415c883b sub_1416257c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14203d850 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14203d850 vtable_14203d850 [code]
 * interface:
 *   signature: void class_14203d850__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14203d850; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415c8740 class_14203d850__vf11 (279 bytes)
// likely: that there is no result (heuristic)
void class_14203d850__vf11(struct class_14203d850 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x40_64 = 0x3ff0000000000000;
    this->f0x58_64 = 0x3ff0000000000000;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    if (a2 == 0) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0(a3, shadow_1, (void *)this + 64) == 0 || a2 < 2) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 32, shadow_1, (void *)this + 72) == 0 || a2 < 3) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 64, shadow_1, (void *)this + 80) == 0 || a2 < 4) {
        return;
    }
    if (*(uint8_t *)sub_1416257c0((void *)a3 + 96, shadow_1, (void *)this + 88) != 0 && a2 >= 5) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 128, shadow_1, (void *)this + 96) != 0 && a2 >= 6) {
            sub_1416257c0((void *)a3 + 160, shadow_1, (void *)this + 104);
        }
    }
    return;
}
