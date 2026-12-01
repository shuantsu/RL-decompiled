/* sub_140ef3a50 @ 0x140ef3a50
 * 638 bytes, 47 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef3a92 sub_140324c10
 *   0x140ef3bc5 sub_1402d7bd0
 *   0x140ef3bee sub_140324c10
 * structure: 24 ifs, 0 switches, 7 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140ef3a50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e81e00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ef3a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3a50_0) == 644, "");

struct s_140ef3a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3a50_32) == 132, "");

struct s_140ef3a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3a50_33) == 1228, "");

struct s_140ef3a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ef3a50_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3a50_34) == 249, "");

struct s_140ef3a50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ef3a50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3a50_35) == 136, "");

struct s_140ef3a50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3a50_36) == 1228, "");

// 0x140ef3a50 sub_140ef3a50 (638 bytes)
// likely: the result (heuristic)
uint64_t sub_140ef3a50(struct s_140ef3a50_0 *a1)
{
    int32_t v1, v9, v10, v11, v12, v13, v14, v15, v18, v21, v22, v23, v26, v29, v30, v31, v32, v33;
    uint64_t v2, v3, v17, v24, v25;
    struct s_140ef3a50_32 *v4;
    uint32_t v5, v16;
    void *v6, *v19, *v27;
    struct s_140ef3a50_33 *v7;
    struct s_140ef3a50_34 *v8;
    struct s_140ef3a50_35 *v20;
    struct s_140ef3a50_36 *v28;

    v1 = a1->f0x274_32;
    a1->f0x270_32 = 0;
    if (v1 > -1) {
        v2 = (uint32_t)v1;
    } else {
        a1->f0x274_32 = 0;
        v3 = a1->f0x268_64;
        if (v3 == 0) {
            v2 = (uint32_t)v1;
        } else {
            v2 = sub_140324c10(v3, 0, 8) /* likely */;
            a1->f0x268_64 = v2;
        }
    }
    v4 = *(ptr_u *)&g_1424ffc98;
    v5 = *(uint32_u *)&g_1423c1738;
    v6 = (void *)v4->f0x78_64;
    v7 = *(ptr_u *)v6;
    v8 = NULL;
    v9 = v7->f0x1f4_32 - 1;
    v10 = v7->f0x68_32;
    v11 = 0;
    for (;;) {
    continue_b4:
        if (v8 == NULL) {
            for (;;) {
                if (v7->f0x4c8_32 == 0 || v5 != 0) {
                    v12 = v9 + 1;
                    if (v12 < v10) {
                        v9 = v12;
                        goto L_b13;
                    }
                    v9 = v12;
                }
                v13 = v11 + 1;
                if (v13 >= (int32_t)v4->f0x80_32) {
                    return v2;
                }
                v7 = *(ptr_u *)(v6 + ((int64_t)v13 << 3));
                v14 = v7->f0x68_32;
                if (v7->f0x4c8_32 != 0 && v5 == 0) {
                    v10 = v14;
                    v11 = v13;
                    v2 = v13;
                    goto continue_b4;
                }
                v15 = v7->f0x1f4_32;
                if (v15 >= v14) {
                    v9 = v15;
                    v10 = v14;
                    v11 = v13;
                    v2 = v13;
                    goto continue_b4;
                }
                v9 = v15;
                v10 = v14;
                v11 = v13;
            L_b13:
                v2 = v7->f0x60_64;
                v8 = *(ptr_u *)(v2 + ((int64_t)v9 << 3));
                if (v8 != NULL && (v8->f0xf8_8 & 1) == 0) goto continue_b4;
                v8 = NULL;
            }
        }
        v16 = v5;
        for (;;) {
            if ((int32_t)a1->f0x280_32 >= 1) {
                v17 = 0;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(v17 + a1->f0x278_64);
                    if (v19 != NULL) {
                        v20 = (struct s_140ef3a50_35 *)v8->f0x50_64;
                        if (v20 == NULL) goto continue_b30;
                        while (v20 != v19) {
                            v20 = (struct s_140ef3a50_35 *)v20->f0x80_64;
                            if (v20 == NULL) goto continue_b30;
                        }
                    }
                    v21 = a1->f0x270_32;
                    v22 = a1->f0x274_32;
                    v23 = v21 + 1;
                    a1->f0x270_32 = v23;
                    if (v23 > v22) {
                        v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 8);
                        a1->f0x274_32 = v24;
                        v25 = a1->f0x268_64;
                        if (v25 != 0 || (int32_t)v24 >= 1) {
                            a1->f0x268_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(a1->f0x268_64 + ((int64_t)v21 << 3)) = v8;
                continue_b30:
                    v26 = v18 + 1;
                    v17 = v17 + 8;
                    v18 = v26;
                } while (v18 < (int32_t)a1->f0x280_32);
                v4 = *(ptr_u *)&g_1424ffc98;
                v16 = *(uint32_u *)&g_1423c1738;
            }
            v27 = (void *)v4->f0x78_64;
            v2 = v11;
            v28 = *(ptr_u *)(v27 + (v2 << 3));
            v8 = NULL;
            v29 = v28->f0x68_32;
            while (v8 == NULL) {
                for (;;) {
                    if (v28->f0x4c8_32 == 0 || v16 != 0) {
                        v30 = v9 + 1;
                        if (v30 < v29) {
                            v9 = v30;
                            goto L_b42;
                        }
                        v9 = v30;
                    }
                    v31 = v11 + 1;
                    if (v31 >= (int32_t)v4->f0x80_32) {
                        return v2;
                    }
                    v28 = *(ptr_u *)(v27 + ((int64_t)v31 << 3));
                    v32 = v28->f0x68_32;
                    if (v28->f0x4c8_32 != 0 && v16 == 0) {
                        v11 = v31;
                        v29 = v32;
                        v2 = v31;
                        break;
                    }
                    v33 = v28->f0x1f4_32;
                    if (v33 >= v32) {
                        v11 = v31;
                        v9 = v33;
                        v29 = v32;
                        v2 = v31;
                        break;
                    }
                    v9 = v33;
                    v11 = v31;
                    v29 = v32;
                L_b42:
                    v2 = v28->f0x60_64;
                    v8 = *(ptr_u *)(v2 + ((int64_t)v9 << 3));
                    if (v8 != NULL && (v8->f0xf8_8 & 1) == 0) break;
                    v8 = NULL;
                }
            }
        }
    }
}
