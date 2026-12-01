/* sub_1407b6340 @ 0x1407b6340
 * 1250 bytes, 87 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b6356 sub_140786820
 *   0x1407b63f1 sub_1407d48c0
 *   0x1407b6474 sub_1407e4bf0
 *   0x1407b6497 sub_140782010
 *   0x1407b64e0 atexit
 *   0x1407b6513 sub_140324c10
 *   0x1407b655a sub_1402d7bd0
 *   0x1407b6582 sub_140324c10
 *   0x1407b65e2 sub_1407ea9f0
 *   0x1407b661d sub_1405b79a0
 *   0x1407b6629 sub_1405bb570
 *   0x1407b6661 sub_1407d48c0
 *   0x1407b66d5 sub_1407d48c0
 *   0x1407b6704 sub_140520bc0
 *   0x1407b671c sub_1407c5280
 *   0x1407b6757 sub_1407ec0e0
 *   0x1407b6779 sub_1417096b8
 *   0x1407b679c (indirect)
 *   0x1407b67a2 sub_1407cc4f0
 *   0x1407b67d9 sub_1417096b8
 *   0x1407b67fa (indirect)
 * structure: 49 ifs, 0 switches, 8 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424fe8e8 g_1424fe8e8 read|write 8
 *   0x1424fe8f0 g_1424fe8f0 read|write 4,8
 *   0x1424fe8f4 g_1424fe8f4 read|write 4
 *   0x1424fe8f8 g_1424fe8f8 read|write 4
 * interface:
 *   signature: i64@rax sub_1407b6340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407b6340_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_1407b6340_39 * */
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_1) == 64, "");

struct s_1407b6340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407b6340_35 * */
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[196];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* struct s_1407b6340_36 * */
    uint64_t f0x180_64;
    uint8_t _pad_0x188[16];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[292];
    uint64_t f0x2c0_64; /* struct s_1407b6340_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_0) == 712, "");

struct s_1407b6340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[40];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_32) == 176, "");

struct s_1407b6340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64; /* struct s_1407b6340_34 * */
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_33) == 152, "");

struct s_1407b6340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_34) == 16, "");

struct s_1407b6340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407b6340_38 * */
    uint8_t _pad_0x58[832];
    uint64_t f0x398_64; /* pointer */
    uint64_t f0x3a0_64; /* pointer */
    uint64_t f0x3a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_35) == 944, "");

struct s_140782010_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b6340_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1407b6340_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_36) == 16, "");

struct s_1407b6340_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407ea9f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_37) == 16, "");

struct s_1407ea9f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407b6340_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407b6340_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_38) == 136, "");

struct s_1407b6340_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b6340_40 * */
    uint64_t f0x8_64; /* struct s_1407b6340_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_39) == 16, "");

struct s_1407b6340_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b6340_41 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_40) == 10, "");

struct s_1407b6340_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6340_41) == 236, "");

// 0x1407b6340 sub_1407b6340 (1250 bytes)
// likely: the result (heuristic)
uint64_t sub_1407b6340(struct s_1407b6340_0 *a1, struct s_1407b6340_1 *a2)
{
    struct s_1407b6340_32 *v1;
    int32_t v2, v7, v9, v10, v12, v14, v17, v18, v19, v22, v27, v28, v32, v34;
    struct s_1407b6340_33 *v3;
    void *v4, *v5, *v36, *v39, *v46, *v48;
    struct s_1407b6340_34 *v6;
    struct s_1407b6340_35 *v8, *v35, *v38;
    uint16_t v11, v20, v44;
    uint32_t v13, v21;
    uint64_t v15, v24, v25, v29, v30, v31, v40;
    struct s_140782010_0 *v16;
    int64_t v23;
    struct s_1407b6340_36 *v26, *v47;
    struct s_1407b6340_37 *v33;
    struct s_1407b6340_38 *v37;
    struct s_1407b6340_39 *v41, *v45;
    struct s_1407b6340_40 *v42;
    struct s_1407b6340_41 *v43;

    v1 = (struct s_1407b6340_32 *)sub_140786820();
    if (v1 != NULL) {
        if ((int32_t)(v1->f0x60_32 - v1->f0x8c_32) >= 1) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(v1->f0xa8_64 + ((int64_t)v2 << 3));
                if (v3 == NULL) goto continue_1407b63d6;
                v4 = (void *)v3->f0x90_64;
                if (v4 != NULL && *(uint64_u *)v4 == (uint64_t)a1) {
                    v3->f0x90_64 = 0;
                }
                v5 = (void *)v3->f0x68_64;
                if (v5 != NULL && *(uint64_u *)v5 == (uint64_t)a1) {
                    v3->f0x68_64 = 0;
                }
                v6 = (struct s_1407b6340_34 *)v3->f0x88_64;
                if (v6 != NULL && v6->f0x8_64 == (uint64_t)a1) {
                    v3->f0x88_64 = 0;
                }
            continue_1407b63d6:
                v7 = v2 + 1;
                v2 = v7;
            } while (v2 < (int32_t)(v1->f0x60_32 - v1->f0x8c_32));
        }
    }
    if (sub_1407d48c0(a1) != 0) {
        v8 = (struct s_1407b6340_35 *)a1->f0x2c0_64;
        if (v8->f0x398_64 != (uint64_t)a1 && v8->f0x3a0_64 != (uint64_t)a1 && v8->f0x3a8_64 != (uint64_t)a1) {
            v9 = a1->f0x80_32;
            v10 = a1->f0xa8_32;
            v11 = v10 >= v9 ? v10 : v9;
            if (v11 != 0) {
                v12 = v10;
                v13 = v9;
                v14 = 0;
                v15 = v11;
                do {
                    if (a1->f0x198_32 != 0) {
                        return v15;
                    }
                    if (v12 >= 1) {
                        if ((uint32_t)v12 == v13 || v13 == 0) {
                            v16 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)(uint16_t)v14 << 3));
                            goto L_b26;
                        }
                        sub_1407e4bf0(a1);
                    }
                    v16 = (struct s_140782010_0 *)(*(uint32_u *)(a1->f0x78_64 + ((uint64_t)(uint16_t)v14 << 4)) + a1->f0x88_64);
                L_b26:
                    if (v16 != NULL) {
                        sub_140782010(v16, 1);
                    }
                    v17 = a1->f0x80_32;
                    v18 = v14 + 1;
                    v19 = a1->f0xa8_32;
                    v20 = v19 >= v17 ? v19 : v17;
                    v12 = v19;
                    v13 = v17;
                    v14 = v18;
                    v15 = v20;
                } while (v14 < v20);
            }
        }
    }
    v21 = *(uint32_u *)&g_1424fe8f8;
    if (((uint8_t)v21 & 1) == 0) {
        *(uint32_u *)&g_1424fe8f8 = v21 | 1;
        *(uint64_u *)&g_1424fe8e8 = 0;
        *(uint64_u *)&g_1424fe8f0 = 0;
        atexit(sub_141a10530);
    }
    v22 = *(uint32_u *)&g_1424fe8f4;
    *(uint32_u *)&g_1424fe8f0 = 0;
    if (v22 > -1 || v22 == 0) {
        v23 = (uint32_t)v22;
    } else {
        v24 = *(uint64_u *)&g_1424fe8e8;
        *(uint32_u *)&g_1424fe8f4 = 0;
        if (v24 == 0) {
            v23 = 0;
        } else {
            v25 = sub_140324c10(v24, 0, 8) /* likely */;
            v23 = *(uint32_u *)&g_1424fe8f4;
            *(uint64_u *)&g_1424fe8e8 = v25;
        }
    }
    v26 = (struct s_1407b6340_36 *)a1->f0x178_64;
    if (v26 != NULL) {
        for (;;) {
            v27 = *(uint32_u *)&g_1424fe8f0;
            v28 = v27 + 1;
            *(uint32_u *)&g_1424fe8f0 = v28;
            if (v28 > (int32_t)v23) {
                v29 = sub_1402d7bd0((uint32_t)v28, v23, 8);
                v30 = *(uint64_u *)&g_1424fe8e8;
                *(uint32_u *)&g_1424fe8f4 = v29;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    *(uint64_u *)&g_1424fe8e8 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(*(uint64_u *)&g_1424fe8e8 + ((int64_t)v27 << 3)) = v26->f0x0_64;
            v26 = (struct s_1407b6340_36 *)v26->f0x8_64;
            if (v26 == NULL) break;
            v23 = *(uint32_u *)&g_1424fe8f4;
        }
    }
    if (*(int32_u *)&g_1424fe8f0 >= 1) {
        v31 = 0;
        v32 = 0;
        do {
            v33 = *(ptr_u *)(v31 + *(uint64_u *)&g_1424fe8e8);
            sub_1407ea9f0(v33->f0x8_64, v33);
            v34 = v32 + 1;
            v31 = v31 + 8;
            v32 = v34;
        } while (v32 < *(int32_u *)&g_1424fe8f0);
    }
    v35 = (struct s_1407b6340_35 *)a1->f0x2c0_64;
    if (v35 == NULL) {
        v35 = (struct s_1407b6340_35 *)a1->f0x40_64;
        if (v35 != NULL) {
            v36 = *(ptr_u *)&g_1424f7d70;
            if (v36 == NULL) {
                *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                sub_1405bb570();
                v36 = *(ptr_u *)&g_1424f7d70;
                if (v36 == NULL) goto L_b55;
            }
            v37 = (struct s_1407b6340_38 *)v35->f0x50_64;
            while (v37 != NULL) {
                if (v37 == v36) goto L_b55;
                v37 = (struct s_1407b6340_38 *)v37->f0x80_64;
            }
        }
        v35 = NULL;
    L_b55:
        a1->f0x2c0_64 = (uint64_t)v35;
    }
    if (sub_1407d48c0(a1) != 0) {
        v38 = (struct s_1407b6340_35 *)a1->f0x2c0_64;
        if (v38->f0x398_64 != (uint64_t)a1) {
            if (v38->f0x3a0_64 != (uint64_t)a1) {
                if (v38->f0x3a8_64 != (uint64_t)a1 && v35 != NULL && v35->f0x398_64 != 0 && v35->f0x3a0_64 != 0 && v35->f0x3a8_64 != 0) {
                    if (a2 == NULL) {
                        if (sub_1407d48c0(a1) == 0) goto L_b78;
                        v39 = *(ptr_u *)(a1->f0x2c0_64 + 920);
                        if (v39 == NULL) goto L_b78;
                        v40 = sub_140520bc0(v39 + 512, a1);
                        if (v40 == 0) goto L_b78;
                        a2 = (struct s_1407b6340_1 *)sub_1407c5280((void *)a1 + 432, *(uint16_u *)v40);
                        if (a2 == NULL) goto L_b78;
                    }
                    v41 = (struct s_1407b6340_39 *)a2->f0x30_64;
                    while (v41 != NULL) {
                        v42 = (struct s_1407b6340_40 *)v41->f0x0_64;
                        if (v42 == NULL) goto continue_b73;
                        v43 = (struct s_1407b6340_41 *)v42->f0x0_64;
                        v44 = v42->f0x8_16;
                        if ((int32_t)v43->f0xe8_32 > v44) {
                            *(uint64_u *)(v43->f0xe0_64 + ((uint64_t)v44 << 3)) = 0;
                            sub_1407ec0e0(v43, v42);
                        }
                    continue_b73:
                        v41 = (struct s_1407b6340_39 *)v41->f0x8_64;
                    }
                    v45 = (struct s_1407b6340_39 *)a2->f0x30_64;
                    while (v45 != NULL) {
                        v45 = (struct s_1407b6340_39 *)v45->f0x8_64;
                        sub_14038f780();
                        a2->f0x30_64 = (uint64_t)v45;
                    }
                    v46 = (void *)a2->f0x28_64;
                    a2->f0x38_64 = 0;
                    a2->f0x30_64 = 0;
                    VTCALL(v46, 1)((void *)a2 + 40, 0) /* likely */;
                }
            }
        }
    }
L_b78:
    v15 = sub_1407cc4f0(a1);
    if (*(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1423c1724 == 0) {
        a1->f0x198_32 = 1;
        return v15;
    }
    v47 = (struct s_1407b6340_36 *)a1->f0x178_64;
    while (v47 != NULL) {
        v47 = (struct s_1407b6340_36 *)v47->f0x8_64;
        sub_14038f780();
        a1->f0x178_64 = (uint64_t)v47;
    }
    v48 = (void *)a1->f0x170_64;
    a1->f0x180_64 = 0;
    a1->f0x178_64 = 0;
    v15 = VTCALL(v48, 1)((void *)a1 + 368, 0) /* likely */;
    a1->f0x198_32 = 1;
    return v15;
}
