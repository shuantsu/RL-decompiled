/* sub_14065bcb0 @ 0x14065bcb0
 * 800 bytes, 54 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065bdc4 sub_14080cf10
 *   0x14065be20 sub_14094ce20
 *   0x14065be91 memmove (import)
 *   0x14065beae sub_1402d7bd0
 *   0x14065bede sub_140324c10
 *   0x14065bf91 sub_14065bcb0
 * structure: 30 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb664 g_1424fb664 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14065bcb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065bcb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065bcb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* struct s_14065bcb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bcb0_1) == 1048, "");

struct s_14065bcb0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14065bcb0_0) == 960, "");

struct s_14065bcb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[791];
    uint64_t f0x410_64; /* struct s_14065bcb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bcb0_32) == 1048, "");

struct s_14065bcb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bcb0_33) == 697, "");

struct s_14065bcb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bcb0_34) == 697, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14065bcb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[791];
    uint64_t f0x410_64; /* struct s_14065bcb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bcb0_35) == 1048, "");

struct s_14065bcb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065bcb0_36) == 696, "");

// 0x14065bcb0 sub_14065bcb0 (800 bytes)
// likely: the result (heuristic)
int32_t sub_14065bcb0(struct s_14065bcb0_0 *a1, struct s_14065bcb0_1 *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v9, v13, v19, v26, v29;
    int32_t v2, v15, v22, v25, v31, v34;
    void *v3, *v4, *v17, *v28;
    int64_t v5;
    uint64_t v6, v7, v16, v23, v24, v27, v30, v32, v33;
    struct s_14065bcb0_32 *v8;
    struct s_14065bcb0_33 *v10;
    struct s_14065bcb0_34 *v11, *v20;
    bool v12;
    float v14;
    struct s_14065bcb0_35 *v18;
    struct s_14065bcb0_36 *v21;

    v1 = a5;
    if ((a1->f0x388_8 & 2) != 0) {
        return (uint32_t)(*(int32_u *)&g_1424fb664 > 0);
    }
    v2 = a1->f0x398_32;
    if (v2 < 1) {
        return (uint32_t)(*(int32_u *)&g_1424fb664 > 0);
    }
    v3 = (void *)a1->f0x390_64;
    v4 = v3 + 144;
    v5 = 0;
    for (;;) {
        if ((*(uint32_u *)v4 & 0x1000) != 0) break;
        v5 = v5 + 1;
        if (v5 >= v2) {
            return (uint32_t)(*(int32_u *)&g_1424fb664 > 0);
        }
        v4 = v4 + 152;
    }
    if (a2 == NULL || a3 < 0 || a3 >= v2) {
        return (uint32_t)(*(int32_u *)&g_1424fb664 > 0);
    }
    v6 = (int64_t)a3 * 152;
    v7 = v6 + (uint64_t)v3;
    if ((*(uint32_u *)(v7 + 144) & 0x1000) == 0) {
        return (uint32_t)(*(int32_u *)&g_1424fb664 > 0);
    }
    v8 = *(ptr_u *)v7;
    if ((void *)v8 == a2) {
        v9 = 1;
    } else if (v8 == NULL) {
        v9 = 1;
    } else if ((v8->f0xf8_8 & 0x10) != 0) {
        v9 = 1;
    } else {
        v10 = (struct s_14065bcb0_33 *)v8->f0x410_64;
        if (v10 == NULL || (v10->f0x2b8_8 & 0x40) != 0) {
            v11 = (struct s_14065bcb0_34 *)a2->f0x410_64;
            if (v11 == NULL) {
                v9 = 0;
            } else if ((v11->f0x2b8_8 & 0x40) == 0) {
                v9 = 1;
            } else {
                v9 = 0;
            }
        } else {
            v9 = 0;
        }
    }
    v12 = (uint32_t)sub_14080cf10(a2, 0) != 0;
    if (!v12 && ((int8_t)a1->f0x388_8 < 0 || (*(uint32_u *)(v6 + a1->f0x390_64 + 144) & 0x80000) != 0)) {
        return 0;
    }
    if (v9 == 0 || (!v12 && (a1->f0x268_8 & 0x10) != 0)) {
        v13 = 0;
        return v13;
    }
    v14 = *(float_u *)(v6 + a1->f0x390_64 + 8);
    if (!(as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) >= v14)) {
        v13 = 0;
        return v13;
    }
    if (a4 == 0) {
        if ((int32_t)a1->f0x3b8_32 >= 1) {
            v15 = 0;
            v16 = 0;
            do {
                v17 = (void *)a1->f0x3b0_64;
                v18 = *(ptr_u *)(v17 + v16);
                if (v18 != NULL) {
                    if ((v18->f0xf8_8 & 0x10) != 0) {
                        v19 = v15;
                        goto continue_b42;
                    }
                    v20 = (struct s_14065bcb0_34 *)a2->f0x410_64;
                    if (v20 == NULL) {
                        v19 = v15;
                        goto continue_b42;
                    }
                    v21 = (struct s_14065bcb0_36 *)v18->f0x410_64;
                    if (v21 != NULL && v21->f0x2b0_64 != v20->f0x2b0_64) {
                        v13 = 0;
                        return v13;
                    }
                    v19 = v15;
                } else {
                    v19 = v15 - 1;
                    v16 = v16 - 8;
                    v22 = a1->f0x3b8_32 + ~v15;
                    if (v22 != 0) {
                        memmove(v17 + ((int64_t)v15 << 3), v17 + ((int64_t)(v15 + 1) << 3), (int64_t)v22 << 3, v17) /* likely */;
                    }
                    a1->f0x3b8_32 = a1->f0x3b8_32 - 1;
                    v23 = sub_1402d7bd0(a1->f0x3b8_32, a1->f0x3bc_32, 8);
                    if ((uint32_t)v23 == a1->f0x3bc_32) goto continue_b42;
                    a1->f0x3bc_32 = v23;
                    v24 = a1->f0x3b0_64;
                    if (v24 != 0 || (int32_t)v23 >= 1) {
                        a1->f0x3b0_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                    }
                }
            continue_b42:
                v25 = v19 + 1;
                v15 = v25;
                v16 = v16 + 8;
            } while (v15 < (int32_t)a1->f0x3b8_32);
        }
    }
    if (v1 != 0) {
        v13 = 1;
        return v13;
    }
    v26 = *(uint32_u *)&g_1424fb664 + 1;
    *(uint32_u *)&g_1424fb664 = v26;
    v27 = v6 + a1->f0x390_64;
    v28 = (void *)(v27 + 136);
    if (*(int32_u *)v28 < 1) {
        v29 = v26;
        *(uint32_u *)&g_1424fb664 = v29 - 1;
        return 1;
    }
    v30 = 0;
    v31 = 0;
    do {
        v32 = *(uint64_u *)(v27 + 128) + v30;
        v33 = *(uint64_u *)v32;
        if (v33 == 0) goto continue_b48;
        if ((uint32_t)sub_14065bcb0(v33, a2, *(uint32_u *)(v32 + 8), a4, 1) /* likely */ == 0) {
            *(uint32_u *)&g_1424fb664 = *(uint32_u *)&g_1424fb664 - 1;
            v13 = 0;
            return v13;
        }
    continue_b48:
        v34 = v31 + 1;
        v30 = v30 + 16;
        v31 = v34;
    } while (v31 < *(int32_u *)v28);
    v29 = *(uint32_u *)&g_1424fb664;
    *(uint32_u *)&g_1424fb664 = v29 - 1;
    return 1;
}
