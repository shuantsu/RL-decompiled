/* sub_1403f3c20 @ 0x1403f3c20
 * 848 bytes, 60 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f3c47 sub_1403775a0
 *   0x1403f3ced sub_1403f3950
 *   0x1403f3d4c sub_1402d7bd0
 *   0x1403f3d69 sub_140324c10
 *   0x1403f3dab sub_1402d7bd0
 *   0x1403f3dc8 sub_140324c10
 *   0x1403f3df7 sub_1402d7bd0
 *   0x1403f3e14 sub_140324c10
 *   0x1403f3e44 sub_1402d7bd0
 *   0x1403f3e61 sub_140324c10
 *   0x1403f3eb5 sub_1402d7bd0
 *   0x1403f3ed2 sub_140324c10
 *   0x1403f3f02 sub_1402d7bd0
 *   0x1403f3f1f sub_140324c10
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1403f3c20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403f2f70_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403f3c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f3c20_1) == 12, "");

struct s_1403f3c20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f3c20_0) == 40, "");

// 0x1403f3c20 sub_1403f3c20 (848 bytes)
// likely: that there is no result (heuristic)
void sub_1403f3c20(struct s_1403f3c20_0 *a1, struct s_1403f3c20_1 *a2, float a3)
{
    int32_t v1, v6, v7, v8, v9, v15, v16, v17, v18, v20, v21, v22, v23, v27, v28, v30, v31, v34, v35,
        v36, v37, v39, v40, v41, v42;
    uint32_t v2, v3, v4, v5;
    uint64_t v10, v12, v13, v19, v24, v25, v32, v33, v38, v43;
    bool v11;
    void *v14, *v29;
    int64_t v26;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x8_32;
    sub_1403775a0(&local_58, a2->f0x0_64, (uint32_t)v1);
    if (as_f32(local_4c & 0x7fffffff) >= a3 || as_f32(local_58 & 0x7fffffff) >= a3) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (as_f32(local_48 & 0x7fffffff) >= a3 || as_f32(local_54 & 0x7fffffff) >= a3) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (as_f32((uint32_t)((uint128_t)local_44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a3) {
        v4 = 1;
    } else if (as_f32((uint32_t)((uint128_t)local_50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= a3) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v2 != 0 || v3 != 0 || v4 != 0) {
        v5 = (a1->f0x24_32 & 1) << 27;
        a1->f0x20_32 = 1;
        v6 = a1->f0x1c_32;
        v7 = a1->f0x18_32;
        v8 = v7 + 4;
        a1->f0x18_32 = v8;
        if (v8 > v6) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v6, 1);
            a1->f0x1c_32 = v9;
            v10 = a1->f0x10_64;
            if (v10 != 0 || v9 >= 1) {
                a1->f0x10_64 = sub_140324c10(v10, (uint32_t)v9, 8) /* likely */;
            }
        }
        *(uint32_u *)(v7 + a1->f0x10_64) = ((((((v4 | 4) << 1) | v3) << 1) | v2) << 24) | v5 | ((uint32_t)v1 & 0xffffff);
        v11 = v1 < 1;
        if (!v11) {
            if (v2 == 0) {
                if (!v11) {
                    v12 = 0;
                    v13 = v1;
                    do {
                        v14 = (void *)a2->f0x0_64;
                        if (v3 != 0) {
                            v15 = a1->f0x18_32;
                            v16 = a1->f0x1c_32;
                            v17 = v15 + 4;
                            a1->f0x18_32 = v17;
                            if (v17 > v16) {
                                v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 1);
                                a1->f0x1c_32 = v18;
                                v19 = a1->f0x10_64;
                                if (v19 != 0 || v18 >= 1) {
                                    a1->f0x10_64 = sub_140324c10(v19, (uint32_t)v18, 8) /* likely */;
                                }
                            }
                            *(uint32_u *)(v15 + a1->f0x10_64) = *(uint32_u *)(v14 + v12 + 4);
                        }
                        if (v4 == 0) goto continue_b55;
                        v20 = a1->f0x18_32;
                        v21 = a1->f0x1c_32;
                        v22 = v20 + 4;
                        a1->f0x18_32 = v22;
                        if (v22 > v21) {
                            v23 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 1);
                            a1->f0x1c_32 = v23;
                            v24 = a1->f0x10_64;
                            if (v24 != 0 || v23 >= 1) {
                                a1->f0x10_64 = sub_140324c10(v24, (uint32_t)v23, 8) /* likely */;
                            }
                        }
                        *(uint32_u *)(v20 + a1->f0x10_64) = *(uint32_u *)(v14 + v12 + 8);
                    continue_b55:
                        v12 = v12 + 12;
                        v13 = v13 - 1;
                    } while (v13 != 0);
                }
            } else {
                v25 = 0;
                v26 = (uint32_t)v1;
                do {
                    v27 = a1->f0x18_32;
                    v28 = a1->f0x1c_32;
                    v29 = (void *)a2->f0x0_64;
                    v30 = v27 + 4;
                    a1->f0x18_32 = v30;
                    if (v30 > v28) {
                        v31 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v28, 1);
                        a1->f0x1c_32 = v31;
                        v32 = a1->f0x10_64;
                        if (v32 != 0 || v31 >= 1) {
                            a1->f0x10_64 = sub_140324c10(v32, (uint32_t)v31, 8) /* likely */;
                        }
                    }
                    v33 = v25 + (uint64_t)v29;
                    *(uint32_u *)(v27 + a1->f0x10_64) = *(uint32_u *)v33;
                    if (v3 != 0) {
                        v34 = a1->f0x18_32;
                        v35 = a1->f0x1c_32;
                        v36 = v34 + 4;
                        a1->f0x18_32 = v36;
                        if (v36 > v35) {
                            v37 = (uint32_t)sub_1402d7bd0((uint32_t)v36, (uint32_t)v35, 1);
                            a1->f0x1c_32 = v37;
                            v38 = a1->f0x10_64;
                            if (v38 != 0 || v37 >= 1) {
                                a1->f0x10_64 = sub_140324c10(v38, (uint32_t)v37, 8) /* likely */;
                            }
                        }
                        *(uint32_u *)(v34 + a1->f0x10_64) = *(uint32_u *)(v33 + 4);
                    }
                    if (v4 == 0) goto continue_b39;
                    v39 = a1->f0x18_32;
                    v40 = a1->f0x1c_32;
                    v41 = v39 + 4;
                    a1->f0x18_32 = v41;
                    if (v41 > v40) {
                        v42 = (uint32_t)sub_1402d7bd0((uint32_t)v41, (uint32_t)v40, 1);
                        a1->f0x1c_32 = v42;
                        v43 = a1->f0x10_64;
                        if (v43 != 0 || v42 >= 1) {
                            a1->f0x10_64 = sub_140324c10(v43, (uint32_t)v42, 8) /* likely */;
                        }
                    }
                    *(uint32_u *)(v39 + a1->f0x10_64) = *(uint32_u *)(v33 + 8);
                continue_b39:
                    v25 = v25 + 12;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
        }
        a1->f0x0_32 = 0;
        a1->f0x8_64 = 0;
    } else {
        sub_1403f3950(a1, a2);
    }
    return;
}
