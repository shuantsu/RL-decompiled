/* sub_140981d50 @ 0x140981d50
 * 804 bytes, 65 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140981e94 sub_140417430
 *   0x140981edf sub_140324c10
 *   0x140981f07 sub_14096d9f0
 *   0x140981f30 (indirect)
 *   0x140981f50 sub_1409b1790
 *   0x140981f60 (indirect)
 *   0x140981f95 sub_1409b16e0
 *   0x140981fb0 (indirect)
 *   0x140981fc0 (indirect)
 *   0x140981ff6 (indirect)
 *   0x140982006 (indirect)
 *   0x140982040 (indirect)
 *   0x14098204d sub_1409b16e0
 * structure: 34 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140981d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140981d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981d50_1) == 188, "");

struct s_140981d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140981d50_32 * */
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_140981d50_35 * */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981d50_0) == 176, "");

struct s_140417430_1; /* likely: accessed elsewhere (types.h) */

struct s_140981d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[15];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981d50_32) == 152, "");

struct s_140981d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140981d50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981d50_33) == 528, "");

struct s_140981d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981d50_34) == 188, "");

struct s_140417430_0; /* likely: accessed elsewhere (types.h) */

struct s_140981d50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981d50_35) == 16, "");

struct s_140981d50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981d50_36) == 492, "");

struct s_140981d50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140981d50_37) == 492, "");

// 0x140981d50 sub_140981d50 (804 bytes)
// likely: the result (heuristic)
int32_t sub_140981d50(struct s_140981d50_0 *a1, struct s_140981d50_1 *a2)
{
    bool v1, v8;
    int32_t v2, v4, v5, v7, v14, v19, v24, v25;
    uint64_t v3, v13, v18, v26, v29, v33;
    void *v6, *v11, *v16, *v22, *v28, *v30, *v32, *v34, *v36;
    struct s_140981d50_32 *v9, *v27;
    uint8_t v10;
    uint32_t v12, v17;
    struct s_140417430_1 *v15;
    struct s_140981d50_33 *v20;
    struct s_140981d50_34 *v21;
    struct s_140417430_0 *v23;
    struct s_140981d50_35 *v31, *v37;
    struct s_140981d50_36 *v35;
    struct s_140981d50_37 *v38;

    v1 = a2 == NULL;
    if (!v1 && a1->f0x84_32 != a2->f0x94_32) {
        return 0;
    }
    if (a1->f0x60_64 != 0) {
        v2 = a1->f0x98_32;
        if (v2 >= 1) {
            v3 = 0;
            v4 = v2;
            v5 = 0;
            do {
                v6 = (void *)a1->f0x90_64;
                v7 = *(uint32_u *)(v6 + v3);
                v8 = v7 < 0;
                if (v8) {
                    v9 = (struct s_140981d50_32 *)a1->f0x60_64;
                    if (v9 == NULL) goto continue_b32;
                    if (v4 < 1) goto continue_b32;
                    v10 = v9->f0x80_8;
                    v11 = v6;
                    v12 = 0;
                    v13 = 0;
                    while (*(uint32_u *)v11 != v10) {
                        v14 = v12 + 1;
                        if (v14 >= v4) goto continue_b32;
                        v11 = v11 + 16;
                        v12 = v14;
                        v13 = v13 + 1;
                    }
                    v15 = *(ptr_u *)(v6 + (v13 << 4) + 8);
                } else {
                    if (v4 < 1) goto continue_b32;
                    v16 = v6;
                    v17 = 0;
                    v18 = 0;
                    while (*(uint32_u *)v16 != (uint32_t)v7) {
                        v19 = v17 + 1;
                        if (v19 >= v4) goto continue_b32;
                        v16 = v16 + 16;
                        v17 = v19;
                        v18 = v18 + 1;
                    }
                    v15 = *(ptr_u *)(v6 + (v18 << 4) + 8);
                }
                if (v15 == NULL) goto continue_b32;
                if (v1) {
                    v20 = *(ptr_u *)&g_1424ffc98;
                    if (v20 == NULL) goto continue_b32;
                    v21 = (struct s_140981d50_34 *)v20->f0x208_64;
                    if (v21 == NULL || v8 || v7 >= (int32_t)v21->f0xb8_32) goto continue_b32;
                    v22 = (void *)v21->f0xb0_64;
                } else {
                    if (v8 || v7 >= (int32_t)a2->f0xb8_32) goto continue_b32;
                    v22 = (void *)a2->f0xb0_64;
                }
                v23 = *(ptr_u *)(v22 + ((int64_t)v7 << 3));
                if (v23 != NULL) {
                    sub_140417430(v23, v15);
                }
            continue_b32:
                v24 = a1->f0x98_32;
                v25 = v5 + 1;
                v3 = v3 + 16;
                v4 = v24;
                v5 = v25;
            } while (v5 < v4);
        }
    }
    a1->f0x98_32 = 0;
    if (a1->f0x9c_32 != 0) {
        a1->f0x9c_32 = 0;
        v26 = a1->f0x90_64;
        if (v26 != 0) {
            a1->f0x90_64 = sub_140324c10(v26, 0, 8) /* likely */;
        }
    }
    v27 = (struct s_140981d50_32 *)a1->f0x60_64;
    if (v27 == NULL) {
        v28 = NULL;
    } else {
        v28 = (void *)v27->f0x90_64;
    }
    v29 = sub_14096d9f0(a1->f0x84_32);
    if (v29 == 0) {
        v30 = NULL;
    } else {
        v30 = *(ptr_u *)v29;
        if (v30 != NULL) {
            v31 = (struct s_140981d50_35 *)a1->f0x88_64;
            if (v31 != NULL) {
                v32 = (void *)VCALL(v31, 1)(v31) /* likely */;
                v33 = a1->f0xa0_64;
                if (v33 != 0) {
                    if (*(uint32_u *)&g_1423b8e00 != 0) {
                        VCALL(v32, 10)(v32, v33) /* likely */;
                    } else {
                        sub_1409b1790(v33);
                    }
                }
            }
            v34 = (void *)a1->f0xa8_64;
            if (v34 != NULL) {
                v35 = *(ptr_u *)&g_1424ffc98;
                if (v35 == NULL || v35->f0x1e0_32 == 0 || v35->f0x1e8_32 != 1) {
                    v36 = (void *)VCALL(v34, 1)(v34) /* likely */;
                    VCALL(v36, 8)(v36, v34) /* likely */;
                    a1->f0xa8_64 = 0;
                    a1->f0xa0_64 = 0;
                    goto L_b53;
                }
                sub_1409b16e0(v34, 1);
                a1->f0xa8_64 = 0;
                a1->f0xa0_64 = 0;
                goto L_b53;
            }
        }
    }
    a1->f0xa0_64 = 0;
    if (v30 == NULL) {
        a1->f0x88_64 = 0;
        return 1;
    }
L_b53:
    v37 = (struct s_140981d50_35 *)a1->f0x88_64;
    if (v37 == NULL) {
        a1->f0x88_64 = 0;
        return 1;
    }
    if (v28 != NULL) {
        if ((uint32_t)VCALL(v28, 14)(v28) /* likely */ == 0) {
            VCALL(v28, 152)(v28, v37) /* likely */;
        }
    }
    v37->f0x8_64 = 0;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v38 = *(ptr_u *)&g_1424ffc98;
        if (v38 == NULL || v38->f0x1e0_32 == 0 || v38->f0x1e8_32 != 1) {
            VCALL(v30, 8)(v30, v37) /* likely */;
            a1->f0x88_64 = 0;
            return 1;
        }
    }
    sub_1409b16e0(v37, 1);
    a1->f0x88_64 = 0;
    return 1;
}
