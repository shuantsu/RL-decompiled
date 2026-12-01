/* class_142046be0::vf11 @ 0x1415ec7e0
 * name: class_142046be0::vf11 (vtable); C name class_142046be0__vf11
 * 185 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ec80b sub_1416257c0
 *   0x1415ec822 sub_1416257c0
 *   0x1415ec839 sub_1416257c0
 *   0x1415ec850 sub_1416257c0
 *   0x1415ec86a sub_1416257c0
 *   0x1415ec884 sub_1416257c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142046be0 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142046be0 vtable_142046be0 [code]
 * interface:
 *   signature: void class_142046be0__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct class_142046be0; /* likely: a class, its layout is in types.h */

// 0x1415ec7e0 class_142046be0__vf11 (185 bytes)
// likely: that there is no result (heuristic)
void class_142046be0__vf11(struct class_142046be0 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == 0) {
        return;
    }
    sub_1416257c0(a3, shadow_1, (void *)this + 64);
    if (a2 >= 2) {
        sub_1416257c0((void *)a3 + 32, shadow_1, (void *)this + 72);
    }
    if (a2 >= 3) {
        sub_1416257c0((void *)a3 + 64, shadow_1, (void *)this + 80);
    }
    if (a2 >= 4) {
        sub_1416257c0((void *)a3 + 96, shadow_1, (void *)this + 88);
    }
    if (a2 >= 5) {
        sub_1416257c0((void *)a3 + 128, shadow_1, (void *)this + 96);
    }
    if (a2 >= 6) {
        sub_1416257c0((void *)a3 + 160, shadow_1, (void *)this + 104);
    }
    return;
}
