/* sub_1407f7330 @ 0x1407f7330
 * 1510 bytes, 53 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f738b sub_14080a340
 *   0x1407f73a7 powf (import)
 *   0x1407f740a sub_1402d7bd0
 *   0x1407f7427 sub_140324c10
 *   0x1407f7486 sub_1402d7bd0
 *   0x1407f74a9 sub_140324c10
 *   0x1407f7503 sub_1402d7bd0
 *   0x1407f7526 sub_140324c10
 *   0x1407f7576 sub_1402d7bd0
 *   0x1407f7599 sub_140324c10
 *   0x1407f767b sqrt (import)
 *   0x1407f7725 sub_1407b7840
 *   0x1407f77b2 sub_1407f7330
 *   0x1407f77ff sub_1402d7bd0
 *   0x1407f7822 sub_140324c10
 *   0x1407f785d memmove (import)
 *   0x1407f7872 sub_1402d7bd0
 *   0x1407f7899 sub_140324c10
 *   0x1407f78d2 sub_140324820
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422dbfa4 g_1422dbfa4 read 4
 *   0x1422dbfb8 g_1422dbfb8 read 4
 * interface:
 *   signature: i32@rax sub_1407f7330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f7330_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7330_3) == 12, "");

struct s_1407f7330_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7330_2) == 12, "");

struct s_1407f7330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7330_32) == 1372, "");

struct s_1407f7330_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7330_33) == 48, "");

struct s_1407f7330_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7330_34) == 16, "");

struct s_1407b7840_3; /* likely: accessed elsewhere (types.h) */

struct s_1407b7840_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f7330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407f7330_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7330_35) == 928, "");

struct s_1407f7330_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7330_36) == 108, "");

struct s_1407f7330_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407f7330_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7330_37) == 928, "");

struct s_1407f7330_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7330_38) == 108, "");

// 0x1407f7330 sub_1407f7330 (1510 bytes)
// likely: the result (heuristic)
int32_t sub_1407f7330(void *a1, uint64_t a2, struct s_1407f7330_2 *a3, struct s_1407f7330_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10)
{
    struct s_1407f7330_32 *v1;
    uint128_t v2, v32, v41;
    float v3, v4, v5, v6, v7, v10, v11, v12, v13, v16, v17, v18, v20, v21, v22, v27, v28, v29, v30, v35,
        v36, v37, v38, v42;
    uint64_t v8, v15, v19, v23, v26, v34, v45, v49, v50, v55;
    struct s_1407f7330_33 *v9;
    uint32_t v14, v33, v53, v54, v57;
    struct s_1407f7330_34 *v24;
    int32_t v25, v39, v43, v46, v47, v48, v52, v56;
    void *v31, *v44;
    double v40;
    struct s_1407f7330_35 *v51;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_d8 = 0;
    v1 = (struct s_1407f7330_32 *)sub_14080a340();
    v2 = powf(2.0f, v_sitof32x4((uint128_t)a10)) /* likely */;
    v3 = v1->f0x558_f32 / as_f32((uint32_t)v2);
    local_d0 = 0;
    *(uint64_u *)local_c8 = 1;
    v4 = v3 * 0.5f;
    v5 = a3->f0x8_f32 + 0.0f;
    v6 = v4 + a3->f0x4_f32;
    v7 = v4 + a3->f0x0_f32;
    v8 = sub_1402d7bd0(1, 0, 12);
    *(uint32_u *)&local_c8[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = NULL;
    } else {
        v9 = (struct s_1407f7330_33 *)sub_140324c10(0, (uint32_t)(v8 * 3) << 2, 8) /* likely */;
        local_d0 = (uint64_t)v9;
    }
    v9->f0x0_f32 = v7;
    v9->f0x4_f32 = v6;
    v9->f0x8_f32 = v5;
    v10 = as_f32(as_u32(v3) ^ 0x80000000) * 0.5f;
    v11 = a3->f0x8_f32 + 0.0f;
    v12 = v4 + a3->f0x4_f32;
    v13 = v10 + a3->f0x0_f32;
    *(uint32_u *)local_c8 = 2;
    if ((int32_t)v8 > 1) {
        v14 = v8;
    } else {
        v15 = sub_1402d7bd0(2, (uint32_t)v8, 12);
        v14 = v15;
        *(uint32_u *)&local_c8[4] = v15;
        if (v9 != NULL || (int32_t)v15 >= 1) {
            v9 = (struct s_1407f7330_33 *)sub_140324c10(v9, (uint32_t)(v15 * 3) << 2, 8) /* likely */;
            local_d0 = (uint64_t)v9;
        }
    }
    v9->f0xc_f32 = v13;
    v9->f0x10_f32 = v12;
    v9->f0x14_f32 = v11;
    v16 = a3->f0x8_f32 + 0.0f;
    v17 = v10 + a3->f0x4_f32;
    v18 = v10 + a3->f0x0_f32;
    *(uint32_u *)local_c8 = 3;
    if ((int32_t)v14 <= 2) {
        v19 = sub_1402d7bd0(3, v14, 12);
        v14 = v19;
        *(uint32_u *)&local_c8[4] = v19;
        if (v9 != NULL || (int32_t)v19 >= 1) {
            v9 = (struct s_1407f7330_33 *)sub_140324c10(v9, (uint32_t)(v19 * 3) << 2, 8) /* likely */;
            local_d0 = (uint64_t)v9;
        }
    }
    v9->f0x18_f32 = v18;
    v9->f0x1c_f32 = v17;
    v9->f0x20_f32 = v16;
    v20 = a3->f0x8_f32 + 0.0f;
    v21 = v10 + a3->f0x4_f32;
    v22 = v4 + a3->f0x0_f32;
    *(uint32_u *)local_c8 = 4;
    if ((int32_t)v14 <= 3) {
        v23 = sub_1402d7bd0(4, v14, 12);
        v14 = v23;
        *(uint32_u *)&local_c8[4] = v23;
        if (v9 != NULL || (int32_t)v23 >= 1) {
            v9 = (struct s_1407f7330_33 *)sub_140324c10(v9, (uint32_t)(v23 * 3) << 2, 8) /* likely */;
            local_d0 = (uint64_t)v9;
        }
    }
    v9->f0x24_f32 = v22;
    v9->f0x28_f32 = v21;
    v9->f0x2c_f32 = v20;
    shadow_2 = 3;
    v24 = (struct s_1407f7330_34 *)a8;
    v25 = 4;
    v26 = 3;
    v27 = -1.0f;
    do {
        if (v25 < 1) goto continue_b49;
        v28 = a4->f0x8_f32;
        v29 = a4->f0x4_f32;
        v30 = a4->f0x0_f32;
        v31 = (void *)v9 + 4;
        v32 = 0xbf800000;
        v33 = 0;
        v34 = 0xffffffff;
        do {
            v35 = *(float_u *)(v31 + 4) - v28;
            v36 = *(float_u *)v31 - v29;
            v37 = *(float_u *)(v31 - 4) - v30;
            v38 = v37 * v37 + v36 * v36 + v35 * v35;
            if (as_f32((uint32_t)v32) > v38 || 0.0f > as_f32((uint32_t)v32)) {
                v32 = (uint128_t)as_u32(v38);
                v34 = v33;
            }
            v39 = v33 + 1;
            v31 = v31 + 12;
            v33 = v39;
        } while ((int32_t)v33 < v25);
        if ((int32_t)v34 < 0) goto continue_b49;
        v40 = (double)as_f32((uint32_t)v32);
        if (0.0 > v40) {
            v41 = sqrt(v31, v26, v38, v32) /* likely */;
            v26 = shadow_2;
        } else {
            v41 = v_fsqrt64x2((uint128_t)as_u64(v40));
        }
        v42 = (float)as_f64((uint64_t)v41);
        if (f32_unordered(v27, -1.0f) || f32_lessgreater(v27, -1.0f)) {
            if (!(*(float_u *)&g_1422dbfb8 > v42 / v27)) goto continue_b49;
        }
        local_d4 = 0;
        v43 = a10 + 1;
        v44 = (void *)v9 + (int64_t)(int32_t)v34 * 12;
        v45 = sub_1407b7840(shadow_0, v44, shadow_3, a5, a6, a7, &local_d4, v43, a9, shadow_1);
        if (v45 != 0) {
            v46 = v24->f0x8_32;
            v47 = v46 + 1;
            v24->f0x8_32 = v47;
            v48 = v24->f0xc_32;
            if (v47 > v48) {
                v49 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 8);
                v24->f0xc_32 = v49;
                v50 = v24->f0x0_64;
                if (v50 != 0 || (int32_t)v49 >= 1) {
                    v24->f0x0_64 = sub_140324c10(v50, (uint32_t)(v49 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(v24->f0x0_64 + ((int64_t)v46 << 3)) = v45;
            local_d8 = local_d8 + 1;
        } else if (local_d4 == (uint32_t)v45) {
            v51 = (struct s_1407f7330_35 *)shadow_0;
            if (*(int32_u *)(v51->f0x398_64 + 104) > 65535) break;
            if (v43 >= *(int32_u *)&g_1422dbfa4) {
                v27 = v42;
            } else {
                v52 = (uint32_t)sub_1407f7330(v51, shadow_1, v44, shadow_3, a5, a6, a7, v24, a9, v43) /* likely */;
                if (v52 <= 0) {
                    v27 = v42;
                }
                local_d8 = local_d8 + v52;
                if (*(int32_u *)(*(uint64_u *)(shadow_0 + 920) + 104) > 65535) break;
            }
        }
        v53 = v25 - (uint32_t)v34;
        if (v53 != 1) {
            memmove(v44, (void *)v9 + (int64_t)(int32_t)(v34 + 1) * 12, (int64_t)(int32_t)(v53 - 1) * 12) /* likely */;
        }
        v54 = v25 - 1;
        *(uint32_u *)local_c8 = v54;
        v55 = sub_1402d7bd0(v54, v14, 12);
        if ((uint32_t)v55 != v14) {
            v14 = v55;
            *(uint32_u *)&local_c8[4] = v55;
            if (v9 != NULL || (int32_t)v55 >= 1) {
                v9 = (struct s_1407f7330_33 *)sub_140324c10(v9, (uint32_t)(v55 * 3) << 2, 8) /* likely */;
                local_d0 = (uint64_t)v9;
            }
        }
        v26 = shadow_2;
        v25 = v54;
        a4 = (struct s_1407f7330_3 *)shadow_3;
    continue_b49:
        v56 = (uint32_t)v26 - 1;
        shadow_2 = v56;
        v26 = (uint32_t)v56;
    } while (v56 > -1);
    v57 = local_d8;
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
    }
    return v57;
}
