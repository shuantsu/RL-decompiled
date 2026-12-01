/* class_141d39008::vf5 @ 0x140b33af0
 * name: class_141d39008::vf5 (vtable); C name class_141d39008__vf5
 * 1118 bytes, 28 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b33b6d (indirect)
 *   0x140b33bb0 sub_140b17560
 *   0x140b33bc6 sub_140411410
 *   0x140b33c69 sub_140375a70
 *   0x140b33d4b sub_140539790
 *   0x140b33d59 sub_140ac8b30
 *   0x140b33d76 sub_14054a2f0
 *   0x140b33f0b sub_140453f80
 *   0x140b33f1f sub_140324820
 *   0x140b33f35 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d39008 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141d39008 vtable_141d39008 [code]
 * interface:
 *   signature: i32@rax class_141d39008__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b33af0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b33af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b33af0_3) == 24, "");

struct s_140b33af0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[44];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[96];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b33af0_1) == 248, "");

struct class_141d39008; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0xc4_32, f0x12c_32, f0x17c_32, f0x180_32, f0x184_16, f0x228_64 */

struct s_140b33af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b33af0_32) == 44, "");

struct s_140b33af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b33af0_33) == 44, "");

struct s_140539790_1; /* likely: accessed elsewhere (types.h) */

// 0x140b33af0 class_141d39008__vf5 (1118 bytes)
// likely: the result (heuristic)
int32_t class_141d39008__vf5(struct class_141d39008 *this, struct s_140b33af0_1 *a2, void *a3, struct s_140b33af0_3 *a4, uint32_t a5)
{
    uint32_t v1, v10, v18;
    uint128_t v2, v13, v14, v16, v19;
    struct s_140b33af0_33 *v3;
    uint64_t v4, v5, v8, v9, v12, v15, v17, v20, v21;
    void *v6, *v7;
    struct s_140b33af0_32 *v11;
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1a8[192];
    uint64_t local_e8;
    uint64_t local_d8;
    uint32_t local_c0;
    uint64_t local_b0;
    uint64_t local_a8;
    uint16_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_68;
    uint64_t local_60;

    v1 = this->f0x8_32;
    if (((uint8_t)v1 & 2) == 0) {
        return 0;
    }
    if ((int32_t)this->f0x17c_32 < 1 || (int32_t)this->f0xc4_32 < 1) {
        return 0;
    }
    if ((int32_t)this->f0x180_32 < 3) {
        return 0;
    }
    if ((uint32_t)VCALL(a3, 9)(a3, *(uint64_u *)((void *)this + ((uint64_t)(v1 & 1) << 3) + 152)) /* likely */ != 0) {
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 8;
        v2 = *(uint128_u *)local_1e8;
        if ((uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            return 0;
        }
    }
    v3 = (struct s_140b33af0_33 *)sub_140b17560(this, a4);
    if (v3->f0x28_32 == 0) {
        return 0;
    }
    sub_140411410(local_1a8);
    v4 = local_e8;
    v5 = (v4 != 0 ? 0 : (uint64_t)local_1a8) | v4;
    *(uint64_u *)(v5 + 128) = 0;
    local_90 = this->f0x228_64;
    local_a8 = v3->f0x10_64;
    local_a0 = 76;
    *(uint64_u *)(v5 + 168) = v3->f0x20_64;
    *(uint16_u *)(v5 + 176) = this->f0x184_16;
    local_b0 = 0;
    if (this->f0x12c_32 != 1) {
        *(uint128_u *)v5 = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)(v5 + 16) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)(v5 + 32) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)(v5 + 48) = *(uint128_u *)&g_1422b4c20;
        *(uint128_u *)(v5 + 64) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)(v5 + 80) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)(v5 + 96) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)(v5 + 112) = *(uint128_u *)&g_1422b4c20;
    } else {
        v6 = (void *)this->f0x10_64;
        *(uint128_u *)v5 = *(uint128_u *)(v6 + 32);
        *(uint128_u *)(v5 + 16) = *(uint128_u *)(v6 + 48);
        *(uint128_u *)(v5 + 32) = *(uint128_u *)(v6 + 64);
        *(uint128_u *)(v5 + 48) = *(uint128_u *)(v6 + 80);
        v7 = (void *)this->f0x10_64;
        *(uint128_u *)(v5 + 64) = sub_140375a70(0, *(uint128_u *)(v7 + 48), *(uint128_u *)(v7 + 64), *(uint128_u *)(v7 + 80));
        *(uint128_u *)(v5 + 80) = __clobbered_xmm1;
        *(uint128_u *)(v5 + 96) = __clobbered_xmm2;
        *(uint128_u *)(v5 + 112) = __clobbered_xmm3;
    }
    *(uint32_u *)(v5 + 136) = 0;
    *(uint32_u *)(v5 + 140) = v3->f0x28_32;
    *(uint32_u *)(v5 + 148) = 0;
    *(uint32_u *)(v5 + 152) = this->f0x17c_32 - 1;
    local_c0 = (((a2->f0xf4_32 & 1) | ((a5 & 7) << 11)) << 3) | (0.0f > a2->f0x60_f32 ? (uint32_t)3 : 1) | (local_c0 & 0xffbe3ff5);
    local_80 = 0;
    sub_140ac8b30(this, a4, sub_140539790(a2, &local_1c8), /*out rax*/ &v8);
    local_c0 = (((uint32_t)v8 & 1) << 19) | (local_c0 & 0xfff7ffff);
    v9 = sub_14054a2f0(*(uint32_u *)&g_1422c2a40);
    v10 = *(uint32_u *)&g_1423b8e00;
    if ((uint32_t)v9 != 0) {
        v11 = (struct s_140b33af0_32 *)a4->f0x10_64;
        v12 = v11->f0x20_64;
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = v11->f0x28_32 & 8;
        v13 = *(uint128_u *)local_1e8;
        if (((uint64_t)v13 | (uint64_t)v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            *(uint64_u *)local_1e8 = v12 & 0x200000000000;
            *(uint64_u *)&local_1e8[8] = 0;
            v14 = *(uint128_u *)local_1e8;
            if (((uint64_t)v14 | (uint64_t)v_shuffle8x16(v14, v14, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                local_88 = (uint64_t)a2 + 528;
                goto L_140b33e4c;
            }
        }
    }
    if (v10 == 0) {
        v15 = 0;
        local_88 = *(uint64_u *)((void *)this + (v15 << 3) + 152);
    } else {
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 0x800000;
        v16 = *(uint128_u *)local_1e8;
        if (((uint64_t)v16 | (uint64_t)v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v17 = 0;
        } else {
            v17 = this->f0x8_32 & 1;
        }
        local_88 = *(uint64_u *)((void *)this + (v17 << 3) + 152);
    }
L_140b33e4c:
    local_c0 = (local_c0 & 0xfffff83f) | 0x20;
    local_68 = 0;
    local_60 = 0;
    if (v10 == 0) {
        v18 = 0;
    } else {
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 0x800000;
        v19 = *(uint128_u *)local_1e8;
        if (((uint64_t)v19 | (uint64_t)v_shuffle8x16(v19, v19, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v18 = 0;
        } else {
            v18 = (a2->f0x90_32 >> 6) & 1;
        }
    }
    *(uint64_u *)local_1e8 = 0x3f8000003f800000;
    *(uint64_u *)&local_1e8[8] = 0x3f8000003f800000;
    local_1d8 = u128(0x3f80000000000000, 0x3f8000003f800000);
    local_1c8 = u128(0x3f80000000000000, 0x3f800000);
    local_1f0 = (uint64_t)&local_68;
    local_1f8 = v18;
    local_200 = a2->f0x10_64;
    local_208 = (uint64_t)local_1e8;
    v20 = sub_140453f80(a3);
    local_d8 = 0;
    v21 = local_e8;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return v20;
}
