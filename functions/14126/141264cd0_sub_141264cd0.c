/* sub_141264cd0 @ 0x141264cd0
 * source (likely, from 3 reporter calls): crypto\x509\pcy_tree.c:400-420
 * 632 bytes, 39 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141264cea __chkstk
 *   0x141264d16 sub_141242660
 *   0x141264d25 sub_1411ec540
 *   0x141264d39 sub_1411ec790
 *   0x141264d48 sub_1411ec540
 *   0x141264d56 sub_1411ec790
 *   0x141264d69 sub_1412ba9e0
 *   0x141264d7e ossl_policy_level_add_node
 *   0x141264d96 sub_1411ec540
 *   0x141264db5 ossl_policy_level_add_node
 *   0x141264dca sub_1411ec540
 *   0x141264df0 sub_1412652c0
 *   0x141264e11 sub_1411ec540
 *   0x141264e25 sub_1411ec790
 *   0x141264e49 sub_1411e1720
 *   0x141264e53 sub_1411ec020
 *   0x141264e6b sub_1411ec540
 *   0x141264e85 sub_1411ec790
 *   0x141264ea7 sub_1411e1720
 *   0x141264eb1 sub_1411ec020
 *   0x141264eea sub_1411e1720
 * structure: 24 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91000 "crypto\\x509\\pcy_tree.c"
 * interface:
 *   signature: i32@rax sub_141264cd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141264cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_0) == 12, "");

struct s_141264cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141242660_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_32) == 8, "");

struct s_141264cd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec790_0 * */
    uint64_t f0x8_64; /* struct s_1412ba750_2 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1411ec020_0 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_33) == 52, "");

struct s_141242660_0; /* likely: accessed elsewhere (types.h) */

struct s_141264cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_34) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141264cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412376b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_35) == 16, "");

struct s_1412ba750_2; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_141264cd0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141264cd0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_36) == 16, "");

struct s_141264cd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_37) == 20, "");

struct s_141264cd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141264cd0_39 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_38) == 20, "");

struct s_141264cd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_39) == 20, "");

struct s_141264cd0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141264cd0_41 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_40) == 20, "");

struct s_141264cd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264cd0_41) == 20, "");

// 0x141264cd0 sub_141264cd0 (632 bytes)
// likely: the result (heuristic)
int32_t sub_141264cd0(struct s_141264cd0_0 *a1)
{
    void *v1, *v28;
    struct s_141264cd0_32 *v2, *v14, *v22;
    struct s_141264cd0_33 *v3;
    int32_t v4, v11, v13, v16, v20, v23, v27;
    struct s_141264cd0_34 *v5;
    uint32_t v6, v8, v9, v17, v24;
    struct s_141264cd0_35 *v7;
    struct s_1412ba750_2 *v10;
    struct s_1412ba750_2 *v12;
    struct s_1411ec020_0 *v15;
    struct s_141264cd0_36 *v18;
    uint64_t v19, v26;
    struct s_1411ec020_0 *v21;
    struct s_141264cd0_38 *v25;
    struct s_141264cd0_40 *v29;
    struct s_141264cd0_41 *v30;

    __chkstk();
    v1 = (void *)a1->f0x0_64;
    if ((int32_t)a1->f0x8_32 < 2) {
        return 1;
    }
    v2 = v1 + 32;
    v3 = v1 + 8;
    v4 = 1;
    for (;;) {
        v5 = (struct s_141264cd0_34 *)sub_141242660(v2->f0x0_64);
        if ((int32_t)sub_1411ec540(v5->f0x8_64) >= 1) {
            v6 = 0;
            for (;;) {
                v7 = (struct s_141264cd0_35 *)sub_1411ec790(v5->f0x8_64, v6);
                if ((int32_t)sub_1411ec540(v3->f0x0_64) >= 1) {
                    v8 = 0;
                    v9 = 0;
                    for (;;) {
                        v10 = (struct s_1412ba750_2 *)sub_1411ec790(v3->f0x0_64, v8);
                        if ((uint32_t)sub_1412ba9e0((void *)v3 - 8, v10, v7->f0x8_64) == 0) goto continue_b7;
                        if (ossl_policy_level_add_node(v2, v7, v10, 0) == 0) {
                            return 0;
                        }
                        v9 = 1;
                    continue_b7:
                        v11 = v8 + 1;
                        if (v11 < (int32_t)sub_1411ec540(v3->f0x0_64)) {
                            v8 = v11;
                        } else {
                            break;
                        }
                    }
                    if (v9 != 0) goto continue_b11;
                }
                v12 = (struct s_1412ba750_2 *)v3->f0x8_64;
                if (v12 != NULL) {
                    if (ossl_policy_level_add_node(v2, v7, v12, 0) == 0) {
                        return 0;
                    }
                }
            continue_b11:
                v13 = v6 + 1;
                if (v13 < (int32_t)sub_1411ec540(v5->f0x8_64)) {
                    v6 = v13;
                } else {
                    break;
                }
            }
        }
        if ((v3->f0x30_32 & 0x200) == 0) {
            if ((uint32_t)sub_1412652c0(v2, v5, a1) == 0) break;
        }
        if ((v3->f0x30_32 & 0x400) == 0) {
            v14 = v2;
        } else {
            v15 = (struct s_1411ec020_0 *)v3->f0x20_64;
            v16 = (uint32_t)sub_1411ec540(v15) - 1;
            if (v16 < 0) {
                v14 = v2;
            } else {
                v17 = v16;
                do {
                    v18 = (struct s_141264cd0_36 *)sub_1411ec790(v15, v17);
                    if ((*(uint8_t *)v18->f0x0_64 & 3) != 0) {
                        v19 = v18->f0x8_64 + 16;
                        *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
                        sub_1411e1720();
                        sub_1411ec020(v15, v17);
                    }
                    v20 = v17 - 1;
                    v17 = v20;
                } while ((int32_t)v17 > -1);
                v14 = v2;
            }
        }
        do {
            v21 = *(ptr_u *)((void *)v14 - 24);
            v22 = (void *)v14 - 32;
            v23 = (uint32_t)sub_1411ec540(v21) - 1;
            if (v23 >= 0) {
                v24 = v23;
                do {
                    v25 = (struct s_141264cd0_38 *)sub_1411ec790(v21, v24);
                    if (v25->f0x10_32 == 0) {
                        v26 = v25->f0x8_64 + 16;
                        *(uint32_u *)v26 = *(uint32_u *)v26 - 1;
                        sub_1411e1720();
                        sub_1411ec020(v21, v24);
                    }
                    v27 = v24 - 1;
                    v24 = v27;
                } while ((int32_t)v24 > -1);
            }
            v28 = (void *)v14 - 16;
            v29 = *(ptr_u *)v28;
            if (v29 == NULL || v29->f0x10_32 != 0) goto continue_b32;
            v30 = (struct s_141264cd0_41 *)v29->f0x8_64;
            if (v30 != NULL) {
                v30->f0x10_32 = v30->f0x10_32 - 1;
            }
            sub_1411e1720();
            *(uint64_u *)v28 = 0;
            v29 = NULL;
        continue_b32:
            v14 = v22;
        } while ((uint64_t)v14 != a1->f0x0_64);
        if (v29 == NULL) {
            return 2;
        }
        v4 = v4 + 1;
        if (v4 >= (int32_t)a1->f0x8_32) {
            return 1;
        }
        v2 = (void *)v2 + 32;
        v3 = (void *)v3 + 32;
    }
    return 0;
}
