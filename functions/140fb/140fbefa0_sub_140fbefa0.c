/* sub_140fbefa0 @ 0x140fbefa0
 * 794 bytes, 62 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbf041 EnterCriticalSection (import)
 *   0x140fbf052 LeaveCriticalSection (import)
 *   0x140fbf079 LeaveCriticalSection (import)
 *   0x140fbf0f4 SetEvent (import)
 *   0x140fbf141 sub_140fe0560
 *   0x140fbf150 (indirect)
 *   0x140fbf1c4 sub_140fe0560
 *   0x140fbf1d9 (indirect)
 *   0x140fbf1fe sub_140fbb000
 *   0x140fbf274 sub_140fbeb30
 *   0x140fbf28f (indirect)
 * structure: 38 ifs, 0 switches, 7 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_140fbefa0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbefa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[236];
    uint64_t f0x110_64; /* struct s_140fbefa0_32 * */
    uint8_t _pad_0x118[116];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbefa0_0) == 397, "");

struct s_140fbefa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbefa0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbefa0_32) == 32, "");

struct s_140fbefa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbefa0_33) == 164, "");

struct s_140fbefa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fbefa0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbefa0_34) == 24, "");

struct s_140fbefa0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbefa0_35 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140fe0560_1 * */
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbefa0_35) == 45, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fbefa0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbefa0_36 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140fe0560_1 * */
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbefa0_36) == 45, "");

struct s_140fbefa0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fbefa0_37 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbefa0_37) == 45, "");

// 0x140fbefa0 sub_140fbefa0 (794 bytes)
// likely: that there is no result (heuristic)
void sub_140fbefa0(struct s_140fbefa0_0 *a1)
{
    struct s_140fbefa0_32 *v1;
    struct s_140fbefa0_33 *v2;
    uint32_t v3, v6, v7, v11, v12, v16, v17, v18, v19, v20, v24, v32;
    int32_t v4, v9, v14;
    void *v5, *v15, *v21, *v30, *v31;
    struct s_140fbefa0_34 *v8;
    uint64_t v10;
    bool v13;
    struct s_140fbefa0_37 *v22;
    struct s_140fbefa0_35 *v23;
    uint128_t v25, v28;
    struct s_140fe0560_1 *v26;
    struct s_140fbefa0_36 *v27;
    struct s_140fe0560_1 *v29;

    v1 = (struct s_140fbefa0_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = *(ptr_u *)&g_142517bf8;
        v3 = v1->f0x8_32;
        for (;;) {
            v4 = v2->f0x58_32;
            if (v4 < 0) {
                v5 = (void *)v2 + 96;
                EnterCriticalSection(v5) /* likely */;
                if ((int32_t)v2->f0x58_32 < 0) break;
                LeaveCriticalSection(v5) /* likely */;
            } else {
                v6 = v2->f0x58_32;
                v2->f0x58_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
                if ((uint32_t)v4 == v6) break;
            }
        }
        v7 = v2->f0xa0_32;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)(v2->f0x98_64 + ((uint64_t)(v3 % v7) << 3));
            if (v8 != NULL) {
                while (v8->f0x10_32 != v3) {
                    v8 = (struct s_140fbefa0_34 *)v8->f0x8_64;
                    if (v8 == NULL) break;
                }
            }
            if (v8 != NULL) {
                v8->f0x14_32 = v8->f0x14_32 + 1;
            }
        }
        v9 = v2->f0x58_32;
        if (v9 < 0) {
            LeaveCriticalSection((void *)v2 + 96) /* likely */;
        } else {
            v10 = (uint32_t)v9;
            for (;;) {
                v11 = v10 - 1;
                v12 = v2->f0x58_32;
                v13 = (uint32_t)v10 == v12;
                v2->f0x58_32 = v13 ? v11 : v12;
                if (v13) break;
                v14 = v2->f0x58_32;
                if (v14 <= -1) {
                    LeaveCriticalSection((void *)v2 + 96) /* likely */;
                    goto L_b19;
                }
                v10 = (uint32_t)v14;
            }
            if (v11 == 0) {
                if ((int32_t)v2->f0x88_32 >= 1) {
                    SetEvent(v2->f0x90_64) /* likely */;
                }
            }
        }
    L_b19:
        v15 = (void *)(v8 == NULL ? 0 : (uint64_t)v8 - 16);
        if (v15 == NULL) goto continue_b59;
        v16 = (uint32_t)a1->f0x18c_8 & 7;
        if (v16 == 0) {
            v17 = v1->f0x1c_32;
            v18 = v1->f0x18_32;
            v19 = v1->f0x14_32;
            v20 = a1->f0x20_32;
            if (v17 == 0) {
                v21 = v15 + 312;
            } else if (v17 != 4) {
                v21 = NULL;
            } else {
                v21 = v15 + 352;
            }
            v22 = *(ptr_u *)v21;
            if (v22 != NULL) {
                while (v22->f0x8_32 != v20) {
                    v22 = (struct s_140fbefa0_37 *)v22->f0x0_64;
                    if (v22 == NULL) goto L_b57;
                }
                if ((uint64_t)v22 != 0xfffffffffffffff0) {
                    v22->f0x2c_8 = 1;
                    sub_140fbeb30(__noarg, (void *)v22 + 16, 0.0, 0, v18, v19, v17);
                }
            }
        } else if (v16 == 1) {
            sub_140fbb000(v15, a1->f0x20_32, v1->f0xc_32, v1->f0x10_32, v1->f0x18_32, v1->f0x1c_32);
        } else if (v16 == 2) {
            v23 = *(ptr_u *)(v15 + 312);
            v24 = a1->f0x20_32;
            if (v23 != NULL) {
                while (v23->f0x8_32 != v24) {
                    v23 = (struct s_140fbefa0_35 *)v23->f0x0_64;
                    if (v23 == NULL) goto L_b36;
                }
                if ((uint64_t)v23 != 0xfffffffffffffff0) {
                    v25 = v23->f0x28_32;
                    v23->f0x2c_8 = 0;
                    if (*(uint64_u *)&g_142517c10 != 0) {
                        v26 = (struct s_140fe0560_1 *)v23->f0x20_64;
                        if (v26 == NULL) {
                            VCALL(&v23->f0x10_64, 0)((void *)v23 + 16, 0, v25, 1) /* likely */;
                        } else {
                            sub_140fe0560(__noarg, v26, 0, v25, 0, 4, 1);
                        }
                    }
                }
            }
        L_b36:
            v27 = *(ptr_u *)(v15 + 352);
            if (v27 != NULL) {
                while (v27->f0x8_32 != v24) {
                    v27 = (struct s_140fbefa0_36 *)v27->f0x0_64;
                    if (v27 == NULL) goto L_b57;
                }
                if ((uint64_t)v27 != 0xfffffffffffffff0) {
                    v28 = v27->f0x28_32;
                    v27->f0x2c_8 = 0;
                    if (*(uint64_u *)&g_142517c10 != 0) {
                        v29 = (struct s_140fe0560_1 *)v27->f0x20_64;
                        if (v29 == NULL) {
                            VCALL(&v27->f0x10_64, 0)((void *)v27 + 16, 4, v28, 1) /* likely */;
                        } else {
                            sub_140fe0560(__noarg, v29, 4, v28, 0, 4, 1);
                        }
                    }
                }
            }
        }
    L_b57:
        v30 = v15 + 16;
        v31 = v15 + 36;
        v32 = *(uint32_u *)v31;
        *(uint32_u *)v31 = v32 - 1;
        if (v32 == 1) {
            VCALL(v30, 3)(v30) /* likely */;
        }
    continue_b59:
        v1 = (struct s_140fbefa0_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
