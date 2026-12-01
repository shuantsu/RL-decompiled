/* sub_140f225e0 @ 0x140f225e0
 * 1283 bytes, 46 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2264f (indirect)
 *   0x140f2266b (indirect)
 *   0x140f22675 sub_140389680
 *   0x140f22681 sub_140389560
 *   0x140f226b3 (indirect)
 *   0x140f226dc sub_1402d7bd0
 *   0x140f226fa sub_140324c10
 *   0x140f22711 memset (import)
 *   0x140f2275f (indirect)
 *   0x140f22784 (indirect)
 *   0x140f22933 (indirect)
 *   0x140f22944 sub_140ede020
 *   0x140f22950 sub_140ede020
 *   0x140f2295c sub_140ede020
 *   0x140f22967 sub_140ede020
 *   0x140f22972 sub_140ede020
 *   0x140f2297d sub_140ede020
 *   0x140f22988 sub_140ede020
 *   0x140f2299b (indirect)
 *   0x140f229b9 (indirect)
 *   0x140f229db (indirect)
 *   0x140f229fa (indirect)
 *   0x140f22a17 (indirect)
 *   0x140f22a37 (indirect)
 *   0x140f22a52 (indirect)
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 *   0x142517838 g_142517838 write|addr 16
 *   0x142517848 g_142517848 write 16
 *   0x142517858 g_142517858 write 8
 *   0x142517860 g_142517860 write 4
 *   0x142517864 g_142517864 read|write 4
 * interface:
 *   signature: void sub_140f225e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f225e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f225e0_1) == 84, "");

struct s_140f225e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140f225e0_33 * */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f225e0_0) == 48, "");

struct s_140f225e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f225e0_32) == 484, "");

struct s_140f225e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f225e0_33) == 40, "");

struct s_140f225e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f225e0_34) == 40, "");

// 0x140f225e0 sub_140f225e0 (1283 bytes)
// likely: that there is no result (heuristic)
void sub_140f225e0(struct s_140f225e0_0 *a1, struct s_140f225e0_1 *a2)
{
    uint32_t v1, v11, v26, v28, v30, v32, v34;
    void *v2, *v21, *v22, *v23, *v24;
    int32_t v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v38;
    uint64_t v10, v12, v16, v19, v25, v27, v29, v31, v33, v35, v36, v37;
    struct s_140f225e0_34 *v17, *v18;
    uint8_t v20;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)&g_142517864;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142517864 = v1 | 1;
        *(uint64_u *)&g_142517858 = 0;
        *(uint32_u *)&g_142517860 = 0;
        *(uint128_u *)&g_142517838 = 0;
        *(uint128_u *)&g_142517848 = 0;
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, a1, 4) /* likely */;
    } else {
        v2 = (void *)a1 + 3;
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    sub_140389680((void *)a1 + 4, a2);
    sub_140389560((void *)a1 + 16, a2);
    shadow_1 = a1->f0x28_32;
    VCALL(a2, 4)(a2, &shadow_1, *(uint32_u *)(*(uint64_u *)&g_142515720 + 480) + 1) /* likely */;
    if (a2->f0x18_32 != 0) {
        v5 = a1->f0x28_32;
        v6 = shadow_1;
        v7 = a1->f0x2c_32;
        v8 = v5 + v6;
        a1->f0x28_32 = v8;
        if (v8 > v7) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 44);
            a1->f0x2c_32 = v9;
            v10 = a1->f0x20_64;
            if (v10 != 0 || v9 >= 1) {
                a1->f0x20_64 = sub_140324c10(v10, (uint32_t)(v9 * 44), 8) /* likely */;
            }
        }
        memset((int64_t)v5 * 44 + a1->f0x20_64, 0, (int64_t)v6 * 44) /* likely */;
    }
    if (shadow_1 == 0) {
        return;
    }
    v11 = a2->f0x50_32;
    *(uint32_u *)shadow_0 = *(uint32_u *)(a1->f0x20_64 + 36);
    if (v11 == 0) {
        VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
    } else {
        v12 = (uint64_t)&shadow_0[3];
        v13 = 3;
        do {
            VCALL(a2, 1)(a2, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
    }
    v15 = a1->f0x28_32;
    shadow_2 = 0;
    if (v15 < 1) {
        return;
    }
    shadow_3 = 0;
    v16 = 0;
    v17 = (struct s_140f225e0_34 *)&g_142517838;
    do {
        v18 = (struct s_140f225e0_34 *)(a1->f0x20_64 + v16);
        if (a2->f0x1c_32 == 0) {
            v19 = 0;
        } else {
            v20 = v17->f0x1c_32 ^ v18->f0x1c_32;
            if ((v20 & 2) == 0 && (v20 & 4) == 0 && (v20 & 8) == 0 && (v20 & 1) == 0 && (v20 & 0x20) == 0 && (v20 & 0x40) == 0 && ((uint8_t)(v18->f0x20_32 ^ v17->f0x20_32) & 1) == 0) {
                if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v17->f0x0_f32 - v18->f0x0_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v17->f0x4_f32 - v18->f0x4_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v17->f0x8_f32 - v18->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v17->f0xc_f32 - v18->f0xc_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v17->f0x10_f32 - v18->f0x10_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v17->f0x14_f32 - v18->f0x14_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                        if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v17->f0x18_f32 - v18->f0x18_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                            v19 = 0;
                                            v21 = (void *)v18 + 12;
                                            v22 = (void *)v18 + 16;
                                            v23 = (void *)v18 + 20;
                                            v24 = (void *)v18 + 24;
                                            goto L_b39;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v19 = 1;
        }
        v21 = (void *)v18 + 12;
        v22 = (void *)v18 + 16;
        v23 = (void *)v18 + 20;
        v24 = (void *)v18 + 24;
    L_b39:
        if ((uint32_t)VCALL(a2, 2)(a2, v19) /* likely */ == 0) {
            if (a2->f0x18_32 != 0) {
                *(uint128_u *)v18 = *(uint128_u *)v17;
                *(uint128_u *)&v18->f0x10_32 = *(uint128_u *)&v17->f0x10_32;
                v18->f0x20_32 = v17->f0x20_32;
            }
        } else {
            sub_140ede020(a2, v18);
            sub_140ede020(a2, (void *)v18 + 4);
            sub_140ede020(a2, (void *)v18 + 8);
            sub_140ede020(a2, v21);
            sub_140ede020(a2, v22);
            sub_140ede020(a2, v23);
            sub_140ede020(a2, v24);
            v25 = VCALL(a2, 2)(a2, (v18->f0x1c_32 >> 1) & 1) /* likely */;
            v26 = (((uint32_t)(v25 << 1) ^ v18->f0x1c_32) & 2) ^ v18->f0x1c_32;
            v18->f0x1c_32 = v26;
            v27 = VCALL(a2, 2)(a2, (v26 >> 2) & 1) /* likely */;
            v28 = (((uint32_t)(v27 << 2) ^ v18->f0x1c_32) & 4) ^ v18->f0x1c_32;
            v18->f0x1c_32 = v28;
            v29 = VCALL(a2, 2)(a2, (v28 >> 3) & 1) /* likely */;
            v30 = (((uint32_t)(v29 << 3) ^ v18->f0x1c_32) & 8) ^ v18->f0x1c_32;
            v18->f0x1c_32 = v30;
            v31 = VCALL(a2, 2)(a2, v30 & 1) /* likely */;
            v32 = (((uint32_t)v31 ^ v18->f0x1c_32) & 1) ^ v18->f0x1c_32;
            v18->f0x1c_32 = v32;
            v33 = VCALL(a2, 2)(a2, (v32 >> 5) & 1) /* likely */;
            v34 = ((((uint32_t)v33 << 5) ^ v18->f0x1c_32) & 0x20) ^ v18->f0x1c_32;
            v18->f0x1c_32 = v34;
            v35 = VCALL(a2, 2)(a2, (v34 >> 6) & 1) /* likely */;
            v18->f0x1c_32 = v18->f0x1c_32 ^ ((((uint32_t)v35 << 6) ^ v18->f0x1c_32) & 0x40);
            v36 = VCALL(a2, 2)(a2, v18->f0x20_32 & 1) /* likely */;
            v18->f0x20_32 = v18->f0x20_32 ^ (((uint32_t)v36 ^ v18->f0x20_32) & 1);
        }
        v37 = shadow_3;
        v38 = shadow_2 + 1;
        v18->f0x24_32 = *(uint32_u *)shadow_0;
        v16 = v37 + 44;
        *(uint32_u *)shadow_0 = *(uint32_u *)shadow_0 + 1;
        shadow_2 = v38;
        shadow_3 = v16;
        v17 = v18;
    } while (v38 < (int32_t)a1->f0x28_32);
    return;
}
