/* sub_1410648c0 @ 0x1410648c0
 * 671 bytes, 60 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410648da sub_141063c90
 *   0x141064991 EnterCriticalSection (import)
 *   0x1410649a1 LeaveCriticalSection (import)
 *   0x1410649e1 SetEvent (import)
 *   0x141064a43 EnterCriticalSection (import)
 *   0x141064a54 LeaveCriticalSection (import)
 *   0x141064a89 LeaveCriticalSection (import)
 *   0x141064ae3 sub_141007010
 *   0x141064afe (indirect)
 *   0x141064b58 SetEvent (import)
 * structure: 37 ifs, 0 switches, 9 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517fd0 g_142517fd0 read 8
 * interface:
 *   signature: void sub_1410648c0(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ff40; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32 */

struct class_141f1b840; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64 */

struct s_1410648c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410648c0_32 * */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410648c0_32) == 13, "");

struct s_1410648c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410648c0_33) == 164, "");

struct s_1410648c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410648c0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410648c0_34) == 24, "");

struct s_1410648c0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410648c0_35) == 5, "");

// 0x1410648c0 sub_1410648c0 (671 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1410648c0(struct class_141f1ff40 *a1, uint8_t a2)
{
    struct class_141f1b840 *v1;
    struct s_1410648c0_32 *v2;
    struct s_1410648c0_33 *v3;
    uint32_t v4, v7, v8, v12, v13, v19, v20, v23, v24, v31, v35;
    int32_t v5, v10, v15, v17, v21, v26;
    void *v6, *v16, *v18, *v27, *v28, *v30, *v33, *v34;
    struct s_1410648c0_34 *v9;
    uint64_t v11, v22;
    bool v14, v25;
    struct s_1410648c0_35 *v29;
    uint8_t v32;

    sub_141063c90(*(uint64_u *)&g_pRegistryMgr, (void *)a1 + 56, a2) /* likely */;
    v1 = *(ptr_u *)&g_142517fd0;
    if (v1 == NULL) {
        return;
    }
    do {
        if ((uint64_t)v1 == 0xffffffffffffffe0) goto continue_b54;
        v2 = (struct s_1410648c0_32 *)v1->f0x20_64;
        if (v2 == NULL) goto continue_b54;
        do {
            v3 = *(ptr_u *)&g_142517bf8;
            v4 = v2->f0x8_32;
            if (v2->f0xc_8 != 0) {
                for (;;) {
                    v5 = v3->f0x58_32;
                    if (v5 < 0) {
                        v6 = (void *)v3 + 96;
                        EnterCriticalSection(v6) /* likely */;
                        if ((int32_t)v3->f0x58_32 < 0) break;
                        LeaveCriticalSection(v6) /* likely */;
                    } else {
                        v7 = v3->f0x58_32;
                        v3->f0x58_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
                        if ((uint32_t)v5 == v7) break;
                    }
                }
                v8 = v3->f0xa0_32;
                if (v8 == 0) {
                    v9 = NULL;
                } else {
                    v9 = *(ptr_u *)(v3->f0x98_64 + ((uint64_t)(v4 % v8) << 3));
                    if (v9 != NULL) {
                        while (v9->f0x10_32 != v4) {
                            v9 = (struct s_1410648c0_34 *)v9->f0x8_64;
                            if (v9 == NULL) break;
                        }
                    }
                    if (v9 != NULL) {
                        v9->f0x14_32 = v9->f0x14_32 + 1;
                    }
                }
                v10 = v3->f0x58_32;
                if (v10 >= 0) {
                    v11 = (uint32_t)v10;
                    do {
                        v12 = v11 - 1;
                        v13 = v3->f0x58_32;
                        v14 = (uint32_t)v11 == v13;
                        v3->f0x58_32 = v14 ? v12 : v13;
                        if (!v14) goto continue_141064a7e;
                        if (v12 != 0) goto L_b44;
                        if ((int32_t)v3->f0x88_32 < 1) goto L_b44;
                        SetEvent(v3->f0x90_64) /* likely */;
                        goto L_b44;
                    continue_141064a7e:
                        v15 = v3->f0x58_32;
                        v11 = (uint32_t)v15;
                    } while (v15 > -1);
                }
                v16 = (void *)v3 + 96;
                LeaveCriticalSection(v16) /* likely */;
            } else {
                for (;;) {
                    v17 = v3->f0x0_32;
                    if (v17 < 0) {
                        v18 = (void *)v3 + 8;
                        EnterCriticalSection(v18) /* likely */;
                        if ((int32_t)v3->f0x0_32 < 0) break;
                        LeaveCriticalSection(v18) /* likely */;
                    } else {
                        v19 = v3->f0x0_32;
                        v3->f0x0_32 = (uint32_t)v17 == v19 ? (uint32_t)(v17 + 1) : v19;
                        if ((uint32_t)v17 == v19) break;
                    }
                }
                v20 = v3->f0x48_32;
                if (v20 == 0) {
                    v9 = NULL;
                } else {
                    v9 = *(ptr_u *)(v3->f0x40_64 + ((uint64_t)(v4 % v20) << 3));
                    if (v9 != NULL) {
                        while (v9->f0x10_32 != v4) {
                            v9 = (struct s_1410648c0_34 *)v9->f0x8_64;
                            if (v9 == NULL) break;
                        }
                    }
                    if (v9 != NULL) {
                        v9->f0x14_32 = v9->f0x14_32 + 1;
                    }
                }
                v21 = v3->f0x0_32;
                if (v21 >= 0) {
                    v22 = (uint32_t)v21;
                    do {
                        v23 = v22 - 1;
                        v24 = v3->f0x0_32;
                        v25 = (uint32_t)v22 == v24;
                        v3->f0x0_32 = v25 ? v23 : v24;
                        if (!v25) goto continue_1410649bb;
                        if (v23 != 0) goto L_b44;
                        if ((int32_t)v3->f0x30_32 < 1) goto L_b44;
                        SetEvent(v3->f0x38_64) /* likely */;
                        goto L_b44;
                    continue_1410649bb:
                        v26 = v3->f0x0_32;
                        v22 = (uint32_t)v26;
                    } while (v26 > -1);
                }
                v27 = (void *)v3 + 8;
                LeaveCriticalSection(v27) /* likely */;
            }
        L_b44:
            v28 = (void *)(v9 == NULL ? 0 : (uint64_t)v9 - 16);
            if (v28 == NULL) goto continue_b53;
            v29 = (struct s_1410648c0_35 *)a1->f0x38_64;
            v30 = (void *)v29 + ((uint64_t)a1->f0x40_32 << 3);
            if (v29 == v30) {
                sub_141007010(v28, 0);
            } else {
                v31 = *(uint32_u *)(v28 + 32);
                v32 = (*(uint8_t *)(v28 + 204) >> 6) & 1;
                while (v31 != v29->f0x0_32 || v32 != v29->f0x4_8) {
                    v29 = (void *)v29 + 8;
                    if (v29 == v30) {
                        sub_141007010(v28, 0);
                        break;
                    }
                }
            }
            v33 = v28 + 16;
            v34 = v28 + 36;
            v35 = *(uint32_u *)v34;
            *(uint32_u *)v34 = v35 - 1;
            if (v35 == 1) {
                VCALL(v33, 3)(v33) /* likely */;
            }
        continue_b53:
            v2 = (struct s_1410648c0_32 *)v2->f0x0_64;
        } while (v2 != NULL);
    continue_b54:
        v1 = (struct class_141f1b840 *)v1->f0x10_64;
    } while (v1 != NULL);
    return;
}
