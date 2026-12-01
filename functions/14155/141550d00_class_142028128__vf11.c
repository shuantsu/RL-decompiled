/* class_142028128::vf11 @ 0x141550d00
 * name: class_142028128::vf11 (vtable); C name class_142028128__vf11
 * 241 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141550d46 modf (import)
 *   0x141550d60 sub_1416257c0
 *   0x141550d8e sub_141613380
 *   0x141550d99 sub_14165b0c0
 *   0x141550da9 sub_1413c5580
 *   0x141550dc9 sub_141577b20
 * tail calls:
 *   sub_1415609f0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028128 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: void class_142028128__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141550d00_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550d00_2) == 24, "");

struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141550d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550d00_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141550d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550d00_33) == 28, "");

// 0x141550d00 class_142028128__vf11 (241 bytes)
// likely: that there is no result (heuristic)
void class_142028128__vf11(struct class_142028128 *this, uint32_t a2, struct s_141550d00_2 *a3)
{
    uint32_t v1, v6;
    double v2, v3;
    struct s_141613380_2 *v4;
    struct s_141550d00_33 *v5;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t shadow_1[16]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 != 1) {
        sub_1415609f0((void *)this + 64, a2, a3); return;
    }
    v1 = a3->f0x0_32 & 0x1f;
    if (v1 - 2 > 2) {
        sub_1415609f0((void *)this + 64, a2, a3); return;
    }
    if (v1 == 4) {
        v2 = as_f64((uint64_t)modf(a3->f0x10_64, local_38, a3, v1) /* likely */);
        if (f64_unordered(v2, 0.0) || f64_lessgreater(v2, 0.0)) goto L_141550d76;
    }
    if (*(uint8_t *)sub_1416257c0(a3, shadow_1, &shadow_3) == 0) {
        return;
    }
    v3 = as_f64(shadow_3);
    if (!(0.0 > v3)) {
        sub_141577b20((void *)this + 64, (uint32_t)f64_to_i64_trunc(v3));
        return;
    }
L_141550d76:
    v4 = *(ptr_u *)(this->f0x28_64 + 128);
    sub_14165b0c0(v4, sub_141613380(local_30, 1005, v4));
    v5 = (struct s_141550d00_33 *)local_28;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    sub_1413c5580(v5);
    return;
}
