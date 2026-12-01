/* sub_14081c610 @ 0x14081c610
 * 1838 bytes, 54 blocks, 397 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081c69c sub_14094d270
 *   0x14081c6ab sub_1403378d0
 *   0x14081c725 sub_14094d270
 *   0x14081c7ae sub_14094d1d0
 *   0x14081c7c1 sub_1407328b0
 *   0x14081c85c sub_14073d160
 *   0x14081c8f6 (indirect)
 *   0x14081c994 sub_14081c260
 *   0x14081ca3e sub_14081c260
 *   0x14081ca96 sub_14081a710
 *   0x14081cade (indirect)
 *   0x14081cb12 (indirect)
 *   0x14081cb38 (indirect)
 *   0x14081cb58 (indirect)
 *   0x14081cbd6 sub_14094d270
 *   0x14081cc78 sub_14073d160
 *   0x14081cc9d sub_14094d1d0
 *   0x14081ccb0 sub_1407328b0
 * structure: 25 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14081c610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081c610_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_1403378d0_0 * */
            uint8_t _pad_0x58[552];
            union { uint32_t f0x280_32; float f0x280_f32; };
            uint8_t _pad_0x284[68];
            uint8_t f0x2c8_8;
            uint8_t _pad_0x2c9[15];
            uint32_t f0x2d8_32;
            uint32_t f0x2dc_32;
            uint8_t _pad_0x2e0[352];
            uint64_t f0x440_64; /* struct s_14081c610_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[712];
            uint32_t f0x2c8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c610_0) == 1096, "");

struct s_14081c610_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c610_2) == 12, "");

struct s_14081c610_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c610_1) == 12, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14081c610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c610_32) == 608, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14081c610 sub_14081c610 (1838 bytes)
// likely: the result (heuristic)
int32_t sub_14081c610(struct s_14081c610_0 *a1, struct s_14081c610_1 *a2, struct s_14081c610_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14081c610_0 *v1;
    struct s_14081c610_32 *v2;
    uint128_t v3, v26, v27;
    uint32_t v4, v5, v19, v20, v23, v34, v35, v43, v45, v46, v51;
    struct s_14094d270_0 *v6;
    float v7, v10, v12, v13, v14, v15, v16, v18, v21, v22, v24, v25, v28, v29, v30, v31, v37, v38, v39,
        v40, v41, v48, v50;
    struct s_14094d1d0_0 *v8;
    uint64_t v9, v32, v33, v47, v52;
    struct s_140737860_0 *v11;
    void *v17, *v44, *v49;
    struct s_140737860_0 *v36;
    uint16_t v42;
    int32_t v53;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_19c[4];
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_168[8];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((a1->f0x2c8_8 & 0x40) == 0) {
        if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
            v1 = a1;
        } else {
            v1 = (struct s_14081c610_0 *)sub_1403378d0(a1->f0x50_64, 0);
        }
        v2 = (struct s_14081c610_32 *)v1->f0x440_64;
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = v2->f0x25c_32;
            v4 = v2->f0x258_32;
        }
    } else {
        v3 = a1->f0x2dc_32;
        v4 = a1->f0x2d8_32;
    }
    v5 = a3->f0x8_32;
    v6 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)local_1d8 = v_shuffle32x4(v3, v3, 0, 4, 1, 5);
    *(uint64_u *)local_1e8 = a3->f0x0_64;
    local_1d0 = v4;
    shadow_3 = 0;
    local_1e0 = v5;
    shadow_0 = 100;
    if ((uint32_t)sub_14094d270(v6) == 0) {
        shadow_0 = 1000;
        v7 = as_f32((uint32_t)v3);
    } else if ((a1->f0x2c8_32 & 0x200) == 0) {
        v7 = as_f32((uint32_t)v3);
    } else {
        v7 = f32_max_x86(128.0f, as_f32((uint32_t)v3));
    }
    v8 = *(ptr_u *)&g_1424ffc98;
    *(uint128_u *)local_158 = 0;
    local_138 = 0;
    *(uint128_u *)local_148 = 0;
    local_128 = 0;
    local_118 = 0;
    local_130 = 0x3f800000;
    local_12c = 0xffffffff;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0xffffffff;
    local_f4 = 0;
    sub_14094d1d0(v8, 0, /*out rax*/ &v9);
    sub_1407328b0(v9, local_1e8, a1, 0);
    v10 = *(float_u *)&local_1e8[4] + 0.0f;
    v11 = *(ptr_u *)&g_1424ffc98;
    v12 = as_f32(local_1d0) * 0.5f;
    local_1c8 = as_u32(*(float_u *)local_1e8 + 0.0f);
    v13 = v12 + a1->f0x280_f32;
    local_1c4 = as_u32(v10);
    v14 = (v13 + 4.0f) * -1.0f;
    local_1c0 = as_u32(v14 + as_f32(local_1e0));
    sub_14073d160(v11, local_158, a1, &local_1c8, local_1e8, 8414, local_1d8, 0);
    if (*(uint64_u *)&local_158[8] == 0) {
        v15 = *(float_u *)&local_1e8[4] + 0.0f;
        *(float_u *)local_1e8 = *(float_u *)local_1e8 + 0.0f;
        v16 = as_f32(local_1e0) + v14;
    } else {
        v15 = *(float_u *)&local_148[4];
        *(uint32_u *)local_1e8 = *(uint32_u *)local_148;
        v16 = *(float_u *)&local_148[8];
    }
    v17 = (void *)a5;
    local_1e0 = as_u32(v16);
    *(float_u *)&local_1e8[4] = v15;
    v18 = v7 * v7;
    v19 = a4 | 1;
    for (;;) {
        if ((uint32_t)VCALL(a1, 212)(a1, local_1e8, a2, v17, 0) /* likely */ != 0) {
            v20 = 1;
            break;
        }
        v21 = a2->f0x0_f32 - *(float_u *)local_1e8;
        v22 = a2->f0x4_f32 - *(float_u *)&local_1e8[4];
        v23 = local_1e0;
        *(uint64_u *)local_168 = *(uint64_u *)local_1e8;
        local_1b8 = v23;
        v24 = v22 * v22 + v21 * v21 + 0.0f;
        if (!(v18 > v24)) {
            if (f32_unordered(v24, 1.0f) || f32_lessgreater(v24, 1.0f)) {
                if (!(1e-8f > v24)) {
                    v25 = 1.0f / f32_sqrt(v24);
                    v26 = insert128(0x3f800000, as_u32(v25 * v21), 0, 32);
                    v27 = insert128(0x3f800000, as_u32(v25 * v22), 0, 32);
                    v28 = v25 * 0.0f;
                } else {
                    v26 = 0;
                    v27 = 0;
                    v28 = 0.0f;
                }
            } else {
                v26 = (uint128_t)as_u32(v21);
                v27 = (uint128_t)as_u32(v22);
                v28 = 0.0f;
            }
            v29 = as_f32((uint32_t)v26) * v7;
            v30 = as_f32((uint32_t)v27) * v7;
            v31 = v28 * v7;
            local_1c8 = as_u32(v29);
            local_1c4 = as_u32(v30);
            local_1c0 = as_u32(v31);
            v32 = sub_14081c260(a1, &local_1c8, local_1e8, local_1d8, local_158, v17, 0x40833333);
            v33 = v_shuffle32x4(insert128(v26, as_u32(v29), 0, 32), insert128(v27, as_u32(v30), 0, 32), 0, 4, 1, 5);
            v34 = as_u32(v31);
        } else {
            v33 = ((uint64_t)as_u32(v22) << 32) | as_u32(v21);
            local_198 = v33;
            local_190 = 0;
            v32 = sub_14081c260(a1, &local_198, local_1e8, local_1d8, local_158, v17, 0x41033333);
            v34 = 0;
        }
        v35 = v32;
        if ((uint32_t)v32 == 1) {
            if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
                v20 = shadow_3;
            } else {
                v36 = *(ptr_u *)&g_1424ffc98;
                v37 = *(float_u *)&local_1d8[4] * 0.5f;
                local_1b4 = as_u32(*(float_u *)local_1d8 * 0.5f);
                v38 = as_f32(local_1d0) * 0.5f;
                local_1b0 = as_u32(v37);
                v39 = *(float_u *)local_1e8;
                local_1ac = as_u32(v38);
                v40 = *(float_u *)&local_1e8[4] + 0.0f;
                local_1a8 = as_u32(v39 + 0.0f);
                local_1a4 = as_u32(v40);
                local_1a0 = as_u32(v14 + as_f32(local_1e0));
                sub_14073d160(v36, local_158, a1, &local_1a8, local_1e8, 8838, &local_1b4, 0);
                v41 = as_f32(local_130);
                if (f32_unordered(v41, 1.0f)) {
                    v20 = shadow_3;
                } else if (f32_lessgreater(v41, 1.0f)) {
                    v20 = shadow_3;
                } else {
                    v19 = v19 | 4;
                    v20 = shadow_3;
                }
            }
        } else if ((uint32_t)v32 != 5) {
            v42 = a1->f0x2c8_32;
            if ((v42 >> 12) & 1) {
                v43 = (uint32_t)sub_14081a710(a1, a2, local_1e8, v19, v17);
                shadow_3 = v43;
                v35 = 0;
                v19 = v43;
                v20 = v43;
            } else if ((v42 >> 9) & 1) {
                if ((uint32_t)v32 != 2) {
                    if ((uint32_t)v32 == 0) {
                        v44 = (void *)a1->f0x0_64;
                        local_178 = v33;
                        local_170 = v34;
                        v45 = (uint32_t)VTCALL(v44, 230)(a1, &local_178, local_1e8) /* likely */;
                        if (v45 != 5) {
                            v35 = v45;
                        } else {
                            shadow_3 = 1;
                            v35 = 0;
                        }
                    }
                } else {
                    v46 = a2->f0x8_32;
                    v47 = a2->f0x0_64;
                    local_e0 = v46;
                    if (v17 == NULL) {
                        v48 = as_f32(v46);
                    } else {
                        VCALL(v17, 80)(v17, local_19c, &shadow_2) /* likely */;
                        v48 = as_f32(local_e0) - as_f32(shadow_2) + as_f32(local_1d0);
                    }
                    local_180 = as_u32(v48);
                    v49 = (void *)a1->f0x0_64;
                    local_188 = v47;
                    v35 = (uint32_t)VTCALL(v49, 229)(a1, &local_188, local_1e8) /* likely */;
                }
                v19 = v19 | ((uint32_t)VCALL(a1, 228)(a1) /* likely */ == 0 ? (uint32_t)4 : 12);
                v20 = shadow_3;
            } else if ((uint32_t)v32 != 2) {
                v20 = shadow_3;
            } else {
                v50 = a1->f0x280_f32;
                v20 = shadow_3;
                if (v7 > v50) {
                    v51 = *(uint32_u *)&local_168[4];
                    *(uint32_u *)local_1e8 = *(uint32_u *)local_168;
                    local_1e0 = local_1b8;
                    *(uint32_u *)&local_1e8[4] = v51;
                    v35 = 1;
                    v18 = v50 * v50;
                    v7 = v50;
                }
            }
        } else {
            shadow_3 = 1;
            v35 = 0;
            v20 = 1;
        }
        sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0, /*out rax*/ &v52);
        sub_1407328b0(v52, local_1e8, a1, 0);
        v53 = shadow_0;
        shadow_0 = v53 - 1;
        if (v53 < 0) break;
        if (v35 != 1) break;
    }
    return v20 != 0 ? v19 : 0;
}
