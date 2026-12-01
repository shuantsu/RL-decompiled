/* sub_141495900 @ 0x141495900
 * 744 bytes, 47 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141495924 sub_14148eaa0
 *   0x141495930 sub_141491ee0
 *   0x1414959d3 sub_141479760
 *   0x141495a3e sub_14147a220
 *   0x141495a91 sub_141478300
 *   0x141495adf sub_141478300
 *   0x141495bb5 sub_14135f720
 *   0x141495bc3 sub_14135f700
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141495900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141495900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141495900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495900_0) == 24, "");

struct s_141495900_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495900_2) == 16, "");

struct s_141495900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495900_32) == 88, "");

struct s_141495900_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495900_33) == 29, "");

struct s_141495900_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2];
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495900_34) == 8, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141495900 sub_141495900 (744 bytes)
// likely: the result (heuristic)
int8_t sub_141495900(struct s_141495900_0 *a1, uint64_t a2, struct s_141495900_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1, v7, v8, v11, v12, v17, v19, v22, v25, v28;
    void *v2, *v29, *v30;
    struct s_141495900_33 *v3;
    uint8_t v4, v18, v20;
    bool v5;
    uint64_t v6, v9, v10, v14;
    struct s_141495900_34 *v13;
    uint16_t v15, v16, v21, v24;
    float v23, v26;
    uint128_t v27;
    struct s_14135f720_0 *v31;
    struct s_14135f700_0 *v32;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    sub_14148eaa0(a1->f0x10_64);
    v1 = (uint32_t)sub_141491ee0(a1->f0x10_64, a2);
    shadow_0 = v1;
    if (v1 == -1) {
        return 0;
    }
    v2 = (void *)a7;
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 80) + ((uint64_t)v1 << 3));
    if (v2 != NULL) {
        *(uint32_u *)v2 = (v3->f0x0_32 >> 28) & 3;
    }
    v4 = v3->f0x0_32 >> 31;
    v5 = v4 == 0;
    if (v5) {
        v6 = v3->f0x8_32;
    } else {
        v7 = v3->f0x8_32 & 0xffffff;
        v6 = v7 == 0xffffff ? 0xffffffff : v7;
    }
    if (v5) {
        v8 = v3->f0x4_32;
    } else {
        v8 = v3->f0x1c_8;
    }
    v9 = sub_141479760(v3);
    local_a8 = 0xffffffffffffffff;
    v10 = (v4 != 0 ? (uint32_t)30 : 42) + (uint64_t)v3;
    local_d8 = v10;
    local_a0 = 0;
    local_98 = 0xffffffffffffffff;
    local_90 = 0;
    local_d0 = v10 + ((uint64_t)v8 << 3);
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_b0 = 0;
    local_b8 = 0;
    local_68 = 0;
    local_60 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    local_c8 = v9;
    sub_14147a220(&local_d8);
    v11 = 0;
    v12 = 0;
    for (;;) {
        v13 = (struct s_141495900_34 *)local_d8;
        v14 = local_d0;
        if (v13 == NULL || (uint64_t)v13 >= v14 || v13->f0x4_16 > 4095) break;
        v15 = v13->f0x6_16;
        if (((uint8_t)(v15 >> 8) & 1) != 0) break;
        v16 = v13->f0x2_16;
        if ((((uint8_t)v15 >> 6) & 1) == 0) {
            v17 = v16;
        } else {
            v17 = -(uint32_t)v16;
        }
        sub_141478300(&local_d8);
        v11 = v11 + v17;
        v12 = v12 + 1;
    }
    if (a2 != v6) {
        v18 = a6;
        v19 = 0;
        while (v13 != NULL && (uint64_t)v13 < v14) {
            v20 = v13->f0x6_16;
            v21 = v13->f0x2_16;
            if (((v20 >> 6) & 1) == 0) {
                v22 = v21;
            } else {
                v22 = -(uint32_t)v21;
            }
            v11 = v11 + v22;
            if (v18 == 0 || ((v20 >> 2) & 1) == 0) {
                v19 = v19 + ((uint32_t)v13->f0x4_16 >> 12);
            }
            v12 = v12 + 1;
            sub_141478300(&local_d8);
            v14 = local_d0;
            v13 = (struct s_141495900_34 *)local_d8;
            if (v19 >= a2 - v6) break;
        }
    }
    if (v13 == NULL || (uint64_t)v13 >= v14) {
        v23 = 0.0f;
    } else {
        v24 = v13->f0x2_16;
        if (((v13->f0x6_8 >> 6) & 1) == 0) {
            v25 = v24;
        } else {
            v25 = -(uint32_t)v24;
        }
        v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)v25));
    }
    v26 = as_f32((uint32_t)v_sitof32x4((uint128_t)v3->f0xc_32)) + as_f32((uint32_t)v_sitof32x4((uint128_t)v11));
    a3->f0x0_f32 = v26;
    v27 = v_sitof32x4((uint128_t)v3->f0x10_32);
    a3->f0x8_f32 = v23 + v26;
    a3->f0x4_32 = v27;
    if ((uint8_t)(v3->f0x0_32 >> 31) == 0) {
        v28 = v3->f0x18_32;
    } else {
        v28 = v3->f0x16_16;
    }
    v29 = (void *)shadow_3;
    a3->f0xc_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v28)) + as_f32((uint32_t)v27);
    if (v29 != NULL) {
        *(uint32_u *)v29 = shadow_0;
    }
    v30 = (void *)a5;
    if (v30 != NULL) {
        *(uint32_u *)v30 = v12;
    }
    v31 = *(ptr_u *)&local_58[8];
    if (v31 != NULL) {
        sub_14135f720(v31);
    }
    v32 = *(ptr_u *)local_58;
    if (v32 != NULL) {
        sub_14135f700(v32);
    }
    return 1;
}
