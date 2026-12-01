/* sub_141064b70 @ 0x141064b70
 * 697 bytes, 62 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141064b8e sub_141063f00
 *   0x141064c43 EnterCriticalSection (import)
 *   0x141064c54 LeaveCriticalSection (import)
 *   0x141064c7b LeaveCriticalSection (import)
 *   0x141064c9d SetEvent (import)
 *   0x141064d0a EnterCriticalSection (import)
 *   0x141064d1b LeaveCriticalSection (import)
 *   0x141064d49 LeaveCriticalSection (import)
 *   0x141064da8 sub_141007310
 *   0x141064dc3 (indirect)
 *   0x141064e1e SetEvent (import)
 * structure: 37 ifs, 0 switches, 9 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517fd0 g_142517fd0 read 8
 * interface:
 *   signature: void sub_141064b70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ff40; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32 */

struct class_141f1b840; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64 */

struct s_141064b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141064b70_32 * */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141064b70_32) == 13, "");

struct s_141064b70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141064b70_33) == 76, "");

struct s_141064b70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141064b70_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141064b70_34) == 24, "");

struct s_141064b70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[164];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141064b70_35) == 205, "");

struct s_141064b70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141064b70_36) == 164, "");

struct s_141064b70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141064b70_37 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141064b70_37) == 24, "");

struct s_141064b70_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141064b70_38) == 5, "");

// 0x141064b70 sub_141064b70 (697 bytes)
// likely: that there is no result (heuristic)
void sub_141064b70(struct class_141f1ff40 *a1, uint8_t a2)
{
    struct class_141f1b840 *v1;
    struct s_141064b70_32 *v2;
    uint32_t v3, v7, v8, v14, v15, v21, v22, v26, v27, v33, v35;
    struct s_141064b70_36 *v4;
    int32_t v5, v10, v17, v19, v24, v29;
    void *v6, *v20, *v32;
    struct s_141064b70_37 *v9;
    bool v11, v16, v28;
    struct s_141064b70_35 *v12, *v30;
    uint64_t v13, v25;
    struct s_141064b70_33 *v18;
    struct s_141064b70_34 *v23;
    struct s_141064b70_38 *v31;
    uint8_t v34;

    sub_141063f00(*(uint64_u *)&g_pRegistryMgr, (void *)a1 + 56, a2);
    v1 = *(ptr_u *)&g_142517fd0;
    if (v1 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v1 == 0xffffffffffffffe0) goto continue_b56;
        v2 = (struct s_141064b70_32 *)v1->f0x20_64;
        if (v2 == NULL) goto continue_b56;
        do {
            v3 = v2->f0x8_32;
            if (v2->f0xc_8 != 0) {
                v4 = *(ptr_u *)&g_142517bf8;
                for (;;) {
                    v5 = v4->f0x58_32;
                    if (v5 < 0) {
                        v6 = (void *)v4 + 96;
                        EnterCriticalSection(v6) /* likely */;
                        if ((int32_t)v4->f0x58_32 < 0) break;
                        LeaveCriticalSection(v6) /* likely */;
                    } else {
                        v7 = v4->f0x58_32;
                        v4->f0x58_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
                        if ((uint32_t)v5 == v7) break;
                    }
                }
                v8 = v4->f0xa0_32;
                if (v8 == 0) {
                    v9 = NULL;
                } else {
                    v9 = *(ptr_u *)(v4->f0x98_64 + ((uint64_t)(v3 % v8) << 3));
                    if (v9 != NULL) {
                        while (v9->f0x10_32 != v3) {
                            v9 = (struct s_141064b70_37 *)v9->f0x8_64;
                            if (v9 == NULL) break;
                        }
                    }
                    if (v9 != NULL) {
                        v9->f0x14_32 = v9->f0x14_32 + 1;
                    }
                }
                v10 = v4->f0x58_32;
                if (v10 < 0) {
                    LeaveCriticalSection((void *)v4 + 96) /* likely */;
                    v11 = v9 == NULL;
                    v12 = (void *)v9 - 16;
                } else {
                    v13 = (uint32_t)v10;
                    for (;;) {
                        v14 = v13 - 1;
                        v15 = v4->f0x58_32;
                        v16 = (uint32_t)v13 == v15;
                        v4->f0x58_32 = v16 ? v14 : v15;
                        if (v16) break;
                        v17 = v4->f0x58_32;
                        if (v17 <= -1) {
                            LeaveCriticalSection((void *)v4 + 96) /* likely */;
                            v11 = v9 == NULL;
                            v12 = (void *)v9 - 16;
                            goto L_b46;
                        }
                        v13 = (uint32_t)v17;
                    }
                    if (v14 != 0) {
                        v11 = v9 == NULL;
                        v12 = (void *)v9 - 16;
                    } else if ((int32_t)v4->f0x88_32 < 1) {
                        v11 = v9 == NULL;
                        v12 = (void *)v9 - 16;
                    } else {
                        SetEvent(v4->f0x90_64) /* likely */;
                        v11 = v9 == NULL;
                        v12 = (void *)v9 - 16;
                    }
                }
            } else {
                v18 = *(ptr_u *)&g_142517bf8;
                for (;;) {
                    v19 = v18->f0x0_32;
                    if (v19 < 0) {
                        v20 = (void *)v18 + 8;
                        EnterCriticalSection(v20) /* likely */;
                        if ((int32_t)v18->f0x0_32 < 0) break;
                        LeaveCriticalSection(v20) /* likely */;
                    } else {
                        v21 = v18->f0x0_32;
                        v18->f0x0_32 = (uint32_t)v19 == v21 ? (uint32_t)(v19 + 1) : v21;
                        if ((uint32_t)v19 == v21) break;
                    }
                }
                v22 = v18->f0x48_32;
                if (v22 == 0) {
                    v23 = NULL;
                } else {
                    v23 = *(ptr_u *)(v18->f0x40_64 + ((uint64_t)(v3 % v22) << 3));
                    if (v23 != NULL) {
                        while (v23->f0x10_32 != v3) {
                            v23 = (struct s_141064b70_34 *)v23->f0x8_64;
                            if (v23 == NULL) break;
                        }
                    }
                    if (v23 != NULL) {
                        v23->f0x14_32 = v23->f0x14_32 + 1;
                    }
                }
                v24 = v18->f0x0_32;
                if (v24 < 0) {
                    LeaveCriticalSection((void *)v18 + 8) /* likely */;
                    v11 = v23 == NULL;
                    v12 = (void *)v23 - 16;
                } else {
                    v25 = (uint32_t)v24;
                    for (;;) {
                        v26 = v25 - 1;
                        v27 = v18->f0x0_32;
                        v28 = (uint32_t)v25 == v27;
                        v18->f0x0_32 = v28 ? v26 : v27;
                        if (v28) break;
                        v29 = v18->f0x0_32;
                        if (v29 <= -1) {
                            LeaveCriticalSection((void *)v18 + 8) /* likely */;
                            v11 = v23 == NULL;
                            v12 = (void *)v23 - 16;
                            goto L_b46;
                        }
                        v25 = (uint32_t)v29;
                    }
                    if (v26 != 0) {
                        v11 = v23 == NULL;
                        v12 = (void *)v23 - 16;
                    } else if ((int32_t)v18->f0x30_32 < 1) {
                        v11 = v23 == NULL;
                        v12 = (void *)v23 - 16;
                    } else {
                        SetEvent(v18->f0x38_64) /* likely */;
                        v11 = v23 == NULL;
                        v12 = (void *)v23 - 16;
                    }
                }
            }
        L_b46:
            v30 = v11 ? NULL : v12;
            if (v30 == NULL) goto continue_b55;
            v31 = (struct s_141064b70_38 *)a1->f0x38_64;
            v32 = (void *)v31 + ((uint64_t)a1->f0x40_32 << 3);
            if (v31 == v32) {
                sub_141007310(v30, a2, 0);
            } else {
                v33 = v30->f0x20_32;
                v34 = (v30->f0xcc_8 >> 6) & 1;
                while (v33 != v31->f0x0_32 || v34 != v31->f0x4_8) {
                    v31 = (void *)v31 + 8;
                    if (v31 == v32) {
                        sub_141007310(v30, a2, 0);
                        break;
                    }
                }
            }
            v35 = v30->f0x24_32;
            v30->f0x24_32 = v35 - 1;
            if (v35 == 1) {
                VCALL(&v30->f0x10_64, 3)((void *)v30 + 16) /* likely */;
            }
        continue_b55:
            v2 = (struct s_141064b70_32 *)v2->f0x0_64;
        } while (v2 != NULL);
    continue_b56:
        v1 = (struct class_141f1b840 *)v1->f0x10_64;
    } while (v1 != NULL);
    return;
}
