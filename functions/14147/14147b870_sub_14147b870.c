/* sub_14147b870 @ 0x14147b870
 * 1899 bytes, 57 blocks, 448 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147b8ac sub_1413b3ef0
 *   0x14147b8e8 (indirect)
 *   0x14147b966 sub_1413b3ef0
 *   0x14147b9f5 sub_14147c3b0
 *   0x14147ba07 (indirect)
 *   0x14147badd cosf (import)
 *   0x14147baed sinf (import)
 *   0x14147bb2a sub_14147c3b0
 *   0x14147bb3c (indirect)
 *   0x14147bc0a sub_14147c3b0
 *   0x14147bc1c (indirect)
 *   0x14147bcfb sub_14147c3b0
 *   0x14147bd0d (indirect)
 *   0x14147bdce sub_1413b3ef0
 *   0x14147bdf7 sub_1413b3ef0
 *   0x14147be2b (indirect)
 *   0x14147be36 class_1420154e0::class_1420154e0
 *   0x14147be46 sub_14135f680
 *   0x14147be77 sub_1413b3f00
 *   0x14147beea sub_14135f700
 *   0x14147bf06 sub_1413b3ef0
 *   0x14147bf35 sub_141459570
 *   0x14147bf55 sub_1413b3ef0
 *   0x14147bf69 sub_14135f700
 *   0x14147bfc6 __security_check_cookie
 * structure: 26 ifs, 1 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015440 g_142015440 stored
 *   0x142015460 g_142015460 stored
 *   0x142015480 g_142015480 addr
 *   0x1420154a0 g_1420154a0 stored
 *   0x1420154c0 g_1420154c0 addr
 *   0x1420161d0 g_1420161d0 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_14147b870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_14147b870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147b870_0) == 104, "");

struct s_141459570_0; /* likely: accessed elsewhere (types.h) */

struct s_14147b870_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147b870_32) == 68, "");

struct class_1420154e0; /* likely: a class, its layout is in types.h */

// 0x14147b870 sub_14147b870 (1899 bytes)
// likely: the result (heuristic)
int32_t sub_14147b870(struct s_14147b870_0 *a1, struct s_141459570_0 *a2)
{
    int32_t v1, v9, v29, v34, v38, v46, v51;
    uint32_t v2, v8, v10, v11, v14, v15, v21, v24, v27, v30, v32, v35, v36, v39, v40, v41, v42, v47, v49,
        v52;
    void *v3, *v5, *v6, *v44, *v48, *v50;
    uint8_t v4, v7, v12, v31, v33, v37;
    struct s_14147b870_32 *v13;
    uint64_t v16, v17, v18, v19, v20, v22, v23, v25, v26, v28, v45;
    struct class_1420154e0 *v43;
    float v53, v54, v55;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[16];
    uint32_t local_90;
    uint8_t local_8c;
    uint32_t local_8b;
    uint16_t local_87;
    uint8_t local_85;

    v1 = a1->f0x50_32 - a1->f0x4c_32;
    local_b0 = (uint64_t)a2;
    a1->f0x29_8 = 0;
    if (v1 <= 0) {
        sub_1413b3ef0(a1);
    }
    v2 = a1->f0x4c_32;
    v3 = (void *)a1->f0x60_64;
    local_c4 = 0;
    local_c8 = 0;
    v4 = *(uint8_t *)(v3 + v2);
    a1->f0x4c_32 = v2 + 1;
    if (a2 == NULL) {
        v5 = *(ptr_u *)&g_14251f348;
    } else {
        v6 = *(ptr_u *)&g_14251f348;
        v5 = (void *)VCALL(v6, 15)(v6) /* likely */;
    }
    local_b8 = (uint64_t)v5;
    if (v4 == 0) {
        return 0;
    }
    v7 = v4;
    v8 = 0;
    do {
        v9 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x29_8 = 0;
        if (v9 <= 0) {
            sub_1413b3ef0(a1);
        }
        v10 = a1->f0x4c_32;
        v11 = v10 + 1;
        v12 = *(uint8_t *)(v10 + a1->f0x60_64);
        a1->f0x4c_32 = v11;
        local_a8 = 0;
        local_a4 = 1;
        local_90 = 0x3f800000;
        local_8b = 0xff0000;
        local_8c = 0;
        local_87 = 0;
        local_85 = 0;
        *(uint64_u *)local_a0 = 0x42c8000042c80000;
        *(uint64_u *)&local_a0[8] = 0;
        if (v12 > 7) {
            v13 = NULL;
            v14 = 0;
        } else {
            switch ((uint64_t)v12) {
            case 0:
                sub_14147c3b0(a1, &local_a8, &local_c4, &local_c8, 13, 1, 31);
                v13 = (struct s_14147b870_32 *)VCALL(v5, 10)(v5, 72, 0) /* likely */;
                if (v13 != NULL) {
                    v13->f0x10_32 = 1;
                    v13->f0x14_8 = 0;
                    v13->f0x0_64 = (uint64_t)&g_141dfa7f0;
                    v13->f0x8_32 = 1;
                    v13->f0x0_64 = (uint64_t)&g_142015440;
                    v13->f0x18_32 = local_a8;
                    v13->f0x1c_32 = local_a4;
                    v13->f0x20_32 = *(uint32_u *)local_a0;
                    v13->f0x24_32 = *(uint32_u *)&local_a0[4];
                    v15 = *(uint32_u *)&local_a0[12];
                    v13->f0x28_32 = *(uint32_u *)&local_a0[8];
                    v13->f0x2c_32 = v15;
                    v13->f0x30_32 = local_90;
                    v16 = (uint64_t)&v13->f0x18_32 - (uint64_t)&local_8c;
                    v17 = (uint64_t)&local_8c;
                    v18 = 2;
                    for (;;) {
                        *(uint32_u *)(v16 + v17 + 28) = *(uint32_u *)v17;
                        v17 = v17 + 4;
                        v19 = v18 - 1;
                        if (v18 != 1) {
                            v18 = v19;
                        } else {
                            break;
                        }
                    }
                    v20 = (uint64_t)&g_142015480;
                    goto L_b15;
                }
                v13 = NULL;
                v14 = 0;
                break;
            case 1:
                sub_14147c3b0(a1, &local_a8, 0, 0, 0, 0, 248);
                v13 = (struct s_14147b870_32 *)VCALL(v5, 10)(v5, 72, 0) /* likely */;
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v13->f0x10_32 = 0;
                    v13->f0x14_8 = 0;
                    v13->f0x0_64 = (uint64_t)&g_141dfa7f0;
                    v13->f0x8_32 = 1;
                    v13->f0x0_64 = (uint64_t)&g_142015440;
                    v13->f0x18_32 = local_a8;
                    v13->f0x1c_32 = local_a4;
                    v13->f0x20_32 = *(uint32_u *)local_a0;
                    v13->f0x24_32 = *(uint32_u *)&local_a0[4];
                    v21 = *(uint32_u *)&local_a0[12];
                    v13->f0x28_32 = *(uint32_u *)&local_a0[8];
                    v13->f0x2c_32 = v21;
                    v13->f0x30_32 = local_90;
                    v22 = (uint64_t)&local_8c;
                    v23 = 2;
                    do {
                        *(uint32_u *)((void *)v13 + 24 - (uint64_t)&local_8c + v22 + 28) = *(uint32_u *)v22;
                        v22 = v22 + 4;
                        v23 = v23 - 1;
                    } while (v23 != 0);
                    v13->f0x3c_64 = 0;
                    v13->f0x0_64 = (uint64_t)&g_142015460;
                    v14 = 0;
                }
                break;
            case 2:
                sub_14147c3b0(a1, &local_a8, 0, 0, 9, 2, 31);
                v13 = (struct s_14147b870_32 *)VCALL(v5, 10)(v5, 72, 0) /* likely */;
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v13->f0x10_32 = 2;
                    v13->f0x14_8 = 0;
                    v13->f0x0_64 = (uint64_t)&g_141dfa7f0;
                    v13->f0x8_32 = 1;
                    v13->f0x0_64 = (uint64_t)&g_142015440;
                    v13->f0x18_32 = local_a8;
                    v13->f0x1c_32 = local_a4;
                    v13->f0x20_32 = *(uint32_u *)local_a0;
                    v13->f0x24_32 = *(uint32_u *)&local_a0[4];
                    v24 = *(uint32_u *)&local_a0[12];
                    v13->f0x28_32 = *(uint32_u *)&local_a0[8];
                    v13->f0x2c_32 = v24;
                    v13->f0x30_32 = local_90;
                    v25 = (uint64_t)&local_8c;
                    v26 = 2;
                    do {
                        *(uint32_u *)((void *)v13 + 24 - (uint64_t)&local_8c + v25 + 28) = *(uint32_u *)v25;
                        v25 = v25 + 4;
                        v26 = v26 - 1;
                    } while (v26 != 0);
                    v13->f0x3c_64 = 0;
                    v13->f0x0_64 = (uint64_t)&g_1420154a0;
                    v14 = 0;
                }
                break;
            case 3:
                sub_14147c3b0(a1, &local_a8, &local_c4, &local_c8, 15, 3, 15);
                v13 = (struct s_14147b870_32 *)VCALL(v5, 10)(v5, 72, 0) /* likely */;
                if (v13 != NULL) {
                    v13->f0x10_32 = 3;
                    v13->f0x14_8 = 0;
                    v13->f0x0_64 = (uint64_t)&g_141dfa7f0;
                    v13->f0x8_32 = 1;
                    v13->f0x0_64 = (uint64_t)&g_142015440;
                    v13->f0x18_32 = local_a8;
                    v13->f0x1c_32 = local_a4;
                    v13->f0x20_32 = *(uint32_u *)local_a0;
                    v13->f0x24_32 = *(uint32_u *)&local_a0[4];
                    v27 = *(uint32_u *)&local_a0[12];
                    v13->f0x28_32 = *(uint32_u *)&local_a0[8];
                    v13->f0x2c_32 = v27;
                    v13->f0x30_32 = local_90;
                    v16 = (uint64_t)&v13->f0x18_32 - (uint64_t)&local_8c;
                    v17 = (uint64_t)&local_8c;
                    v28 = 2;
                    for (;;) {
                        *(uint32_u *)(v16 + v17 + 28) = *(uint32_u *)v17;
                        v17 = v17 + 4;
                        v19 = v28 - 1;
                        if (v28 != 1) {
                            v28 = v19;
                        } else {
                            break;
                        }
                    }
                    v20 = (uint64_t)&g_1420154c0;
                    goto L_b15;
                }
                v13 = NULL;
                v14 = 0;
                break;
            case 4: case 7:
                v29 = a1->f0x50_32 - v11;
                a1->f0x29_8 = 0;
                if (v29 > 0) {
                    v30 = a1->f0x4c_32;
                    v31 = *(uint8_t *)(v30 + a1->f0x60_64);
                    a1->f0x4c_32 = v30 + 1;
                    v13 = NULL;
                    v14 = (uint32_t)(((uint64_t)v31 << 2) + 19) + v31;
                } else {
                    sub_1413b3ef0(a1);
                    v32 = a1->f0x4c_32;
                    v33 = *(uint8_t *)(v32 + a1->f0x60_64);
                    a1->f0x4c_32 = v32 + 1;
                    v13 = NULL;
                    v14 = (uint32_t)(((uint64_t)v33 << 2) + 19) + v33;
                }
                break;
            case 5:
                v34 = a1->f0x50_32 - v11;
                a1->f0x29_8 = 0;
                if (v34 <= 0) {
                    sub_1413b3ef0(a1);
                }
                v35 = a1->f0x4c_32;
                v36 = v35 + 1;
                v37 = *(uint8_t *)(v35 + a1->f0x60_64);
                v38 = a1->f0x50_32 - v36;
                a1->f0x4c_32 = v36;
                a1->f0x29_8 = 0;
                if (v38 > 0) {
                    v39 = a1->f0x4c_32;
                    v40 = *(uint8_t *)(v39 + a1->f0x60_64);
                    a1->f0x4c_32 = v39 + 1;
                    v13 = NULL;
                    v14 = ((uint64_t)(v40 * v37) << 2) + 13;
                } else {
                    sub_1413b3ef0(a1);
                    v41 = a1->f0x4c_32;
                    v42 = *(uint8_t *)(v41 + a1->f0x60_64);
                    a1->f0x4c_32 = v41 + 1;
                    v13 = NULL;
                    v14 = ((uint64_t)(v42 * v37) << 2) + 13;
                }
                break;
            case 6:
                v43 = (struct class_1420154e0 *)VCALL(v5, 10)(v5, 104, 0, 0x140000000) /* likely */;
                if (v43 == NULL) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_14147b870_32 *)class_1420154e0__ctor(v43);
                    if (v13 != NULL) {
                        sub_14135f680(v13);
                    }
                }
                v44 = (void *)&g_1420161d0;
                v45 = 20;
                do {
                    v46 = a1->f0x50_32 - a1->f0x4c_32;
                    a1->f0x29_8 = 0;
                    if (v46 <= 3) {
                        sub_1413b3f00(a1, 4);
                    }
                    v47 = a1->f0x4c_32;
                    v48 = (void *)a1->f0x60_64;
                    local_c0 = *(uint8_t *)(v48 + v47) | ((((((uint32_t)*(uint8_t *)(v48 + (v47 + 3)) << 8) | *(uint8_t *)(v48 + (v47 + 2))) << 8) | *(uint8_t *)(v48 + (v47 + 1))) << 8);
                    v49 = local_c0;
                    a1->f0x4c_32 = v47 + 4;
                    *(uint32_u *)((void *)v13 + ((uint64_t)*(uint8_t *)v44 << 2) + 24) = v49;
                    v44 = v44 + 1;
                    v45 = v45 - 1;
                } while (v45 != 0);
                v50 = (void *)v13 + 88;
                *(uint128_u *)v50 = v_fmul32x4(*(uint128_u *)v50, u128(0x3b8080813b808081, 0x3b8080813b808081));
                sub_14135f700(v13);
                a2 = (struct s_141459570_0 *)local_b0;
                v8 = v8 + 1;
                v14 = 0;
                break;
            default:
                __unreachable();
            }
        }
    L_b45:
        if (a2 != NULL && v13 != NULL) {
            sub_141459570(a2, v13);
            v8 = v8 + 1;
        }
        while (v14 != 0) {
            v51 = a1->f0x50_32 - a1->f0x4c_32;
            a1->f0x29_8 = 0;
            if (v51 <= 0) {
                sub_1413b3ef0(a1);
            }
            a1->f0x4c_32 = a1->f0x4c_32 + 1;
            v14 = v14 - 1;
        }
        if (v13 == NULL) goto continue_b54;
        sub_14135f700(v13);
        goto continue_b54;
    L_b15:
        v52 = local_c4;
        v53 = as_f32(local_c8) * 20.0f;
        v13->f0x0_64 = v20;
        v13->f0x40_32 = v52;
        v13->f0x3c_f32 = v53;
        v54 = as_f32((uint32_t)cosf(v17, v19, v16) /* likely */) * v53;
        v55 = as_f32((uint32_t)sinf(v52) /* likely */) * v53;
        v13->f0x28_f32 = v54;
        v13->f0x2c_f32 = v55;
        v14 = 0;
        goto L_b45;
    continue_b54:
        v7 = v7 - 1;
        v5 = (void *)local_b8;
    } while (v7 != 0);
    return v8;
}
