/* sub_140967a90 @ 0x140967a90
 * 1919 bytes, 47 blocks, 449 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140967b4f (indirect)
 *   0x140967ba1 (indirect)
 *   0x140967c07 sub_1402d7bd0
 *   0x140967c24 sub_140324c10
 *   0x140967ce1 (indirect)
 *   0x140967d27 (indirect)
 *   0x140967e78 sqrt (import)
 *   0x140967f2a sub_1402d7bd0
 *   0x140967f4a sub_140324c10
 *   0x140967fc9 sub_1403963c0
 *   0x140967ff5 sub_14037be70
 *   0x140968022 sub_14037c390
 *   0x140968047 sub_140386530
 *   0x140968080 sub_14097daa0
 *   0x1409680d6 sub_1403963c0
 *   0x1409681ae sub_140324820
 * structure: 22 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141cef610 u"FSimplex::ComputeMinimumNorm() - Unexpected dimensionality %..."
 *   0x141cef700 u"ClosestPointsBetweenConvexPrimitives() - MaxIters exceeded"
 * globals:
 *   0x141cf15e0 g_141cf15e0 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422de0ec g_1422de0ec read 4
 * interface:
 *   signature: i32@rax sub_140967a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140967a90_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967a90_3) == 12, "");

struct s_140967a90_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967a90_2) == 12, "");

struct s_140967a90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967a90_32) == 12, "");

struct s_140967a90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967a90_33) == 12, "");

struct s_140967a90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967a90_34) == 36, "");

struct s_140967a90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967a90_35) == 12, "");

struct s_140967a90_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967a90_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140967a90_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967a90_37) == 12, "");

struct s_140967a90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967a90_38) == 12, "");

// 0x140967a90 sub_140967a90 (1919 bytes)
// likely: the result (heuristic)
int32_t sub_140967a90(void *a1, uint64_t a2, struct s_140967a90_2 *a3, struct s_140967a90_3 *a4)
{
    struct s_140967a90_32 *v1;
    uint64_t v2, v6, v8, v19, v24, v59, v68, v70;
    void *v3, *v4, *v17, *v21, *v22, *v51, *v60, *v69;
    struct s_140967a90_33 *v5;
    float v7, v10, v11, v12, v13, v20, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v44, v45, v47, v48, v53, v54, v55, v71, v72, v73, v74, v75;
    struct s_140967a90_34 *v9;
    int64_t v14;
    uint32_t v15, v16, v46, v50, v52, v56, v61, v62, v64, v66;
    struct s_140967a90_35 *v18;
    struct s_140967a90_36 *v23;
    uint128_t v42, v43;
    bool v49;
    int32_t v57, v58, v67;
    struct s_140967a90_38 *v63;
    struct s_140967a90_37 *v65;
    uint32_t local_1e8;
    uint8_t local_1e4[8];
    uint8_t local_1d8[36];
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint8_t local_190[16];
    uint128_t local_180;
    uint32_t local_170;
    uint64_t local_168;
    uint8_t local_160[8];
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[40];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_120 = (uint64_t)&g_141cf15e0;
    local_118 = (uint64_t)a1;
    local_110 = a2;
    local_168 = 0;
    *(uint64_u *)local_160 = 0;
    local_158 = 0x3f800000;
    local_1e8 = 0;
    *(uint64_u *)local_1e4 = 0x3f800000;
    *(uint128_u *)&local_1d8[12] = 0;
    *(uint64_u *)&local_1d8[28] = 0;
    v1 = (struct s_140967a90_32 *)VCALL(a1, 0)(a1, local_148, &local_1e8) /* likely */;
    v2 = v1->f0x0_64;
    *(uint32_u *)&local_1d8[20] = v1->f0x8_32;
    v3 = (void *)local_110;
    v4 = *(ptr_u *)v3;
    local_1b0 = local_1e8 ^ 0x80000000;
    local_1ac = (uint128_t)*(uint32_u *)local_1e4 ^ 0x80000000;
    local_1a8 = (uint128_t)*(uint32_u *)&local_1e4[4] ^ 0x80000000;
    v5 = (struct s_140967a90_33 *)VTCALL(v4, 0)(v3, local_148, &local_1b0) /* likely */;
    v6 = v5->f0x0_64;
    v7 = v5->f0x8_f32;
    *(float_u *)&local_1d8[32] = v7;
    *(float_u *)local_1d8 = as_f32((uint32_t)v2) - as_f32((uint32_t)v6);
    *(uint64_u *)&local_1d8[12] = v2;
    *(uint64_u *)&local_1d8[24] = v6;
    *(float_u *)&local_1d8[4] = as_f32((uint32_t)(v2 >> 32)) - as_f32((uint32_t)(v6 >> 32));
    *(float_u *)&local_1d8[8] = *(float_u *)&local_1d8[20] - v7;
    *(uint32_u *)local_160 = 1;
    v8 = sub_1402d7bd0(1, 0, 36);
    *(uint32_u *)&local_160[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = NULL;
    } else {
        v9 = (struct s_140967a90_34 *)sub_140324c10(0, (uint32_t)(v8 * 9) << 2, 8) /* likely */;
        local_168 = (uint64_t)v9;
    }
    *(uint128_u *)v9 = *(uint128_u *)local_1d8;
    *(uint128_u *)((void *)v9 + 16) = *(uint128_u *)&local_1d8[16];
    v9->f0x20_32 = *(uint32_u *)&local_1d8[32];
    local_1a0 = 0;
    local_198 = 0;
    shadow_0 = 0;
    *(uint128_u *)local_190 = 0;
    local_180 = 0;
    local_170 = 0;
    *(uint64_u *)local_190 = v9->f0x0_64;
    *(uint32_u *)&local_190[8] = v9->f0x8_32;
    v10 = *(float_u *)local_190;
    v11 = *(float_u *)&local_190[4];
    v12 = *(float_u *)&local_190[8];
    v13 = 0.0f;
    v14 = 1;
    v15 = v8;
    v16 = 0;
    for (;;) {
        local_1e8 = as_u32(v10) ^ 0x80000000;
        *(uint32_u *)local_1e4 = as_u32(v11) ^ 0x80000000;
        *(uint32_u *)&local_1e4[4] = as_u32(v12) ^ 0x80000000;
        v17 = (void *)local_118;
        v18 = (struct s_140967a90_35 *)VCALL(v17, 0)(v17, local_f0, &local_1e8) /* likely */;
        v19 = v18->f0x0_64;
        v20 = v18->f0x8_f32;
        v21 = (void *)local_110;
        v22 = *(ptr_u *)v21;
        local_1b0 = local_1e8 ^ 0x80000000;
        local_1ac = (uint128_t)*(uint32_u *)local_1e4 ^ 0x80000000;
        local_1a8 = (uint128_t)*(uint32_u *)&local_1e4[4] ^ 0x80000000;
        v23 = (struct s_140967a90_36 *)VTCALL(v22, 0)(v21, local_f0, &local_1b0) /* likely */;
        v24 = v23->f0x0_64;
        v25 = v23->f0x8_f32;
        v26 = v20 - v25;
        *(uint64_u *)&local_1d8[12] = v19;
        *(uint64_u *)&local_1d8[24] = v24;
        v27 = as_f32((uint32_t)(v19 >> 32)) - as_f32((uint32_t)(v24 >> 32));
        v28 = *(float_u *)&local_1d8[12];
        v29 = *(float_u *)&local_1d8[24];
        v30 = v28 - v29;
        *(float_u *)local_148 = v30;
        *(float_u *)&local_148[4] = v27;
        *(float_u *)&local_148[8] = v26;
        *(float_u *)&local_148[12] = v28;
        *(uint32_u *)local_138 = (uint32_t)(v19 >> 32);
        *(float_u *)&local_138[4] = v20;
        *(float_u *)&local_138[8] = v29;
        *(uint32_u *)&local_138[12] = (uint32_t)(v24 >> 32);
        v10 = *(float_u *)local_190;
        v11 = *(float_u *)&local_190[4];
        v12 = *(float_u *)&local_190[8];
        v31 = v10 * v10 + v11 * v11 + v12 * v12;
        if (f32_unordered(v31, 1.0f) || f32_lessgreater(v31, 1.0f)) {
            if (!(1e-8f > v31)) {
                v32 = 1.0f / f32_sqrt(v31);
                v33 = v32 * v11;
                v34 = v32 * v10;
                v35 = v32 * v12;
            } else {
                v33 = 0.0f;
                v34 = 0.0f;
                v35 = 0.0f;
            }
        } else {
            v33 = v11;
            v34 = v10;
            v35 = v12;
        }
        v36 = f32_max_x86(v13, v33 * v27 + v30 * v34 + v35 * v26);
        v37 = *(float_u *)local_1e4;
        v38 = as_f32(local_1e8);
        v39 = *(float_u *)&local_1e4[4];
        v40 = v39 * v39;
        v41 = v37 * v37 + v38 * v38 + v40;
        v42 = v_fconvert32to64x2((uint64_t)as_u32(v41));
        if (0.0 > as_f64((uint64_t)v42)) {
            v43 = sqrt(v42, v40, v41) /* likely */;
        } else {
            v43 = v_fsqrt64x2(v42);
        }
        v44 = (float)as_f64((uint64_t)v43);
        v45 = *(float_u *)&g_1422de0ec;
        if (v45 > v44) {
            v46 = 0;
            break;
        }
        v47 = v44 - v36;
        v48 = v45 * v44;
        v49 = !(v48 >= v47);
        v46 = (uint32_t)v49 + 1;
        if (!(v48 >= v47)) {
            if ((int32_t)v14 >= 1) {
                v50 = 0;
                v51 = (void *)v9 + 4;
                v52 = 0;
                for (;;) {
                    if (v50 != 0) goto L_b24;
                    v53 = v26 - *(float_u *)(v51 + 4);
                    v54 = v27 - *(float_u *)v51;
                    v55 = v30 - *(float_u *)(v51 - 4);
                    v56 = 4.0000004e-6f > v55 * v55 + v54 * v54 + v53 * v53 ? 1 : v50;
                    v57 = v52 + 1;
                    if (v57 >= (int32_t)v14) {
                        if (v56 != 0) goto L_b24;
                        break;
                    }
                    v50 = v56;
                    v51 = v51 + 36;
                    v52 = v57;
                }
            }
            v58 = (uint32_t)v14 + 1;
            *(uint32_u *)local_160 = v58;
            if (v58 > (int32_t)v15) {
                v59 = sub_1402d7bd0((uint32_t)v58, v15, 36);
                *(uint32_u *)&local_160[4] = v59;
                if (v9 != NULL || (int32_t)v59 >= 1) {
                    v9 = (struct s_140967a90_34 *)sub_140324c10(v9, (uint32_t)(v59 * 9) << 2, 8) /* likely */;
                    local_168 = (uint64_t)v9;
                }
            }
            v60 = (void *)v9 + (int64_t)(int32_t)v14 * 36;
            *(uint128_u *)v60 = *(uint128_u *)local_148;
            *(uint128_u *)(v60 + 16) = *(uint128_u *)local_138;
            *(float_u *)(v60 + 32) = v25;
            v14 = (uint32_t)v58;
            v16 = shadow_0;
        L_b24:
            *(uint128_u *)local_1d8 = 0;
            *(uint128_u *)&local_1d8[16] = 0;
            *(uint32_u *)&local_1d8[32] = 0;
            v61 = v14 - 1;
            if (v61 == 0) {
                *(uint64_u *)local_1d8 = v9->f0x0_64;
                v62 = v9->f0x8_32;
                *(uint32_u *)&local_1d8[8] = v62;
            } else if (v61 == 1) {
                sub_140386530(&local_1a0, v9, (void *)v9 + 36, local_1d8);
            } else if (v61 == 2) {
                v63 = (struct s_140967a90_38 *)sub_14037c390(local_fc, &local_1a0, v9, (void *)v9 + 36, (void *)v9 + 72);
                *(uint64_u *)local_1d8 = v63->f0x0_64;
                v64 = v63->f0x8_32;
                *(uint32_u *)&local_1d8[8] = v64;
            } else if (v61 == 3) {
                v65 = (struct s_140967a90_37 *)sub_14037be70(local_108, &local_1a0, v9, (void *)v9 + 36, (void *)v9 + 72, (void *)v9 + 108);
                *(uint64_u *)local_1d8 = v65->f0x0_64;
                v66 = v65->f0x8_32;
                *(uint32_u *)&local_1d8[8] = v66;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FSimplex::ComputeMinimumNorm() - Unexpected dimensionality %d", v61) /* likely */;
            }
            *(uint128_u *)local_190 = *(uint128_u *)local_1d8;
            local_180 = *(uint128_u *)&local_1d8[16];
            local_170 = *(uint32_u *)&local_1d8[32];
            sub_14097daa0(&local_168, local_190);
            v10 = *(float_u *)local_190;
            v11 = *(float_u *)&local_190[4];
            v12 = *(float_u *)&local_190[8];
            v14 = *(uint32_u *)local_160;
            v9 = (struct s_140967a90_34 *)local_168;
            v15 = *(uint32_u *)&local_160[4];
        }
        v67 = v16 + 1;
        shadow_0 = v67;
        if (v67 > 20) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ClosestPointsBetweenConvexPrimitives() - MaxIters exceeded") /* likely */;
            break;
        }
        if (!v49) break;
        v13 = v36;
        v16 = v67;
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    a4->f0x0_64 = 0;
    a4->f0x8_32 = 0;
    if (v46 != 0) {
        if ((int32_t)v14 >= 1) {
            v68 = (uint64_t)&local_158;
            v69 = (void *)v9 + 16;
            v70 = (uint32_t)v14;
            do {
                v71 = *(float_u *)v68;
                v72 = v71 * *(float_u *)(v69 + 4);
                v73 = v71 * *(float_u *)v69;
                a3->f0x0_f32 = v71 * *(float_u *)(v69 - 4) + a3->f0x0_f32;
                a3->f0x4_f32 = v73 + a3->f0x4_f32;
                a3->f0x8_f32 = v72 + a3->f0x8_f32;
                v74 = v71 * *(float_u *)(v69 + 16);
                v75 = v71 * *(float_u *)(v69 + 12);
                a4->f0x0_f32 = v71 * *(float_u *)(v69 + 8) + a4->f0x0_f32;
                a4->f0x4_f32 = v75 + a4->f0x4_f32;
                a4->f0x8_f32 = v74 + a4->f0x8_f32;
                v68 = v68 + 4;
                v69 = v69 + 36;
                v70 = v70 - 1;
            } while (v70 != 0);
        }
    }
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
    }
    return v46;
}
