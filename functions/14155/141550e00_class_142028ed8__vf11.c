/* class_142028ed8::vf11 @ 0x141550e00
 * name: class_142028ed8::vf11 (vtable); C name class_142028ed8__vf11
 * 323 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141550e2b sub_1415709b0
 *   0x141550e4c sub_14157ed10
 *   0x141550e93 sub_141625be0
 *   0x141550eb8 sub_14154d000
 *   0x141550ec6 sub_1413c5580
 *   0x141550ed2 sub_1415741e0
 *   0x141550ee6 sub_14165b170
 *   0x141550ef6 sub_14157c520
 *   0x141550f19 sub_141650600
 *   0x141550f20 sub_141650390
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028ed8 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142028ed8 vtable_142028ed8 [code]
 * interface:
 *   signature: void class_142028ed8__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028ed8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_32, f0x44_8, f0x48_64 */

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141550e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141550e00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550e00_32) == 136, "");

struct s_141550e00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141550e00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550e00_33) == 24, "");

struct s_141550e00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550e00_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141550e00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14154d000_1 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550e00_35) == 28, "");

struct s_14154d000_1; /* likely: accessed elsewhere (types.h) */

// 0x141550e00 class_142028ed8__vf11 (323 bytes)
// likely: that there is no result (heuristic)
void class_142028ed8__vf11(struct class_142028ed8 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    uint128_t v1, v5, v7;
    struct s_141550e00_35 *v2;
    struct s_14154d000_1 *v3;
    uint32_t v4, v6;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_48[48];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1415709b0((void *)this + 72, (void *)this + 64);
    if (a2 == 0) {
        this->f0x44_8 = 1;
    } else if (a2 == 1) {
        local_68 = 0;
        local_60 = 0;
        if (*(uint8_t *)sub_141625be0(a3, shadow_1, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 16) + 504), &local_68, 2) != 0) {
            if ((uint8_t)(local_68 & 0x1f) != 10) {
                if (*(uint8_t *)sub_14165b170(&local_68, shadow_1) != 0) {
                    sub_14157c520(local_58, /*out xmm0*/ &v1);
                    this->f0x48_64 = v1;
                }
            } else {
                v2 = (struct s_141550e00_35 *)local_58;
                v3 = (struct s_14154d000_1 *)v2->f0x0_64;
                v2->f0x18_32 = v2->f0x18_32 + 1;
                sub_14154d000(local_48, v3);
                v4 = v2->f0x18_32;
                v2->f0x18_32 = v4 - 1;
                if (v4 == 1) {
                    sub_1413c5580(v2);
                }
                sub_1415741e0(local_48, this->f0x40_32, /*out xmm0*/ &v5);
                this->f0x48_64 = v5;
            }
        }
        v6 = local_68;
        if ((uint8_t)(v6 & 0x1f) >= 10) {
            if (((uint8_t)(v6 >> 9) & 1) == 0) {
                sub_141650390(&local_68);
            } else {
                sub_141650600(&local_68);
            }
        }
    } else {
        sub_14157ed10(a2, a3, v_sitof32to64x2((uint64_t)this->f0x40_32), /*out xmm0*/ &v7);
        this->f0x48_64 = v7;
    }
    return;
}
