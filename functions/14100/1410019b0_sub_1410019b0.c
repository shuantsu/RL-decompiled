/* sub_1410019b0 @ 0x1410019b0
 * 664 bytes, 54 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141001a8a EnterCriticalSection (import)
 *   0x141001aa1 LeaveCriticalSection (import)
 *   0x141001ade LeaveCriticalSection (import)
 *   0x141001b04 SetEvent (import)
 *   0x141001b73 EnterCriticalSection (import)
 *   0x141001b8a LeaveCriticalSection (import)
 *   0x141001bbe LeaveCriticalSection (import)
 *   0x141001be9 SetEvent (import)
 *   0x141001c14 (indirect)
 * structure: 32 ifs, 0 switches, 7 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: void sub_1410019b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410019b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410019b0_1) == 20, "");

struct s_1410019b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410019b0_0) == 12, "");

struct s_1410019b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[44];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[4];
    uint64_t f0x350_64;
    uint64_t f0x358_64; /* pointer */
    uint32_t f0x360_32;
    uint8_t _pad_0x364[12];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[44];
    uint32_t f0x3a0_32;
    uint8_t _pad_0x3a4[4];
    uint64_t f0x3a8_64;
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410019b0_32) == 956, "");

struct s_1410019b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410019b0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410019b0_33) == 24, "");

struct s_1410019b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410019b0_34) == 24, "");

// 0x1410019b0 sub_1410019b0 (664 bytes)
// likely: that there is no result (heuristic)
void sub_1410019b0(struct s_1410019b0_0 *a1, struct s_1410019b0_1 *a2)
{
    uint32_t v1, v2, v5, v10, v11, v15, v16, v21, v22, v26, v27, v30, v31;
    uint64_t v3, v4, v14, v25;
    struct s_1410019b0_34 *v6;
    struct s_1410019b0_32 *v7;
    int32_t v8, v13, v18, v19, v24, v29;
    void *v9, *v20;
    struct s_1410019b0_33 *v12, *v23;
    bool v17, v28;

    if (a2->f0x10_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x8_32;
        v3 = a2->f0x8_64 + ((uint64_t)v1 << 3);
        v4 = ((uint64_t)v2 << 4) + a1->f0x0_64;
        a1->f0x8_32 = v2 + 1;
        v5 = *(uint32_u *)v3;
        if (v5 == 0) {
            v6 = *(ptr_u *)v4;
            *(uint64_u *)v4 = 0;
        } else {
            v7 = *(ptr_u *)&g_142517bf8;
            if (*(uint8_t *)(v3 + 5) == 0) {
                for (;;) {
                    v8 = v7->f0x318_32;
                    if (v8 < 0) {
                        v9 = (void *)v7 + 800;
                        EnterCriticalSection(v9) /* likely */;
                        if ((int32_t)v7->f0x318_32 < 0) break;
                        LeaveCriticalSection(v9) /* likely */;
                    } else {
                        v10 = v7->f0x318_32;
                        v7->f0x318_32 = (uint32_t)v8 == v10 ? (uint32_t)(v8 + 1) : v10;
                        if ((uint32_t)v8 == v10) break;
                    }
                }
                v11 = v7->f0x360_32;
                if (v11 == 0) {
                    v12 = NULL;
                } else {
                    v12 = *(ptr_u *)(v7->f0x358_64 + ((uint64_t)(v5 % v11) << 3));
                    if (v12 != NULL) {
                        while (v12->f0x10_32 != v5) {
                            v12 = (struct s_1410019b0_33 *)v12->f0x8_64;
                            if (v12 == NULL) break;
                        }
                    }
                    if (v12 != NULL) {
                        v12->f0x14_32 = v12->f0x14_32 + 1;
                    }
                }
                v13 = v7->f0x318_32;
                if (v13 >= 0) {
                    v14 = (uint32_t)v13;
                    do {
                        v15 = v14 - 1;
                        v16 = v7->f0x318_32;
                        v17 = (uint32_t)v14 == v16;
                        v7->f0x318_32 = v17 ? v15 : v16;
                        if (!v17) goto continue_141001bad;
                        if (v15 != 0) {
                            v6 = *(ptr_u *)v4;
                            *(ptr_u *)v4 = v12;
                            goto L_b48;
                        }
                        if ((int32_t)v7->f0x348_32 < 1) {
                            v6 = *(ptr_u *)v4;
                            *(ptr_u *)v4 = v12;
                            goto L_b48;
                        }
                        SetEvent(v7->f0x350_64) /* likely */;
                        v6 = *(ptr_u *)v4;
                        *(ptr_u *)v4 = v12;
                        goto L_b48;
                    continue_141001bad:
                        v18 = v7->f0x318_32;
                        v14 = (uint32_t)v18;
                    } while (v18 > -1);
                }
                LeaveCriticalSection((void *)v7 + 800) /* likely */;
                v6 = *(ptr_u *)v4;
                *(ptr_u *)v4 = v12;
            } else {
                for (;;) {
                    v19 = v7->f0x370_32;
                    if (v19 < 0) {
                        v20 = (void *)v7 + 888;
                        EnterCriticalSection(v20) /* likely */;
                        if ((int32_t)v7->f0x370_32 < 0) break;
                        LeaveCriticalSection(v20) /* likely */;
                    } else {
                        v21 = v7->f0x370_32;
                        v7->f0x370_32 = (uint32_t)v19 == v21 ? (uint32_t)(v19 + 1) : v21;
                        if ((uint32_t)v19 == v21) break;
                    }
                }
                v22 = v7->f0x3b8_32;
                if (v22 == 0) {
                    v23 = NULL;
                } else {
                    v23 = *(ptr_u *)(v7->f0x3b0_64 + ((uint64_t)(v5 % v22) << 3));
                    if (v23 != NULL) {
                        while (v23->f0x10_32 != v5) {
                            v23 = (struct s_1410019b0_33 *)v23->f0x8_64;
                            if (v23 == NULL) break;
                        }
                    }
                    if (v23 != NULL) {
                        v23->f0x14_32 = v23->f0x14_32 + 1;
                    }
                }
                v24 = v7->f0x370_32;
                if (v24 < 0) {
                    LeaveCriticalSection((void *)v7 + 888) /* likely */;
                    v6 = *(ptr_u *)v4;
                    *(ptr_u *)v4 = v23;
                } else {
                    v25 = (uint32_t)v24;
                    for (;;) {
                        v26 = v25 - 1;
                        v27 = v7->f0x370_32;
                        v28 = (uint32_t)v25 == v27;
                        v7->f0x370_32 = v28 ? v26 : v27;
                        if (v28) break;
                        v29 = v7->f0x370_32;
                        if (v29 <= -1) {
                            LeaveCriticalSection((void *)v7 + 888) /* likely */;
                            v6 = *(ptr_u *)v4;
                            *(ptr_u *)v4 = v23;
                            goto L_b48;
                        }
                        v25 = (uint32_t)v29;
                    }
                    if (v26 != 0) {
                        v6 = *(ptr_u *)v4;
                        *(ptr_u *)v4 = v23;
                    } else if ((int32_t)v7->f0x3a0_32 < 1) {
                        v6 = *(ptr_u *)v4;
                        *(ptr_u *)v4 = v23;
                    } else {
                        SetEvent(v7->f0x3a8_64) /* likely */;
                        v6 = *(ptr_u *)v4;
                        *(ptr_u *)v4 = v23;
                    }
                }
            }
        }
    L_b48:
        if (v6 == NULL) goto continue_b51;
        v30 = v6->f0x14_32;
        v6->f0x14_32 = v30 - 1;
        if (v30 == 1) {
            VCALL(v6, 3)(v6) /* likely */;
        }
    continue_b51:
        v31 = v1 + 1;
        *(uint16_u *)(v4 + 8) = 0;
        v1 = v31;
    } while (v1 < a2->f0x10_32);
    return;
}
