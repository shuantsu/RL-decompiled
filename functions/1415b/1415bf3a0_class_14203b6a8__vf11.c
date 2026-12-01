/* class_14203b6a8::vf11 @ 0x1415bf3a0
 * name: class_14203b6a8::vf11 (vtable); C name class_14203b6a8__vf11
 * 654 bytes, 24 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bf421 sub_141613380
 *   0x1415bf42c sub_14165ad20
 *   0x1415bf43f sub_1413c5580
 *   0x1415bf459 sub_141626760
 *   0x1415bf478 sub_1416257c0
 *   0x1415bf497 sub_1416257c0
 *   0x1415bf4b6 sub_1416257c0
 *   0x1415bf4d8 sub_1416257c0
 *   0x1415bf4fa sub_141625540
 *   0x1415bf514 sub_1416253e0
 *   0x1415bf529 sub_1416253e0
 *   0x1415bf60b sub_141650600
 *   0x1415bf612 sub_141650390
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_14203b6a8 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14203b6a8 vtable_14203b6a8 [code]
 * interface:
 *   signature: void class_14203b6a8__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct class_14203b6a8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

struct s_1415bf3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf3a0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415bf3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf3a0_33) == 28, "");

struct s_1415bf3a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf3a0_34) == 56, "");

// 0x1415bf3a0 class_14203b6a8__vf11 (654 bytes)
// likely: that there is no result (heuristic)
void class_14203b6a8__vf11(struct class_14203b6a8 *this, uint32_t a2, struct s_141626760_0 *a3)
{
    uint8_t v1, v2, v5;
    struct s_1415bf3a0_34 *v3;
    uint32_t v4, v8, v11;
    uint64_t v6, v7;
    struct s_141613380_2 *v9;
    struct s_1415bf3a0_33 *v10;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    local_80 = 0x3ff0000000000000;
    local_68 = 0x4000000000000000;
    local_78 = 0x4018000000000000;
    local_70 = 0x4018000000000000;
    shadow_3 = 0xff0000;
    local_88 = 1;
    if (a2 < 9) {
        if (a2 != 0) {
            if (*(uint8_t *)sub_141626760(a3, &shadow_1, &shadow_3) == 0) {
                return;
            }
        }
        if (a2 >= 2) {
            if (*(uint8_t *)sub_1416257c0((void *)a3 + 32, &shadow_1, &local_80) == 0) {
                return;
            }
        }
        if (a2 >= 3) {
            if (*(uint8_t *)sub_1416257c0((void *)a3 + 64, &shadow_1, &local_78) == 0) {
                return;
            }
        }
        if (a2 >= 4) {
            if (*(uint8_t *)sub_1416257c0((void *)a3 + 96, &shadow_1, &local_70) == 0) {
                return;
            }
        }
        if (a2 >= 5) {
            if (*(uint8_t *)sub_1416257c0((void *)a3 + 128, &shadow_1, &local_68) == 0) {
                return;
            }
        }
        if (a2 >= 6) {
            if (*(uint8_t *)sub_141625540((void *)a3 + 160, &shadow_1, &local_88) == 0) {
                return;
            }
        }
        if (a2 < 7) {
            v1 = 0;
        } else {
            v1 = (uint8_t)sub_1416253e0((void *)a3 + 192);
        }
        if (a2 < 8) {
            v2 = 0;
        } else {
            v2 = (uint8_t)sub_1416253e0((void *)a3 + 224);
        }
        v3 = (struct s_1415bf3a0_34 *)this->f0x40_64;
        v4 = shadow_3;
        local_50 = 0;
        local_48 = 0;
        v5 = v3->f0x37_8;
        v3->f0x34_32 = v4;
        v3->f0x37_8 = v5;
        *(uint8_t *)(this->f0x40_64 + 55) = f64_to_i64_trunc(as_f64(local_80) * 255.0);
        *(float_u *)(this->f0x40_64 + 32) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64(local_78))))) * 20.0f;
        *(float_u *)(this->f0x40_64 + 36) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64(local_70))))) * 20.0f;
        *(uint32_u *)(this->f0x40_64 + 48) = v_fconvert64to32x2((uint128_t)local_68);
        *(uint32_u *)(this->f0x40_64 + 28) = local_88 < 15 ? local_88 : 15;
        v6 = this->f0x40_64 + 24;
        *(uint32_u *)v6 = *(uint32_u *)v6 & 0xffffffdf;
        *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)-(int32_t)(v1 != 0) & 0x20);
        v7 = this->f0x40_64 + 24;
        *(uint32_u *)v7 = *(uint32_u *)v7 & 0xffffffef;
        *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)-(int32_t)(v2 != 0) & 0x10);
        v8 = local_50;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_50);
            } else {
                sub_141650600(&local_50);
            }
        }
    } else {
        v9 = *(ptr_u *)(this->f0x28_64 + 128);
        sub_14165ad20(v9, sub_141613380(local_60, 1063, v9));
        v10 = (struct s_1415bf3a0_33 *)local_58;
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v10);
        }
    }
    return;
}
