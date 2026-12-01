/* class_141d2e958::vf5 @ 0x140b2f8a0
 * name: class_141d2e958::vf5 (vtable); C name class_141d2e958__vf5
 * 1273 bytes, 36 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2f90c (indirect)
 *   0x140b2f951 sub_140b17560
 *   0x140b2f9a0 sub_140411410
 *   0x140b2fa49 sub_140375a70
 *   0x140b2fb40 sub_140539790
 *   0x140b2fb4e sub_140ac8b30
 *   0x140b2fb6b sub_14054a2f0
 *   0x140b2fd00 sub_140453f80
 *   0x140b2fd17 sub_140324820
 *   0x140b2fd41 (indirect)
 *   0x140b2fd69 (indirect)
 *   0x140b2fd80 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d2e958 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141d2e958 vtable_141d2e958 [code]
 * interface:
 *   signature: i32@rax class_141d2e958__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2f8a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b2f8a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2f8a0_3) == 24, "");

struct s_140b2f8a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[44];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[96];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2f8a0_1) == 248, "");

struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x12c_32, f0x178_32, f0x17c_32, f0x180_16, f0x214_32, f0x218_32, f0x21c_32, f0x220_64 */

struct s_140b2f8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2f8a0_32) == 44, "");

struct s_140b2f8a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2f8a0_33) == 48, "");

struct s_140539790_1; /* likely: accessed elsewhere (types.h) */

// 0x140b2f8a0 class_141d2e958__vf5 (1273 bytes)
// likely: the result (heuristic)
int32_t class_141d2e958__vf5(struct class_141d2e958 *this, struct s_140b2f8a0_1 *a2, void *a3, struct s_140b2f8a0_3 *a4, uint32_t a5)
{
    uint32_t v1, v5, v7, v13, v14, v17, v25;
    bool v2;
    uint128_t v3, v6, v20, v21, v23, v26;
    struct s_140b2f8a0_33 *v4;
    uint64_t v8, v9, v15, v16, v19, v22, v24, v27;
    void *v10, *v11, *v12;
    struct s_140b2f8a0_32 *v18;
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
    if (this->f0x178_32 == 0 && this->f0x17c_32 == 0) {
        return 0;
    }
    v2 = (uint32_t)VCALL(a3, 9)(a3, *(uint64_u *)((void *)this + ((uint64_t)(v1 & 1) << 3) + 152)) /* likely */ == 0;
    if (!v2) {
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 8;
        v3 = *(uint128_u *)local_1e8;
        if ((uint64_t)(v3 | v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            return 0;
        }
    }
    v4 = (struct s_140b2f8a0_33 *)sub_140b17560(this, a4);
    if ((int32_t)v4->f0x28_32 < 1) {
        v5 = 0;
        return v5;
    }
    if (!v2) {
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 8;
        v6 = *(uint128_u *)local_1e8;
        if ((uint64_t)(v6 | v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v7 = a5;
            v5 = 0;
            goto L_b28;
        }
    }
    sub_140411410(local_1a8);
    v8 = local_e8;
    v9 = (v8 != 0 ? 0 : (uint64_t)local_1a8) | v8;
    *(uint64_u *)(v9 + 128) = 0;
    local_90 = this->f0x220_64;
    local_a8 = v4->f0x10_64;
    local_a0 = 76;
    *(uint64_u *)(v9 + 168) = v4->f0x20_64;
    *(uint16_u *)(v9 + 176) = this->f0x180_16;
    local_b0 = 0;
    if (this->f0x12c_32 != 1) {
        *(uint128_u *)v9 = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)(v9 + 16) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)(v9 + 32) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)(v9 + 48) = *(uint128_u *)&g_1422b4c20;
        *(uint128_u *)(v9 + 64) = *(uint128_u *)&g_1422b4bf0;
        *(uint128_u *)(v9 + 80) = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)(v9 + 96) = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)(v9 + 112) = *(uint128_u *)&g_1422b4c20;
    } else {
        *(uint128_u *)v9 = *(uint128_u *)((void *)a2 + 32);
        v10 = (void *)a2 + 48;
        *(uint128_u *)(v9 + 16) = *(uint128_u *)v10;
        v11 = (void *)a2 + 64;
        *(uint128_u *)(v9 + 32) = *(uint128_u *)v11;
        v12 = (void *)a2 + 80;
        *(uint128_u *)(v9 + 48) = *(uint128_u *)v12;
        *(uint128_u *)(v9 + 64) = sub_140375a70(0, *(uint128_u *)v10, *(uint128_u *)v11, *(uint128_u *)v12);
        *(uint128_u *)(v9 + 80) = __clobbered_xmm1;
        *(uint128_u *)(v9 + 96) = __clobbered_xmm2;
        *(uint128_u *)(v9 + 112) = __clobbered_xmm3;
    }
    *(uint32_u *)(v9 + 136) = 0;
    v13 = v4->f0x28_32;
    *(uint32_u *)(v9 + 140) = ((uint8_t)v13 & 1) == 0 ? v13 : v13 - 1;
    *(uint32_u *)(v9 + 144) = v4->f0x2c_32;
    *(uint32_u *)(v9 + 148) = 0;
    *(uint32_u *)(v9 + 152) = this->f0x178_32 - 1;
    v14 = a5;
    local_c0 = (((a2->f0xf4_32 & 1) | ((v14 & 7) << 11)) << 3) | (0.0f > a2->f0x60_f32 ? (uint32_t)3 : 1) | (local_c0 & 0xffbe3ff5);
    local_80 = 0;
    sub_140ac8b30(this, a4, sub_140539790(a2, &local_1c8), /*out rax*/ &v15);
    local_c0 = (((uint32_t)v15 & 1) << 19) | (local_c0 & 0xfff7ffff);
    v16 = sub_14054a2f0(*(uint32_u *)&g_1422c2a40);
    v17 = *(uint32_u *)&g_1423b8e00;
    if ((uint32_t)v16 != 0) {
        v18 = (struct s_140b2f8a0_32 *)a4->f0x10_64;
        v19 = v18->f0x20_64;
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = v18->f0x28_32 & 8;
        v20 = *(uint128_u *)local_1e8;
        if (((uint64_t)v20 | (uint64_t)v_shuffle8x16(v20, v20, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            *(uint64_u *)local_1e8 = v19 & 0x200000000000;
            *(uint64_u *)&local_1e8[8] = 0;
            v21 = *(uint128_u *)local_1e8;
            if (((uint64_t)v21 | (uint64_t)v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                local_88 = (uint64_t)a2 + 528;
                goto L_140b2fc41;
            }
        }
    }
    if (v17 == 0) {
        v22 = 0;
        local_88 = *(uint64_u *)((void *)this + (v22 << 3) + 152);
    } else {
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 0x800000;
        v23 = *(uint128_u *)local_1e8;
        if (((uint64_t)v23 | (uint64_t)v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v24 = 0;
        } else {
            v24 = this->f0x8_32 & 1;
        }
        local_88 = *(uint64_u *)((void *)this + (v24 << 3) + 152);
    }
L_140b2fc41:
    local_c0 = (local_c0 & 0xfffff83f) | 0x20;
    local_68 = 0;
    local_60 = 0;
    if (v17 == 0) {
        v25 = 0;
    } else {
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 0x800000;
        v26 = *(uint128_u *)local_1e8;
        if (((uint64_t)v26 | (uint64_t)v_shuffle8x16(v26, v26, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v25 = 0;
        } else {
            v25 = (a2->f0x90_32 >> 6) & 1;
        }
    }
    *(uint64_u *)local_1e8 = 0x3f8000003f800000;
    *(uint64_u *)&local_1e8[8] = 0x3f8000003f800000;
    local_1d8 = u128(0x3f80000000000000, 0x3f8000003f800000);
    local_1c8 = u128(0x3f80000000000000, 0x3f800000);
    local_1f0 = (uint64_t)&local_68;
    local_1f8 = v25;
    local_200 = a2->f0x10_64;
    local_208 = (uint64_t)local_1e8;
    v5 = (uint32_t)sub_140453f80(a3);
    local_d8 = 0;
    v27 = local_e8;
    if (v27 == 0) {
        v7 = v14;
    } else {
        sub_140324820(v27) /* likely */;
        v7 = v14;
    }
L_b28:
    if (this->f0x214_32 == 1) {
        this->vt->vf15(this, a2, a3, a4, v7) /* likely */;
    }
    if (this->f0x218_32 == 1 || this->f0x21c_32 == 1) {
        this->vt->vf16(this, a2, a3, a4, v7) /* likely */;
    }
    return v5;
}
