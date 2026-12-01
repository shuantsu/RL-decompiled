/* sub_140967570 @ 0x140967570
 * 1307 bytes, 41 blocks, 325 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140967605 (indirect)
 *   0x14096761c sub_1402d7bd0
 *   0x140967638 sub_140324c10
 *   0x1409676f9 sub_1403963c0
 *   0x140967723 sub_14037be70
 *   0x14096774e sub_14037c390
 *   0x140967771 sub_140386530
 *   0x140967808 sqrt (import)
 *   0x140967845 sub_14097daa0
 *   0x1409678c0 (indirect)
 *   0x140967995 sub_1402d7bd0
 *   0x1409679b6 sub_140324c10
 *   0x140967a36 sub_1403963c0
 *   0x140967a44 sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141cef610 u"FSimplex::ComputeMinimumNorm() - Unexpected dimensionality %..."
 *   0x141cef690 u"ClosestPointOnConvexPrimitive() - MaxIters exceeded"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140967570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037be70_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140967570_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140967570_0) == 12, "");

struct s_140967570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967570_32) == 36, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140967570_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967570_33) == 12, "");

struct s_140967570_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967570_34) == 12, "");

struct s_140967570_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967570_35) == 36, "");

struct s_140967570_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140967570_36) == 12, "");

// 0x140967570 sub_140967570 (1307 bytes)
// likely: the result (heuristic)
int32_t sub_140967570(struct s_140967570_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v45;
    struct s_140967570_32 *v2, *v3;
    int64_t v4;
    uint32_t v5, v6, v7, v9, v11, v20, v31, v35, v37, v41;
    struct s_140967570_34 *v8;
    struct s_140967570_33 *v10;
    uint128_t v12, v17, v25, v29, v30;
    float v13, v14, v15, v16, v19, v21, v22, v23, v24, v26, v27, v32, v33, v38, v39, v40;
    double v18;
    struct s_140967570_35 *v28;
    int32_t v34, v42, v43, v44, v47;
    void *v36, *v46;
    struct s_140967570_36 *v48;
    uint32_t local_148;
    uint8_t local_144[8];
    uint8_t local_138[16];
    uint128_t local_128;
    uint32_t local_118;
    uint64_t local_108;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint32_t local_c8;
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    local_f8 = 0x3f800000;
    local_148 = 0;
    *(uint64_u *)local_144 = 0x3f800000;
    VCALL(a2, 0)(a2, local_138, &local_148) /* likely */;
    *(uint32_u *)local_100 = 1;
    v1 = sub_1402d7bd0(1, 0, 36);
    *(uint32_u *)&local_100[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (struct s_140967570_32 *)sub_140324c10(0, (uint32_t)(v1 * 9) << 2, 8) /* likely */;
        local_108 = (uint64_t)v2;
        v3 = v2;
    }
    *(uint128_u *)v2 = *(uint128_u *)local_138;
    *(uint128_u *)((void *)v2 + 16) = local_128;
    v2->f0x20_32 = local_118;
    *(uint128_u *)local_e8 = 0;
    local_d8 = 0;
    local_c8 = 0;
    v4 = 1;
    v5 = 0;
    for (;;) {
        *(uint128_u *)local_138 = 0;
        local_128 = 0;
        local_118 = 0;
        v6 = v4 - 1;
        if (v6 == 0) {
            *(uint64_u *)local_138 = v3->f0x0_64;
            v7 = v3->f0x8_32;
            *(uint32_u *)&local_138[8] = v7;
        } else if (v6 == 1) {
            sub_140386530(a1, v3, (void *)v3 + 36, local_138);
        } else if (v6 == 2) {
            v8 = (struct s_140967570_34 *)sub_14037c390(local_b4, a1, v3, (void *)v3 + 36, (void *)v3 + 72);
            *(uint64_u *)local_138 = v8->f0x0_64;
            v9 = v8->f0x8_32;
            *(uint32_u *)&local_138[8] = v9;
        } else if (v6 == 3) {
            v10 = (struct s_140967570_33 *)sub_14037be70(local_c0, a1, v3, (void *)v3 + 36, (void *)v3 + 72, (void *)v3 + 108);
            *(uint64_u *)local_138 = v10->f0x0_64;
            v11 = v10->f0x8_32;
            *(uint32_u *)&local_138[8] = v11;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FSimplex::ComputeMinimumNorm() - Unexpected dimensionality %d", v6) /* likely */;
        }
        v12 = *(uint128_u *)local_138;
        *(uint128_u *)local_e8 = v12;
        local_d8 = local_128;
        local_c8 = local_118;
        v13 = a1->f0x8_f32 - as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6));
        v14 = a1->f0x4_f32 - as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 5, 5));
        v15 = a1->f0x0_f32 - as_f32((uint32_t)v12);
        local_148 = as_u32(v15);
        *(float_u *)local_144 = v14;
        *(float_u *)&local_144[4] = v13;
        v16 = v15 * v15 + v14 * v14 + v13 * v13;
        v17 = v_fconvert32to64x2((uint64_t)as_u32(v16));
        if (0.0 > as_f64((uint64_t)v17)) {
            v18 = as_f64((uint64_t)sqrt(v17, v16, v17, v12) /* likely */);
        } else {
            v18 = as_f64((uint64_t)v_fsqrt64x2(v17));
        }
        v19 = (float)v18;
        if (f32_max_x86(0.001f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0.001f) * 0.001f) >= as_f32((uint32_t)((uint128_t)as_u32(v19 - 0.001f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v20 = 0;
            break;
        }
        sub_14097daa0(&local_108, local_e8);
        v21 = as_f32(local_148);
        v22 = *(float_u *)local_144;
        v23 = *(float_u *)&local_144[4];
        v24 = v21 * v21 + v22 * v22 + v23 * v23;
        if (!(v24 > 1e-8f)) {
            v25 = (uint128_t)as_u32(v21);
        } else {
            v26 = 1.0f / f32_sqrt(v24);
            v27 = v21 * v26;
            local_148 = as_u32(v27);
            *(float_u *)local_144 = v22 * v26;
            *(float_u *)&local_144[4] = v23 * v26;
            v25 = (uint128_t)as_u32(v27);
        }
        v28 = (struct s_140967570_35 *)VCALL(a2, 0)(a2, local_138, &local_148, v25) /* likely */;
        v29 = *(uint128_u *)v28;
        v30 = *(uint128_u *)((void *)v28 + 16);
        v31 = v28->f0x20_32;
        v32 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 5, 5));
        v33 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 2, 2, 6, 6));
        v3 = (struct s_140967570_32 *)local_108;
        if (0.001f >= (as_f32((uint32_t)v29) - *(float_u *)local_e8) * as_f32(local_148) + (v32 - *(float_u *)&local_e8[4]) * *(float_u *)local_144 + (v33 - *(float_u *)&local_e8[8]) * *(float_u *)&local_144[4]) {
            v20 = 1;
            break;
        }
        v34 = *(uint32_u *)local_100;
        if (v34 >= 1) {
            v35 = 0;
            v36 = (void *)v3 + 4;
            v37 = 0;
            for (;;) {
                if (v35 != 0) {
                    v4 = v34;
                    goto continue_b30;
                }
                v38 = v33 - *(float_u *)(v36 + 4);
                v39 = v32 - *(float_u *)v36;
                v40 = as_f32((uint32_t)v29) - *(float_u *)(v36 - 4);
                v41 = 4.0000004e-6f > v39 * v39 + v40 * v40 + v38 * v38 ? 1 : v35;
                v42 = v37 + 1;
                if (v42 >= v34) {
                    if (v41 == 0) break;
                    v4 = v34;
                    goto continue_b30;
                }
                v35 = v41;
                v36 = v36 + 36;
                v37 = v42;
            }
        }
        v43 = v34 + 1;
        *(uint32_u *)local_100 = v43;
        v44 = *(uint32_u *)&local_100[4];
        if (v43 > v44) {
            v45 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 36);
            *(uint32_u *)&local_100[4] = v45;
            if (v3 != NULL || (int32_t)v45 >= 1) {
                v3 = (struct s_140967570_32 *)sub_140324c10(v3, (uint32_t)(v45 * 9) << 2, 8) /* likely */;
                local_108 = (uint64_t)v3;
            }
        }
        v46 = (void *)v3 + (int64_t)v34 * 36;
        *(uint128_u *)v46 = v29;
        *(uint128_u *)(v46 + 16) = v30;
        *(uint32_u *)(v46 + 32) = v31;
        v4 = (uint32_t)v43;
        a2 = (void *)shadow_1;
    continue_b30:
        v47 = v5 + 1;
        if (v47 >= 20) {
            v20 = 2;
            v5 = v47;
            break;
        }
        v5 = v47;
    }
    v48 = (struct s_140967570_36 *)shadow_2;
    v48->f0x0_64 = a1->f0x0_64;
    v48->f0x8_32 = a1->f0x8_32;
    if (v20 != 0) {
        v48->f0x0_64 = *(uint64_u *)local_e8;
        v48->f0x8_32 = *(uint32_u *)&local_e8[8];
    }
    if (v5 == 20) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ClosestPointOnConvexPrimitive() - MaxIters exceeded") /* likely */;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return v20;
}
