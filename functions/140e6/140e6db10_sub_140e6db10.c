/* sub_140e6db10 @ 0x140e6db10
 * 900 bytes, 30 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6dd3e (indirect)
 *   0x140e6ddb9 sub_14036fe80
 *   0x140e6ddea (indirect)
 *   0x140e6de39 sub_1404fbc20
 *   0x140e6de61 (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 arg
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140e6db10(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e6db10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6db10_1) == 120, "");

struct class_141e60690; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xb0_64, f0xb8_32, f0xc0_64, f0xc8_32 */

struct s_140e6db10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6db10_32) == 8, "");

// 0x140e6db10 sub_140e6db10 (900 bytes)
// likely: that there is no result (heuristic)
void sub_140e6db10(struct class_141e60690 *a1, struct s_140e6db10_1 *a2, uint128_t a3)
{
    uint64_t v1, v3, v6, v11, v29, v31, v33, v36, v38;
    int32_t v2, v4, v27, v28, v34, v35, v39;
    void *v5, *v8, *v16, *v30, *v32, *v37;
    uint128_t v7;
    int64_t v9;
    float v10, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint8_t v14;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    if ((int32_t)a1->f0xa8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = v1 + a1->f0xa0_64;
            v4 = *(uint32_u *)(v3 + 16);
            if (v4 != 0) {
                if (v4 >= 2) {
                    v5 = *(ptr_u *)(v3 + 8);
                    if (!(*(float_u *)v5 >= as_f32((uint32_t)a3))) {
                        v6 = (int64_t)v4 * 28 + (uint64_t)v5;
                        if (as_f32((uint32_t)a3) >= *(float_u *)(v6 - 28)) {
                            v7 = *(uint32_u *)(v6 - 24);
                            goto continue_b21;
                        }
                        v8 = v5 + 28;
                        v9 = 1;
                        for (;;) {
                            v10 = *(float_u *)v8;
                            if (v10 > as_f32((uint32_t)a3)) break;
                            v9 = v9 + 1;
                            if (v9 >= v4) {
                                v7 = *(uint32_u *)(v6 - 24);
                                goto continue_b21;
                            }
                            v8 = v8 + 28;
                        }
                        v11 = v9 * 28 + (uint64_t)v5;
                        v12 = *(float_u *)(v11 - 28);
                        v13 = v10 - v12;
                        if (v13 > 0.0f) {
                            v14 = *(uint8_t *)(v11 - 4);
                            if (v14 != 2) {
                                v15 = (as_f32((uint32_t)a3) - v12) / v13;
                                if (v14 == 0) {
                                    v16 = (void *)(v11 - 24);
                                    v7 = (uint128_t)as_u32((*(float_u *)(v11 + 4) - *(float_u *)v16) * v15 + *(float_u *)v16);
                                    goto continue_b21;
                                }
                                v17 = v15 * v15;
                                v18 = v17 * v15;
                                v19 = v17 * 3.0f;
                                v20 = v18 + v18;
                                v21 = *(float_u *)(v11 + 8);
                                v22 = (v18 - v17) * *(float_u *)(v11 + 16);
                                v23 = *(float_u *)(v11 - 16);
                                v24 = (v18 - (v17 + v17) + v15) * *(float_u *)(v11 - 8);
                                v25 = (v19 - v20) * *(float_u *)(v11 + 4);
                                v26 = (v20 - v19 + 1.0f) * *(float_u *)(v11 - 24);
                                if (*(uint8_t *)(v3 + 24) != 2) {
                                    v7 = (uint128_t)as_u32(v23 * v13 * v24 + v26 + v25 + v21 * v13 * v22);
                                    goto continue_b21;
                                }
                                v7 = insert128(a3, as_u32(v24 * v23 + v26 + v25 + v21 * v22), 0, 32);
                                goto continue_b21;
                            }
                        }
                        v7 = *(uint32_u *)(v11 - 24);
                        goto continue_b21;
                    }
                }
                v7 = *(uint32_u *)(*(uint64_u *)(v3 + 8) + 4);
            } else {
                v7 = 0;
            }
        continue_b21:
            VCALL(&a2->f0x70_64, 3)((void *)a2 + 112, *(uint64_u *)v3, v7) /* likely */;
            v27 = v2 + 1;
            v1 = v1 + 32;
            v2 = v27;
        } while (v2 < (int32_t)a1->f0xa8_32);
    }
    if ((int32_t)a1->f0xb8_32 >= 1) {
        v28 = 0;
        v29 = 0;
        do {
            sub_14036fe80(((int64_t)v28 << 5) + (a1->f0xb0_64 + 8), local_a8, a3, &g_1423e7980, 0);
            v30 = (void *)a1->f0xb0_64;
            v31 = *(uint64_u *)local_a8;
            *(uint32_u *)&local_98[8] = *(uint32_u *)&local_a8[8];
            v32 = (void *)a2->f0x70_64;
            v33 = *(uint64_u *)(v30 + v29);
            *(uint64_u *)local_98 = v31;
            VTCALL(v32, 4)((void *)a2 + 112, v33, local_98) /* likely */;
            v34 = v28 + 1;
            v28 = v34;
            v29 = v29 + 32;
        } while (v28 < (int32_t)a1->f0xb8_32);
    }
    if ((int32_t)a1->f0xc8_32 >= 1) {
        v35 = 0;
        v36 = 0;
        do {
            sub_1404fbc20(((int64_t)v35 << 5) + (a1->f0xc0_64 + 8), local_98, a3, &g_1422b1520, 0);
            v37 = (void *)a2->f0x70_64;
            v38 = *(uint64_u *)(v36 + a1->f0xc0_64);
            *(uint128_u *)local_a8 = *(uint128_u *)local_98;
            VTCALL(v37, 5)((void *)a2 + 112, v38, local_a8) /* likely */;
            v39 = v35 + 1;
            v35 = v39;
            v36 = v36 + 32;
        } while (v35 < (int32_t)a1->f0xc8_32);
    }
    return;
}
