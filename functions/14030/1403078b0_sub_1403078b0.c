/* sub_1403078b0 @ 0x1403078b0
 * 572 bytes, 48 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403078ec sub_1403089d0
 *   0x140307939 (indirect)
 *   0x1403079b7 sub_1403089d0
 *   0x140307a09 (indirect)
 *   0x140307a42 sub_140339440
 *   0x140307a4e sub_14033a520
 * structure: 30 ifs, 0 switches, 10 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3a8 g_1423de3a8 read|write 8
 * interface:
 *   signature: i64@rax sub_1403078b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403078b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403078b0_1) == 404, "");

struct s_1403078b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[124];
    uint64_t f0x160_64; /* struct s_1403089d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403078b0_0) == 360, "");

struct s_1403089d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403078b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403078b0_32) == 88, "");

struct s_1403078b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403078b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403078b0_33) == 136, "");

struct s_1403078b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403078b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403078b0_34) == 88, "");

struct s_1403078b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403078b0_35 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403078b0_35) == 828, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403078b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403078b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403078b0_36) == 136, "");

// 0x1403078b0 sub_1403078b0 (572 bytes)
// likely: the result (heuristic)
void *sub_1403078b0(struct s_1403078b0_0 *a1, struct s_1403078b0_1 *a2)
{
    struct s_1403089d0_0 *v1;
    int32_t v2, v5, v10, v11, v13, v14, v17, v22, v24, v25, v27;
    uint64_t v3, v6, v18;
    void *v4, *v7, *v12, *v16, *v19, *v21, *v26;
    struct s_1403078b0_32 *v8;
    struct s_1403078b0_33 *v9;
    uint32_t v15;
    struct s_1403078b0_35 *v20;
    struct s_1403078b0_36 *v23;

    v1 = (struct s_1403089d0_0 *)a1->f0x160_64;
    if ((a2->f0x190_32 & 0x4000) == 0) {
        if (v1 != NULL) {
            a1 = (struct s_1403078b0_0 *)sub_1403089d0(v1);
        }
        v2 = a1->f0xe0_32;
        if (v2 < 1) {
            v3 = 0;
        } else {
            v4 = (void *)a1->f0xd8_64;
            v3 = 0;
            for (;;) {
                if (*(uint64_u *)(v4 + (v3 << 3)) != 0) goto L_b9;
                v5 = (uint32_t)v3 + 1;
                if (v5 < v2) {
                    v3 = (uint32_t)v5;
                } else {
                    v3 = (uint32_t)v5;
                    break;
                }
            }
        }
        if ((int32_t)v3 >= v2) {
            return NULL;
        }
        for (;;) {
        L_b9:
            v6 = (int64_t)(int32_t)v3 << 3;
            v7 = *(ptr_u *)(v6 + a1->f0xd8_64);
            if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ == 0) {
                v8 = *(ptr_u *)(v6 + a1->f0xd8_64);
                v9 = (struct s_1403078b0_33 *)v8->f0x50_64;
                while (v9 != NULL) {
                    if ((void *)v9 == a2) {
                        return (void *)v8;
                    }
                    v9 = (struct s_1403078b0_33 *)v9->f0x80_64;
                }
            }
            v10 = a1->f0xe0_32;
            v11 = (uint32_t)v3 + 1;
            if (v11 >= v10) {
                return NULL;
            }
            v12 = (void *)a1->f0xd8_64;
            v3 = (uint32_t)v11;
            for (;;) {
                if (*(uint64_u *)(v12 + ((int64_t)(int32_t)v3 << 3)) != 0) break;
                v13 = (uint32_t)v3 + 1;
                if (v13 >= v10) {
                    return NULL;
                }
                v3 = (uint32_t)v13;
            }
        }
    }
    if (v1 != NULL) {
        a1 = (struct s_1403078b0_0 *)sub_1403089d0(v1);
    }
    v14 = a1->f0xe0_32;
    if (v14 < 1) {
        v15 = 0;
    } else {
        v16 = (void *)a1->f0xd8_64;
        v15 = 0;
        for (;;) {
            if (*(uint64_u *)(v16 + ((uint64_t)v15 << 3)) != 0) goto L_b28;
            v17 = v15 + 1;
            if (v17 < v14) {
                v15 = v17;
            } else {
                v15 = v17;
                break;
            }
        }
    }
    if ((int32_t)v15 >= v14) {
        return NULL;
    }
    for (;;) {
    L_b28:
        v18 = (int64_t)(int32_t)v15 << 3;
        v19 = *(ptr_u *)(v18 + a1->f0xd8_64);
        if ((uint32_t)VCALL(v19, 14)(v19) /* likely */ == 0) {
            v20 = *(ptr_u *)(*(uint64_u *)(v18 + a1->f0xd8_64) + 80);
            if ((a2->f0x190_32 & 0x4000) != 0) {
                v21 = *(ptr_u *)&g_1423de3a8;
                if (v21 == NULL) {
                    *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
                    sub_14033a520();
                    v21 = *(ptr_u *)&g_1423de3a8;
                }
                if (a2 != v21 && v20 != NULL) {
                    do {
                        v22 = 0;
                        for (;;) {
                            if (v22 < 0 || v22 >= (int32_t)v20->f0x338_32) break;
                            v23 = *(ptr_u *)(v20->f0x330_64 + ((int64_t)v22 << 4));
                            if (v23 == NULL) goto continue_140307a99;
                            do {
                                if ((void *)v23 == a2) {
                                    return *(ptr_u *)(a1->f0xd8_64 + v18);
                                }
                                v23 = (struct s_1403078b0_36 *)v23->f0x80_64;
                            } while (v23 != NULL);
                        continue_140307a99:
                            v22 = v22 + 1;
                        }
                        v20 = (struct s_1403078b0_35 *)v20->f0x80_64;
                    } while (v20 != NULL);
                }
            }
        }
        v24 = a1->f0xe0_32;
        v25 = v15 + 1;
        if (v25 >= v24) break;
        v26 = (void *)a1->f0xd8_64;
        v15 = v25;
        for (;;) {
            if (*(uint64_u *)(v26 + ((int64_t)(int32_t)v15 << 3)) != 0) break;
            v27 = v15 + 1;
            if (v27 >= v24) {
                return NULL;
            }
            v15 = v27;
        }
    }
    return NULL;
}
