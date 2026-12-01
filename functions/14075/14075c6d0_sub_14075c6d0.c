/* sub_14075c6d0 @ 0x14075c6d0
 * 713 bytes, 47 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075c6f5 sub_14094d1d0
 *   0x14075c73b (indirect)
 *   0x14075c76c (indirect)
 *   0x14075c858 (indirect)
 *   0x14075c89b (indirect)
 *   0x14075c945 sub_140757800
 *   0x14075c951 sub_14094ce20
 *   0x14075c965 sub_14094ce20
 * tail calls:
 *   sub_140e71470
 * structure: 25 ifs, 0 switches, 7 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14075c6d0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14075c6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_14075c6d0_33 * */
    uint8_t _pad_0x130[96];
    uint64_t f0x190_64; /* struct s_14075c6d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c6d0_0) == 408, "");

struct s_14075c6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c6d0_32) == 252, "");

struct s_14075c6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c6d0_33) == 204, "");

struct s_14075c6d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c6d0_34) == 204, "");

struct s_14075c6d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c6d0_35) == 132, "");

struct s_14075c6d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c6d0_36) == 1228, "");

struct s_14075c6d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[45];
    uint32_t f0xf8_32;
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c6d0_37) == 253, "");

struct s_14075c6d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075c6d0_38) == 1228, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x14075c6d0 sub_14075c6d0 (713 bytes)
// likely: that there is no result (heuristic)
void sub_14075c6d0(struct s_14075c6d0_0 *a1, uint128_t a2)
{
    struct s_14075c6d0_32 *v1;
    int32_t v2, v12, v13, v14, v15, v16, v17, v18, v20, v27, v28, v29, v30, v31, v32;
    int64_t v3, v21;
    void *v4, *v6, *v9, *v22, *v24, *v25;
    struct s_14075c6d0_34 *v5, *v23;
    struct s_14075c6d0_35 *v7;
    uint32_t v8, v19;
    struct s_14075c6d0_36 *v10;
    struct s_14075c6d0_37 *v11;
    struct s_14075c6d0_38 *v26;

    v1 = (struct s_14075c6d0_32 *)sub_14094d1d0(a1, 0);
    if (v1 != NULL) {
        if ((v1->f0xf8_32 & 0x200000) != 0) {
            v2 = *(uint32_u *)(a1->f0x128_64 + 200) - 1;
            if (v2 >= 0) {
                v3 = v2;
                do {
                    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x128_64 + 192) + (v3 << 3));
                    VCALL(v4, 89)(v4, v1) /* likely */;
                    v3 = v3 - 1;
                } while (v3 > -1);
            }
            v5 = (struct s_14075c6d0_34 *)a1->f0x190_64;
            if (v5 != NULL && (int32_t)v5->f0xc8_32 >= 1) {
                v6 = *(ptr_u *)v5->f0xc0_64;
                VCALL(v6, 89)(v6, v1) /* likely */;
            }
            v1->f0xf8_32 = v1->f0xf8_32 & 0xffdfffff;
        }
    }
    v7 = *(ptr_u *)&g_1424ffc98;
    v8 = *(uint32_u *)&g_1423c1738;
    v9 = (void *)v7->f0x78_64;
    v10 = *(ptr_u *)v9;
    v11 = NULL;
    v12 = v10->f0x1f0_32 - 1;
    v13 = v10->f0x68_32;
    v14 = 0;
    for (;;) {
    continue_b9:
        while (v11 == NULL) {
            if (v10->f0x4c8_32 == 0 || v8 != 0) {
                v15 = v12 + 1;
                if (v15 < v13) {
                    v12 = v15;
                    goto continue_b17;
                }
                v12 = v15;
            }
            v16 = v14 + 1;
            if (v16 >= (int32_t)v7->f0x80_32) goto break_14075c945;
            v10 = *(ptr_u *)(v9 + ((int64_t)v16 << 3));
            v17 = v10->f0x68_32;
            if (v10->f0x4c8_32 != 0 && v8 == 0) {
                v13 = v17;
                v14 = v16;
                goto continue_b9;
            }
            v18 = v10->f0x1f0_32;
            if (v18 >= v17) {
                v12 = v18;
                v13 = v17;
                v14 = v16;
                goto continue_b9;
            }
            v12 = v18;
            v13 = v17;
            v14 = v16;
        continue_b17:
            v11 = *(ptr_u *)(v10->f0x60_64 + ((int64_t)v12 << 3));
        }
        v19 = v8;
        for (;;) {
        break_b19:
            if ((v11->f0xf8_32 & 0x200000) != 0) {
                if (v11->f0xca_8 != 0) {
                    v20 = *(uint32_u *)(a1->f0x128_64 + 200) - 1;
                    if (v20 >= 0) {
                        v21 = v20;
                        do {
                            v22 = *(ptr_u *)(*(uint64_u *)(a1->f0x128_64 + 192) + (v21 << 3));
                            VCALL(v22, 89)(v22, v11) /* likely */;
                            v21 = v21 - 1;
                        } while (v21 > -1);
                    }
                }
                v23 = (struct s_14075c6d0_34 *)a1->f0x190_64;
                if (v23 != NULL && (v11->f0xca_8 != 0 || (v11->f0xfc_8 & 1) != 0) && (int32_t)v23->f0xc8_32 >= 1) {
                    v24 = *(ptr_u *)v23->f0xc0_64;
                    VCALL(v24, 89)(v24, v11) /* likely */;
                }
                v11->f0xf8_32 = v11->f0xf8_32 & 0xffdfffff;
                v7 = *(ptr_u *)&g_1424ffc98;
                v19 = *(uint32_u *)&g_1423c1738;
            }
            v25 = (void *)v7->f0x78_64;
            v26 = *(ptr_u *)(v25 + ((int64_t)v14 << 3));
            v11 = NULL;
            v27 = v26->f0x68_32;
            while (v11 == NULL) {
                for (;;) {
                    if (v26->f0x4c8_32 == 0 || v19 != 0) {
                        v28 = v12 + 1;
                        if (v28 < v27) {
                            v12 = v28;
                            goto L_b40;
                        }
                        v12 = v28;
                    }
                    v29 = v14 + 1;
                    if (v29 >= (int32_t)v7->f0x80_32) goto break_14075c945;
                    v26 = *(ptr_u *)(v25 + ((int64_t)v29 << 3));
                    v30 = v26->f0x68_32;
                    if (v26->f0x4c8_32 != 0 && v19 == 0) {
                        v27 = v30;
                        v14 = v29;
                        break;
                    }
                    v31 = v26->f0x1f0_32;
                    if (v31 >= v30) {
                        v27 = v30;
                        v14 = v29;
                        v12 = v31;
                        break;
                    }
                    v12 = v31;
                    v27 = v30;
                    v14 = v29;
                L_b40:
                    v11 = *(ptr_u *)(v26->f0x60_64 + ((int64_t)v12 << 3));
                    if (v11 != NULL) goto break_b19;
                }
            }
        }
    }
break_14075c945:
    sub_140757800(a1, a2);
    v32 = f32_to_i32_trunc(as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - as_f32((uint32_t)a2));
    if ((uint32_t)v32 == f32_to_i32_trunc(as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)))) {
        return;
    }
    sub_140e71470(); return;
}
