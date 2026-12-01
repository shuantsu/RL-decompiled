/* sub_14065bfd0 @ 0x14065bfd0
 * 957 bytes, 61 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065c11e sub_14080cf10
 *   0x14065c17d sub_14094ce20
 *   0x14065c201 memmove (import)
 *   0x14065c21e sub_1402d7bd0
 *   0x14065c24e sub_140324c10
 *   0x14065c300 sub_14065bcb0
 * structure: 29 ifs, 0 switches, 4 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb664 g_1424fb664 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14065bfd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065bfd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065bfd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* struct s_14065bfd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bfd0_1) == 1048, "");

struct s_14065bfd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[287];
    uint8_t f0x388_8;
    uint8_t _pad_0x389[7];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[20];
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bfd0_0) == 960, "");

struct s_14065bfd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[791];
    uint64_t f0x410_64; /* struct s_14065bfd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bfd0_32) == 1048, "");

struct s_14065bfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bfd0_33) == 697, "");

struct s_14065bfd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bfd0_34) == 697, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14065bfd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[791];
    uint64_t f0x410_64; /* struct s_14065bfd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bfd0_35) == 1048, "");

struct s_14065bfd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bfd0_36) == 696, "");

struct s_14065bcb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14065bfd0 sub_14065bfd0 (957 bytes)
// likely: the result (heuristic)
int32_t sub_14065bfd0(struct s_14065bfd0_0 *a1, struct s_14065bfd0_1 *a2, uint64_t a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v14, v21, v28, v32, v36;
    int32_t v3, v6, v7, v17, v24, v27, v35;
    int64_t v4, v9;
    uint64_t v5, v10, v18, v25, v26, v29, v31, v33;
    void *v8, *v19, *v30;
    struct s_14065bfd0_32 *v11;
    struct s_14065bfd0_33 *v12;
    struct s_14065bfd0_34 *v13, *v22;
    bool v15;
    float v16;
    struct s_14065bfd0_35 *v20;
    struct s_14065bfd0_36 *v23;
    struct s_14065bcb0_0 *v34;

    v1 = a6;
    v2 = a5;
    v3 = (int32_t)a3 < a4 ? (uint32_t)1 : 0xffffffff;
    v4 = (int32_t)a3;
    v5 = v4 * 152;
    v6 = a3;
    for (;;) {
        if ((a1->f0x388_8 & 2) == 0) {
            v7 = a1->f0x398_32;
            if (v7 >= 1) {
                v8 = (void *)(a1->f0x390_64 + 144);
                v9 = 0;
                do {
                    if ((*(uint32_u *)v8 & 0x1000) == 0) goto continue_14065c068;
                    if (a2 == NULL || v4 < 0 || (int32_t)a3 >= (int32_t)a1->f0x398_32) break;
                    v10 = a1->f0x390_64 + v5;
                    if ((*(uint32_u *)(v10 + 144) & 0x1000) == 0) break;
                    v11 = *(ptr_u *)v10;
                    if ((void *)v11 != a2 && v11 != NULL && (v11->f0xf8_8 & 0x10) == 0) {
                        v12 = (struct s_14065bfd0_33 *)v11->f0x410_64;
                        if (v12 == NULL || (v12->f0x2b8_8 & 0x40) != 0) {
                            v13 = (struct s_14065bfd0_34 *)a2->f0x410_64;
                            if (v13 != NULL && (v13->f0x2b8_8 & 0x40) == 0) goto L_14065c118;
                        }
                        v14 = 0;
                        goto L_b23;
                    }
                L_14065c118:
                    v14 = 1;
                L_b23:
                    v15 = (uint32_t)sub_14080cf10(a2, 0) != 0;
                    if (!v15 && ((int8_t)a1->f0x388_8 < 0 || (*(uint32_u *)(a1->f0x390_64 + v5 + 144) & 0x80000) != 0)) {
                        return 0;
                    }
                    if (v14 != 0 && (v15 || (a1->f0x268_8 & 0x10) == 0)) {
                        v16 = *(float_u *)(a1->f0x390_64 + v5 + 8);
                        if (as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) >= v16) {
                            if (v2 == 0) {
                                if ((int32_t)a1->f0x3b8_32 >= 1) {
                                    v17 = 0;
                                    v18 = 0;
                                    for (;;) {
                                        v19 = (void *)a1->f0x3b0_64;
                                        v20 = *(ptr_u *)(v19 + v18);
                                        if (v20 != NULL) {
                                            if ((v20->f0xf8_8 & 0x10) != 0) {
                                                v21 = v17;
                                                goto continue_b44;
                                            }
                                            v22 = (struct s_14065bfd0_34 *)a2->f0x410_64;
                                            if (v22 == NULL) {
                                                v21 = v17;
                                                goto continue_b44;
                                            }
                                            v23 = (struct s_14065bfd0_36 *)v20->f0x410_64;
                                            if (v23 != NULL && v23->f0x2b0_64 != v22->f0x2b0_64) goto L_b54;
                                            v21 = v17;
                                        } else {
                                            v21 = v17 - 1;
                                            v18 = v18 - 8;
                                            v24 = a1->f0x3b8_32 + ~v17;
                                            if (v24 != 0) {
                                                memmove(v19 + ((int64_t)v17 << 3), v19 + ((int64_t)(v17 + 1) << 3), (int64_t)v24 << 3, v19) /* likely */;
                                            }
                                            a1->f0x3b8_32 = a1->f0x3b8_32 - 1;
                                            v25 = sub_1402d7bd0(a1->f0x3b8_32, a1->f0x3bc_32, 8);
                                            if ((uint32_t)v25 == a1->f0x3bc_32) goto continue_b44;
                                            a1->f0x3bc_32 = v25;
                                            v26 = a1->f0x3b0_64;
                                            if (v26 != 0 || (int32_t)v25 >= 1) {
                                                a1->f0x3b0_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                                            }
                                        }
                                    continue_b44:
                                        v27 = v21 + 1;
                                        if (v27 >= (int32_t)a1->f0x3b8_32) break;
                                        v17 = v27;
                                        v18 = v18 + 8;
                                    }
                                }
                            }
                            if (v1 != 0) {
                                v28 = 1;
                                goto L_b56;
                            }
                            *(uint32_u *)&g_1424fb664 = *(uint32_u *)&g_1424fb664 + 1;
                            v29 = v5 + a1->f0x390_64;
                            v30 = (void *)(v29 + 136);
                            if (*(int32_u *)v30 >= 1) {
                                v31 = 0;
                                v32 = 0;
                                for (;;) {
                                    v33 = v31 + *(uint64_u *)(v29 + 128);
                                    v34 = *(ptr_u *)v33;
                                    if (v34 != NULL) {
                                        if ((uint32_t)sub_14065bcb0(v34, a2, *(uint32_u *)(v33 + 8), v2, 1) == 0) {
                                            *(uint32_u *)&g_1424fb664 = *(uint32_u *)&g_1424fb664 - 1;
                                            goto L_b54;
                                        }
                                    }
                                    v35 = v32 + 1;
                                    if (v35 >= *(int32_u *)v30) break;
                                    v31 = v31 + 16;
                                    v32 = v35;
                                }
                            }
                            *(uint32_u *)&g_1424fb664 = *(uint32_u *)&g_1424fb664 - 1;
                            v28 = 1;
                            goto L_b56;
                        L_b54:;
                        }
                    }
                    v28 = 0;
                L_b56:
                    a3 = (uint32_t)v6;
                    goto L_b7;
                continue_14065c068:
                    v9 = v9 + 1;
                    v8 = v8 + 152;
                } while (v9 < v7);
            }
        }
        v28 = *(int32_u *)&g_1424fb664 > 0;
    L_b7:
        if (v28 == 0) {
            return 0;
        }
        v6 = (uint32_t)a3 + v3;
        v4 = v4 + v3;
        if (v4 == a4) {
            v36 = 1;
            break;
        }
        a3 = (uint32_t)v6;
        v5 = v5 + (int64_t)v3 * 152;
    }
    return v36;
}
