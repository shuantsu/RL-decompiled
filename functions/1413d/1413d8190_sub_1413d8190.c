/* sub_1413d8190 @ 0x1413d8190
 * 1245 bytes, 43 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d81c5 (indirect)
 *   0x1413d81ef (indirect)
 *   0x1413d81fa (indirect)
 *   0x1413d8205 (indirect)
 *   0x1413d829b sub_1413d7d20
 *   0x1413d8345 sub_141431430
 *   0x1413d835b sub_1413d4bc0
 *   0x1413d8368 (indirect)
 *   0x1413d839e (indirect)
 *   0x1413d84b6 sub_141462000
 *   0x1413d8597 sub_141461800
 *   0x1413d85af (indirect)
 *   0x1413d85c6 sub_141430cc0
 *   0x1413d85d8 sub_1414637e0
 *   0x1413d8649 sub_14135f700
 *   0x1413d8658 sub_14135f700
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1413d8190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d4bc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413d8190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[48];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[164];
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d8190_32) == 384, "");

struct s_141431430_1; /* likely: accessed elsewhere (types.h) */

struct s_141462000_1; /* likely: accessed elsewhere (types.h) */

struct s_141461800_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413d8190 sub_1413d8190 (1245 bytes)
// likely: the result (heuristic)
int8_t sub_1413d8190(void *a1, struct s_1413d4bc0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v20, v21, v22, v31, v35, v36, v39, v40, v43;
    uint32_t v2, v3, v5, v7, v8, v9, v10, v11, v12, v14, v18, v19, v23, v24, v27, v28, v29, v32, v33,
        v34, v37, v38, v41, v42, v44;
    float v4, v6;
    struct s_1413d8190_32 *v13;
    struct s_141431430_1 *v15;
    uint8_t v16, v30;
    uint128_t v17;
    void *v25, *v26;
    struct s_14135f700_0 *v45;
    struct s_14135f700_0 *v46;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_60[16];

    *(uint128_u *)local_60 = 0;
    v1 = a3;
    VCALL(a1, 5)(a1, v1, &local_78) /* likely */;
    v2 = local_70;
    v3 = v2 & 6;
    if (v3 == 0) {
        v4 = as_f32((uint32_t)VCALL(a4, 2)(a4, __noarg, __noarg, v3) /* likely */);
        v5 = local_70;
    } else if (v3 == 2) {
        v4 = as_f32((uint32_t)VCALL(a4, 3)(a4, __noarg, __noarg, v3) /* likely */);
        v5 = local_70;
    } else if (v3 != 4) {
        v5 = v2;
        v4 = 1.0f;
    } else {
        v4 = as_f32((uint32_t)VCALL(a4, 4)(a4, __noarg, __noarg, v3) /* likely */);
        v5 = local_70;
    }
    v6 = as_f32(local_78) * v4;
    v7 = v5 & 0x30;
    if (v7 != 0 || ((uint8_t)v5 & 0xc0) != 0) {
        if (v7 == 16) {
            v8 = 3;
        } else if (v7 != 32) {
            v8 = 2;
        } else {
            v8 = 0;
        }
        v9 = v5 & 0xc0;
        if (v9 == 64) {
            v10 = 0;
        } else if (v9 != 128) {
            v10 = 2;
        } else {
            v10 = v9 - 127;
        }
        v11 = v5 & 0x300;
        if (v11 == 256) {
            v12 = 0;
        } else if (v11 != 512) {
            v12 = 2;
        } else {
            v12 = 1;
        }
        v13 = (struct s_1413d8190_32 *)a7;
        v14 = local_6c;
        v13->f0x8c_32 = v8;
        v15 = (struct s_141431430_1 *)a8;
        v13->f0x88_f32 = v6 * 0.5f;
        v13->f0x98_32 = v14;
        v13->f0x90_32 = v10;
        v13->f0x94_32 = v12;
        sub_141431430((void *)v13 + 80, v15);
        sub_1413d4bc0(a1, a2, v1, a4, v13);
        VCALL(&v13->f0x50_64, 1)((void *)v13 + 80) /* likely */;
        if (v13->f0x150_32 == 0) {
            v16 = 0;
        } else {
            v17 = a6;
            v18 = a5;
            v19 = 0;
            do {
                VCALL(&v13->f0x178_64, 1)((void *)v13 + 376) /* likely */;
                v20 = v19 & 0xf;
                v21 = (uint64_t)v19 >> 4 << 3;
                v22 = v20 << 3;
                v23 = *(uint32_u *)(*(uint64_u *)(v13->f0x168_64 + v21) + v22 + 4) & 0xfffffff;
                if (v23 != 0) {
                    v24 = 0;
                    do {
                        v25 = *(ptr_u *)(v13->f0x168_64 + v21);
                        v26 = v25 + v22;
                        v27 = *(uint32_u *)(v26 + 4) & 0xfffffff;
                        v28 = (v24 >= v27 ? v24 - v27 : v24) + *(uint32_u *)v26;
                        v29 = v24 + 1;
                        a4 = (void *)(((uint64_t)(v28 & 0xf) << 4) + *(uint64_u *)(v13->f0x140_64 + ((uint64_t)v28 >> 4 << 3)));
                        v30 = *(uint8_t *)(a4 + 12);
                        if (v30 < 2) {
                            VCALL(&v13->f0x50_64, 4)((void *)v13 + 80, v27, v25, v20) /* likely */;
                            v24 = v29;
                        } else if (v30 != 2) {
                            if (v30 != 3) {
                                v24 = v29;
                            } else {
                                v31 = *(uint64_u *)(v13->f0x168_64 + v21) + v22;
                                v32 = *(uint32_u *)(v31 + 4) & 0xfffffff;
                                v33 = (v29 >= v32 ? v29 - v32 : v29) + *(uint32_u *)v31;
                                v34 = v24 + 2;
                                v35 = ((uint64_t)(v33 & 0xf) << 4) + *(uint64_u *)(v13->f0x140_64 + ((uint64_t)v33 >> 4 << 3));
                                v36 = *(uint64_u *)(v13->f0x168_64 + v21) + v22;
                                v37 = *(uint32_u *)(v36 + 4) & 0xfffffff;
                                v38 = (v34 >= v37 ? v34 - v37 : v34) + *(uint32_u *)v36;
                                v39 = ((uint64_t)(v38 & 0xf) << 4) + *(uint64_u *)(v13->f0x140_64 + ((uint64_t)v38 >> 4 << 3));
                                sub_141461800((void *)v13 + 80, a8, *(uint32_u *)a4, *(uint32_u *)(a4 + 4), *(uint32_u *)v35, *(uint32_u *)(v35 + 4), *(uint32_u *)v39, *(uint32_u *)(v39 + 4));
                                v24 = v24 + 3;
                            }
                        } else {
                            v40 = *(uint64_u *)(v13->f0x168_64 + v21) + v22;
                            v41 = *(uint32_u *)(v40 + 4) & 0xfffffff;
                            v42 = (v29 >= v41 ? v29 - v41 : v29) + *(uint32_u *)v40;
                            v43 = ((uint64_t)(v42 & 0xf) << 4) + *(uint64_u *)(v13->f0x140_64 + ((uint64_t)v42 >> 4 << 3));
                            sub_141462000((void *)v13 + 80, a8, *(uint32_u *)a4, *(uint32_u *)(a4 + 4), *(uint32_u *)v43, *(uint32_u *)(v43 + 4));
                            v24 = v24 + 2;
                        }
                    } while (v24 < v23);
                }
                sub_141430cc0((void *)v13 + 80, (void *)v13 + 376);
                if ((uint8_t)sub_1414637e0((void *)v13 + 376, v18, v17) != 0) {
                    v16 = 1;
                    goto L_b36;
                }
                v44 = v19 + 1;
                v19 = v44;
            } while (v19 < v13->f0x150_32);
            v16 = 0;
        }
    } else {
        v16 = (uint8_t)sub_1413d7d20(a1, a2, v1, a4, v6, a5, a6, a7, a8);
    }
L_b36:
    v45 = *(ptr_u *)&local_60[8];
    if (v45 != NULL) {
        sub_14135f700(v45);
    }
    v46 = *(ptr_u *)local_60;
    if (v46 != NULL) {
        sub_14135f700(v46);
    }
    return v16;
}
