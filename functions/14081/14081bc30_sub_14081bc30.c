/* sub_14081bc30 @ 0x14081bc30
 * 1579 bytes, 49 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081bc98 sub_14094d270
 *   0x14081bca7 sub_1403378d0
 *   0x14081bd24 sub_14094d270
 *   0x14081bdb0 sub_14094d1d0
 *   0x14081bdc3 sub_1407328b0
 *   0x14081bdd3 (indirect)
 *   0x14081be56 (indirect)
 *   0x14081beda sub_14081c260
 *   0x14081bf84 sub_14081c260
 *   0x14081bfdc sub_14081a710
 *   0x14081c023 (indirect)
 *   0x14081c057 (indirect)
 *   0x14081c07d (indirect)
 *   0x14081c09d (indirect)
 *   0x14081c0f0 sub_14094d270
 *   0x14081c192 sub_14073d160
 *   0x14081c1b7 sub_14094d1d0
 *   0x14081c1ca sub_1407328b0
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14081bc30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081bc30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
    uint8_t _pad_0x58[552];
    union { uint32_t f0x280_32; float f0x280_f32; };
    uint8_t _pad_0x284[68];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[372];
    uint64_t f0x440_64; /* struct s_14081bc30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081bc30_0) == 1096, "");

struct s_14081bc30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081bc30_2) == 12, "");

struct s_14081bc30_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14081bc30_1) == 12, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14081bc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081bc30_32) == 608, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14081bc30 sub_14081bc30 (1579 bytes)
// likely: the result (heuristic)
int32_t sub_14081bc30(struct s_14081bc30_0 *a1, struct s_14081bc30_1 *a2, struct s_14081bc30_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14081bc30_0 *v1;
    struct s_14081bc30_32 *v2;
    float v3, v11, v14, v15, v16, v17, v20, v21, v22, v23, v29, v30, v31, v32, v33, v34, v41, v43;
    uint32_t v4, v6, v12, v13, v26, v27, v36, v38, v39;
    uint64_t v5, v9, v24, v25, v40, v44;
    struct s_14094d270_0 *v7;
    struct s_14094d1d0_0 *v8;
    void *v10, *v37, *v42;
    uint128_t v18, v19;
    struct s_140737860_0 *v28;
    uint16_t v35;
    int32_t v45;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint8_t local_1d4[8];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        v1 = a1;
    } else {
        v1 = (struct s_14081bc30_0 *)sub_1403378d0(a1->f0x50_64, 0);
    }
    v2 = (struct s_14081bc30_32 *)v1->f0x440_64;
    if (v2 == NULL) {
        *(uint64_u *)local_1d4 = 0;
        v3 = 0.0f;
    } else {
        v4 = v2->f0x258_32;
        v3 = v2->f0x25c_f32;
        *(float_u *)local_1d4 = v3;
        *(uint32_u *)&local_1d4[4] = v4;
    }
    v5 = a3->f0x0_64;
    v6 = a3->f0x8_32;
    v7 = *(ptr_u *)&g_1424ffc98;
    shadow_3 = 0;
    *(uint64_u *)local_1e8 = v5;
    local_1d8 = as_u32(v3);
    local_1e0 = v6;
    shadow_0 = 100;
    if ((uint32_t)sub_14094d270(v7) == 0) {
        shadow_0 = 1000;
    } else if ((a1->f0x2c8_32 & 0x200) != 0) {
        v3 = f32_max_x86(128.0f, v3);
    }
    v8 = *(ptr_u *)&g_1424ffc98;
    local_148 = 0;
    local_128 = 0;
    local_138 = 0;
    local_118 = 0;
    local_108 = 0;
    local_120 = 0x3f800000;
    local_11c = 0xffffffff;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0xffffffff;
    local_e4 = 0;
    sub_14094d1d0(v8, 0, /*out rax*/ &v9);
    sub_1407328b0(v9, local_1e8, a1, 0);
    VCALL(a1, 83)(a1, &local_1c8) /* likely */;
    v10 = (void *)a5;
    local_1c0 = as_u32(as_f32(local_1c0) * (*(float_u *)&local_1d4[4] * 0.5f + a1->f0x280_f32 + 4.0f));
    v11 = v3;
    v12 = a4 | 1;
    for (;;) {
        if ((uint32_t)VCALL(a1, 212)(a1, local_1e8, a2, v10, 0) /* likely */ != 0) {
            v13 = 1;
            break;
        }
        v14 = a2->f0x0_f32 - *(float_u *)local_1e8;
        v15 = a2->f0x4_f32 - *(float_u *)&local_1e8[4];
        v16 = v14 * v14 + v15 * v15 + 0.0f;
        if (!(v3 * v3 > v16)) {
            if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
                if (!(1e-8f > v16)) {
                    v17 = 1.0f / f32_sqrt(v16);
                    v18 = insert128(0x3f800000, as_u32(v17 * v14), 0, 32);
                    v19 = insert128(0x3f800000, as_u32(v17 * v15), 0, 32);
                    v20 = v17 * 0.0f;
                } else {
                    v18 = 0;
                    v19 = 0;
                    v20 = 0.0f;
                }
            } else {
                v18 = (uint128_t)as_u32(v14);
                v19 = (uint128_t)as_u32(v15);
                v20 = 0.0f;
            }
            v21 = as_f32((uint32_t)v18) * v11;
            v22 = as_f32((uint32_t)v19) * v11;
            v23 = v20 * v11;
            local_1b8 = as_u32(v21);
            local_1b4 = as_u32(v22);
            local_1b0 = as_u32(v23);
            v24 = sub_14081c260(a1, &local_1b8, local_1e8, &local_1d8, &local_148, v10, 0x40833333);
            v25 = v_shuffle32x4(insert128(v18, as_u32(v21), 0, 32), insert128(v19, as_u32(v22), 0, 32), 0, 4, 1, 5);
            v26 = as_u32(v23);
        } else {
            v25 = ((uint64_t)as_u32(v15) << 32) | as_u32(v14);
            local_188 = v25;
            local_180 = 0;
            v24 = sub_14081c260(a1, &local_188, local_1e8, &local_1d8, &local_148, v10, 0x41033333);
            v26 = 0;
        }
        v27 = v24;
        if ((uint32_t)v24 == 1) {
            if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) != 0) {
                v13 = shadow_3;
            } else {
                v28 = *(ptr_u *)&g_1424ffc98;
                v29 = as_f32(local_1d8) * 0.5f;
                local_1a4 = as_u32(*(float_u *)local_1d4 * 0.5f);
                v30 = as_f32(local_1c8) + *(float_u *)local_1e8;
                local_1a8 = as_u32(v29);
                v31 = *(float_u *)&local_1d4[4] * 0.5f;
                local_19c = as_u32(v30);
                v32 = as_f32(local_1e0) + as_f32(local_1c0);
                local_1a0 = as_u32(v31);
                v33 = as_f32(local_1c4) + *(float_u *)&local_1e8[4];
                local_194 = as_u32(v32);
                local_198 = as_u32(v33);
                sub_14073d160(v28, &local_148, a1, &local_19c, local_1e8, 8838, &local_1a8, 0);
                v34 = as_f32(local_120);
                if (f32_unordered(v34, 1.0f)) {
                    v13 = shadow_3;
                } else if (f32_lessgreater(v34, 1.0f)) {
                    v13 = shadow_3;
                } else {
                    v12 = v12 | 4;
                    v13 = shadow_3;
                }
            }
        } else if ((uint32_t)v24 != 5) {
            v35 = a1->f0x2c8_32;
            if ((v35 >> 12) & 1) {
                v36 = (uint32_t)sub_14081a710(a1, a2, local_1e8, v12, v10);
                shadow_3 = v36;
                v27 = 0;
                v12 = v36;
                v13 = v36;
            } else if ((v35 >> 9) & 1) {
                if ((uint32_t)v24 != 2) {
                    if ((uint32_t)v24 == 0) {
                        v37 = (void *)a1->f0x0_64;
                        local_168 = v25;
                        local_160 = v26;
                        v38 = (uint32_t)VTCALL(v37, 230)(a1, &local_168, local_1e8) /* likely */;
                        if (v38 != 5) {
                            v27 = v38;
                        } else {
                            shadow_3 = 1;
                            v27 = 0;
                        }
                    }
                } else {
                    v39 = a2->f0x8_32;
                    v40 = a2->f0x0_64;
                    local_150 = v39;
                    if (v10 == NULL) {
                        v41 = as_f32(v39);
                    } else {
                        VCALL(v10, 80)(v10, local_190, &shadow_2) /* likely */;
                        v41 = as_f32(local_150) - as_f32(shadow_2) + *(float_u *)&local_1d4[4];
                    }
                    local_170 = as_u32(v41);
                    v42 = (void *)a1->f0x0_64;
                    local_178 = v40;
                    v27 = (uint32_t)VTCALL(v42, 229)(a1, &local_178, local_1e8) /* likely */;
                }
                v12 = v12 | ((uint32_t)VCALL(a1, 228)(a1) /* likely */ == 0 ? (uint32_t)4 : 12);
                v13 = shadow_3;
            } else if ((uint32_t)v24 != 2) {
                v13 = shadow_3;
            } else {
                v43 = a1->f0x280_f32;
                v13 = shadow_3;
                if (v11 > v43) {
                    v27 = 1;
                    v11 = v43;
                }
            }
        } else {
            shadow_3 = 1;
            v27 = 0;
            v13 = 1;
        }
        sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0, /*out rax*/ &v44);
        sub_1407328b0(v44, local_1e8, a1, 0);
        v45 = shadow_0;
        shadow_0 = v45 - 1;
        if (v45 < 0) break;
        if (v27 != 1) break;
    }
    return v13 != 0 ? v12 : 0;
}
