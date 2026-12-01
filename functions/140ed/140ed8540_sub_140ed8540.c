/* sub_140ed8540 @ 0x140ed8540
 * 1287 bytes, 48 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed85b2 sub_140f561d0
 *   0x140ed85ba sub_1403ada40
 *   0x140ed85e6 sub_1403b9410
 *   0x140ed8634 sub_14036c520
 *   0x140ed868e sub_1405b61e0
 *   0x140ed869a sub_1405ba710
 *   0x140ed86e4 sub_14047d910
 *   0x140ed8732 sub_14053af80
 *   0x140ed873e sub_14053e2c0
 *   0x140ed878f sub_1403ada40
 *   0x140ed87c0 sub_1403b9410
 *   0x140ed87eb sub_1404b28a0
 *   0x140ed87f7 sub_1404b53b0
 *   0x140ed8841 sub_1404ba270
 *   0x140ed895a sub_140ebbd80
 *   0x140ed897a sub_140301160
 *   0x140ed89c9 sub_14084dff0
 *   0x140ed89dd sub_140324820
 *   0x140ed89ea sub_140313030
 *   0x140ed89f9 __security_check_cookie
 * structure: 28 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f5418 g_1424f5418 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: i64@rax sub_140ed8540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed8540_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ed8540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140ed8540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8540_0) == 160, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ed8540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8540_32) == 116, "");

struct s_140ed8540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ed8540_34 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[200];
    uint64_t f0x144_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8540_33) == 332, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ed8540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ed8540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8540_34) == 136, "");

struct s_140ed8540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ed8540_36 * */
    uint8_t _pad_0x58[312];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8540_35) == 404, "");

struct s_140ed8540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ed8540_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8540_36) == 136, "");

struct s_140ed8540_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ed8540_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8540_37) == 88, "");

struct s_140ed8540_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8540_38) == 125, "");

struct s_140ed8540_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ed8540_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8540_39) == 136, "");

// 0x140ed8540 sub_140ed8540 (1287 bytes)
// likely: the result (heuristic)
struct s_1403b9410_1 *sub_140ed8540(struct s_140ed8540_0 *a1)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_1403b9410_1 *v3, *v24;
    struct s_140ed8540_32 *v4;
    uint128_t v5, v6, v7, v8, v13, v14, v15, v16;
    uint64_t v9, v17, v28, v31;
    struct s_140ed8540_33 *v10;
    void *v11, *v20, *v26;
    struct s_140ed8540_34 *v12;
    int32_t v18, v29, v30;
    struct s_140ed8540_35 *v19, *v22;
    struct s_140ed8540_36 *v21, *v23;
    struct s_140ed8540_37 *v25;
    struct s_140ed8540_39 *v27;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint64_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint32_t local_c0;

    local_1b0 = (uint64_t)a1;
    local_1c8 = 0;
    v1 = (struct s_1403b9410_0 *)sub_140f561d0();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (struct s_1403b9410_1 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v4 = (struct s_140ed8540_32 *)a1->f0x98_64;
    if (v4 == NULL) {
        return v3;
    }
    local_1b8 = (uint64_t)&local_108;
    local_108 = 0;
    local_100 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    local_c8 = 0;
    local_c0 = 0;
    sub_14036c520(&local_188, (void *)a1 + 128, (void *)a1 + 140);
    local_1c0 = 0;
    if ((int32_t)v4->f0x70_32 >= 1) {
        local_1c8 = 0;
        v5 = local_158;
        v6 = local_168;
        v7 = local_178;
        v8 = local_188;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v9 + v4->f0x68_64);
            if (v10 != NULL) {
                if (*(uint64_u *)&g_1424f7ea8 == 0) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                    v9 = local_1c8;
                }
                v11 = *(ptr_u *)&g_1424f7ea8;
                if (v11 != NULL) {
                    v12 = (struct s_140ed8540_34 *)v10->f0x50_64;
                    if (v12 == NULL) {
                        v10 = NULL;
                    } else {
                        while (v12 != v11) {
                            v12 = (struct s_140ed8540_34 *)v12->f0x80_64;
                            if (v12 == NULL) {
                                v10 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            if (v10 == NULL) goto continue_b43;
            sub_14047d910(v10, &local_188);
            if ((int32_t)v10->f0x78_32 >= 1) {
                v13 = local_158;
                v14 = local_168;
                v15 = local_178;
                v16 = local_188;
                v17 = 0;
                v18 = 0;
                do {
                    v19 = *(ptr_u *)(v17 + v10->f0x70_64);
                    if (v19 == NULL) goto continue_b40;
                    if (*(uint64_u *)&g_1424f66d0 == 0) {
                        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                        sub_14053e2c0();
                    }
                    v20 = *(ptr_u *)&g_1424f66d0;
                    if (v20 != NULL) {
                        v21 = (struct s_140ed8540_36 *)v19->f0x50_64;
                        while (v21 != NULL) {
                            if (v21 == v20) goto L_140ed8827;
                            v21 = (struct s_140ed8540_36 *)v21->f0x80_64;
                        }
                        v22 = NULL;
                        goto L_b23;
                    }
                L_140ed8827:
                    if ((v19->f0x190_32 & 0x80000) == 0) goto continue_b40;
                    v22 = v19;
                L_b23:
                    local_1b8 = 0;
                    v23 = (struct s_140ed8540_36 *)v19->f0x50_64;
                    if ((uint64_t)v3 != 0xffffffffffffffff) {
                        v24 = v3;
                    } else {
                        v24 = (struct s_1403b9410_1 *)sub_1403ada40();
                    }
                    v25 = (struct s_140ed8540_37 *)sub_1403b9410(v23, v24, local_1b8, 0, v19, *(uint64_u *)&g_1423b8e68, 0, 0);
                    if ((*(uint8_t *)(local_1b0 + 124) & 2) != 0 && v25 != NULL) {
                        v26 = *(ptr_u *)&g_1424f5418;
                        if (v26 == NULL) {
                            *(uint64_u *)&g_1424f5418 = sub_1404b28a0(u"Engine");
                            sub_1404b53b0();
                            v26 = *(ptr_u *)&g_1424f5418;
                            if (v26 == NULL) {
                                sub_1404ba270(v25, 0);
                                goto L_b36;
                            }
                        }
                        v27 = (struct s_140ed8540_39 *)v25->f0x50_64;
                        if (v27 != NULL) {
                            while (v27 != v26) {
                                v27 = (struct s_140ed8540_39 *)v27->f0x80_64;
                                if (v27 == NULL) goto L_b36;
                            }
                            sub_1404ba270(v25, 0);
                        }
                    }
                L_b36:
                    if (v22 == NULL) {
                        v28 = (uint64_t)&local_188;
                    } else {
                        local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v7), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v8)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v5));
                        local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v7), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v8)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v5));
                        local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v7), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v8)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v5));
                        local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v7), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v8)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v5));
                        v28 = (uint64_t)&local_148;
                    }
                    sub_140ebbd80(v3, v25, v28, v10->f0x144_64);
                    local_1a0 = (uint64_t)v19;
                    local_198 = (uint64_t)v25;
                    sub_140301160(&local_108, local_1a8, &local_1a0, 0);
                continue_b40:
                    v29 = v18 + 1;
                    v17 = v17 + 8;
                    v18 = v29;
                } while (v18 < (int32_t)v10->f0x78_32);
                a1 = (struct s_140ed8540_0 *)local_1b0;
            }
            v9 = local_1c8;
        continue_b43:
            v30 = local_1c0 + 1;
            local_1c0 = v30;
            v9 = v9 + 8;
            local_1c8 = v9;
            v4 = (struct s_140ed8540_32 *)a1->f0x98_64;
        } while (v30 < (int32_t)v4->f0x70_32);
    }
    sub_14084dff0(&local_108, 0);
    local_c0 = 0;
    v31 = local_c8;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        local_c8 = 0;
    }
    sub_140313030(&local_108);
    return v3;
}
