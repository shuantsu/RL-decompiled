/* sub_1411c6ec0 @ 0x1411c6ec0
 * source (likely, from 1 reporter call): ssl\statem\statem_dtls.c:627
 * 891 bytes, 40 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c6ed1 __chkstk
 *   0x1411c6f5f sub_1411d6f30
 *   0x1411c6f77 dtls1_hm_fragment_new
 *   0x1411c7011 (indirect)
 *   0x1411c703f sub_1411c6860
 *   0x1411c7054 __security_check_cookie
 *   0x1411c709a (indirect)
 *   0x1411c71dd sub_1411e1720
 *   0x1411c71f7 sub_1411d6ea0
 *   0x1411c7216 sub_1411d6fb0
 * structure: 23 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f61c00 "ssl\\statem\\statem_dtls.c"
 * globals:
 *   0x14239cfa0 g_14239cfa0 read|addr|indexed 1
 *   0x14239cfa8 g_14239cfa8 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1411c6ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c6ec0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[40];
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6ec0_1) == 88, "");

struct s_1411c6ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[1192];
    uint64_t f0x4b8_64; /* struct s_1411c6ec0_32 * */
    uint8_t _pad_0x4c0[1336];
    uint64_t f0x9f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6ec0_0) == 2560, "");

struct s_1411c6ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6ec0_32) == 288, "");

struct s_1411c6ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c6ec0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6ec0_33) == 16, "");

struct s_1411c6ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c6ec0_34) == 104, "");

struct s_1411d6ea0_16; /* likely: accessed elsewhere (types.h) */

// 0x1411c6ec0 sub_1411c6ec0 (891 bytes)
// likely: the result (heuristic)
int32_t sub_1411c6ec0(struct s_1411c6ec0_0 *a1, struct s_1411c6ec0_1 *a2)
{
    uint64_t v1, v2, v3, v10, v14, v15, v20, v22, v24, v29;
    struct s_1411c6ec0_34 *v4;
    uint16_t v5;
    struct s_1411c6ec0_32 *v6;
    struct s_1411c6ec0_33 *v7;
    bool v8;
    int32_t v9, v12, v13, v16, v17, v19, v21, v23, v26;
    uint32_t v11, v18;
    void *v25;
    int64_t v27;
    struct s_1411d6ea0_16 *v28;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[256];

    __chkstk();
    v1 = a2->f0x20_64;
    v2 = a2->f0x8_64;
    if (a2->f0x18_64 + v1 > v2 || (v3 = a1->f0x9f8_64, v2 > (v3 > 0x454c ? v3 : 0x454c))) {
        v4 = NULL;
        sub_1411c6860(v4);
        return 0xffffffff;
    }
    if (v1 == 0) {
        return 0xfffffffd;
    }
    v5 = a2->f0x10_16;
    *(uint64_u *)local_140 = 0;
    *(uint8_t *)&local_140[7] = v5;
    v6 = (struct s_1411c6ec0_32 *)a1->f0x4b8_64;
    *(uint8_t *)&local_140[6] = (uint8_t)(v5 >> 8);
    v7 = (struct s_1411c6ec0_33 *)sub_1411d6f30(v6->f0x118_64, local_140);
    v8 = v7 != NULL;
    if (v8) {
        v4 = (struct s_1411c6ec0_34 *)v7->f0x8_64;
        if (v4->f0x8_64 != a2->f0x8_64) {
            v4 = NULL;
            sub_1411c6860(v4);
            return 0xffffffff;
        }
    } else {
        v4 = (struct s_1411c6ec0_34 *)dtls1_hm_fragment_new(a2->f0x8_64, (uint32_t)((uint64_t)v7 + 1));
        if (v4 == NULL) {
            sub_1411c6860(v4);
            return 0xffffffff;
        }
        *(uint128_u *)v4 = *(uint128_u *)a2;
        *(uint128_u *)((void *)v4 + 16) = *(uint128_u *)&a2->f0x10_16;
        *(uint128_u *)&v4->f0x20_64 = *(uint128_u *)&a2->f0x20_64;
        *(uint128_u *)((void *)v4 + 48) = *(uint128_u *)((void *)a2 + 48);
        *(uint128_u *)((void *)v4 + 64) = *(uint128_u *)((void *)a2 + 64);
        v4->f0x50_64 = a2->f0x50_64;
        v4->f0x20_64 = v4->f0x8_64;
        v4->f0x18_64 = 0;
    }
    if (v4->f0x60_64 != 0) {
        if ((int32_t)VCALL(&a1->f0x8_64, 13)(a1, 22, 0, v4->f0x58_64 + a2->f0x18_64, v1, 0, &local_148) /* likely */ >= 1 && local_148 == v1) {
            v9 = a2->f0x18_32;
            if ((int32_t)v1 > 8) {
                v10 = ((int64_t)v9 >> 3) + v4->f0x60_64;
                *(uint8_t *)v10 = *(uint8_t *)v10 | *(uint8_t *)(g_14239cfa0 + ((uint32_t)v9 & 7));
                v11 = v1 - 1;
                v12 = a2->f0x18_32;
                v13 = (v12 >> 3) + 1;
                if (v13 >= (int32_t)(v11 + v12) >> 3) {
                    v14 = (uint32_t)v12;
                } else {
                    v15 = v13;
                    v16 = v13;
                    do {
                        v15 = v15 + 1;
                        v17 = v16 + 1;
                        *(uint8_t *)(v15 + v4->f0x60_64 - 1) = 255;
                        v18 = a2->f0x18_32;
                        v16 = v17;
                    } while (v16 < (int32_t)(v18 + v11) >> 3);
                    v14 = v18;
                }
                v19 = v1 + v14;
                v20 = (((int64_t)v19 - 1) >> 3) + v4->f0x60_64;
                *(uint8_t *)v20 = *(uint8_t *)v20 | *(uint8_t *)(g_14239cfa8 + ((uint32_t)v19 & 7));
            } else if (v9 < (int32_t)(v9 + v1)) {
                v21 = v9;
                do {
                    v22 = ((int64_t)v21 >> 3) + v4->f0x60_64;
                    v23 = v21 + 1;
                    *(uint8_t *)v22 = *(uint8_t *)v22 | ((uint32_t)1 << ((uint32_t)v21 & 7));
                    v21 = v23;
                } while (v21 < (int32_t)(a2->f0x18_32 + (uint32_t)v1));
            }
            v24 = a2->f0x8_64;
            if (v24 != 0) {
                v25 = (void *)v4->f0x60_64;
                if (*(uint8_t *)(v25 + (((int64_t)(int32_t)v24 - 1) >> 3)) == *(uint8_t *)(g_14239cfa8 + ((uint32_t)v24 & 7))) {
                    v26 = ((int32_t)((uint32_t)v24 - 1) >> 3) - 1;
                    if (v26 >= 0) {
                        v27 = v26;
                        do {
                            if (*(uint8_t *)(v25 + v27) != 255) goto L_b34;
                            v27 = v27 - 1;
                        } while (v27 > -1);
                    }
                    sub_1411e1720();
                    v4->f0x60_64 = 0;
                }
            L_b34:
                if (v8) {
                    return 0xfffffffd;
                }
                v28 = (struct s_1411d6ea0_16 *)sub_1411d6ea0(local_140, v4);
                if (v28 == NULL) {
                    sub_1411c6860(v4);
                    return 0xffffffff;
                }
                if (sub_1411d6fb0(*(uint64_u *)(a1->f0x4b8_64 + 280), v28) == 0) {
                    sub_1411c6860(v4);
                    return 0xffffffff;
                }
                return (uint64_t)v7 - 3;
            }
        }
    } else {
        for (;;) {
            if ((int32_t)VCALL(&a1->f0x8_64, 13)(a1, 22, 0, local_138, v1 > 256 ? 256 : v1, 0, &local_148) /* likely */ < 1) break;
            v29 = local_148;
            if (v1 == v29) {
                return 0xfffffffd;
            }
            v1 = v1 - v29;
        }
    }
    if (v8) {
        return 0xffffffff;
    }
    sub_1411c6860(v4);
    return 0xffffffff;
}
