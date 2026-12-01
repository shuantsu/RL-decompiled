/* sub_140fe5a60 @ 0x140fe5a60
 * 740 bytes, 58 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe5a92 sub_140fe46f0
 *   0x140fe5b1f EnterCriticalSection (import)
 *   0x140fe5b2f LeaveCriticalSection (import)
 *   0x140fe5b53 LeaveCriticalSection (import)
 *   0x140fe5b6f sub_140fa1b30
 *   0x140fe5b77 sub_140fa5570
 *   0x140fe5b98 sub_140fdfe30
 *   0x140fe5bb7 sub_140f9bc90
 *   0x140fe5bd5 SetEvent (import)
 *   0x140fe5bfa (indirect)
 *   0x140fe5c53 LeaveCriticalSection (import)
 *   0x140fe5c6c sub_140fa1ef0
 *   0x140fe5c76 sub_140fe47d0
 *   0x140fe5c92 sub_140fe0260
 *   0x140fe5cb3 (indirect)
 *   0x140fe5cbe sub_140fa1ef0
 *   0x140fe5ccd sub_140fa1ef0
 *   0x140fe5d0e sub_140fe47d0
 * structure: 33 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fe5a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe5a60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5a60_2) == 88, "");

struct s_140fe5a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5a60_1) == 5, "");

struct s_140fe5a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[40];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[4];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64; /* pointer */
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5a60_32) == 780, "");

struct s_140fe5a60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fe5a60_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5a60_33) == 24, "");

struct s_140fe47d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe0260_1; /* likely: accessed elsewhere (types.h) */

// 0x140fe5a60 sub_140fe5a60 (740 bytes)
// likely: the result (heuristic)
int32_t sub_140fe5a60(void *a1, struct s_140fe5a60_1 *a2, struct s_140fe5a60_2 *a3, void *a4)
{
    uint32_t v1, v4, v8, v9, v13, v14, v17, v20, v21, v22, v23, v24, v25;
    void *v2, *v7;
    uint64_t v3, v12, v26;
    struct s_140fe5a60_32 *v5;
    int32_t v6, v11, v16;
    struct s_140fe5a60_33 *v10;
    bool v15;
    uint8_t v18, v19;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    v1 = a2->f0x1_32;
    v2 = a1 + 8;
    local_68 = v1;
    local_60 = (uint64_t)v2;
    v3 = sub_140fe46f0(v2, v1);
    local_58 = v3;
    if (v3 == 0) {
        return 56;
    }
    v4 = *(uint32_u *)v3;
    v5 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v6 = v5->f0x2c0_32;
        if (v6 < 0) {
            v7 = (void *)v5 + 712;
            EnterCriticalSection(v7) /* likely */;
            if ((int32_t)v5->f0x2c0_32 < 0) break;
            LeaveCriticalSection(v7) /* likely */;
        } else {
            v8 = v5->f0x2c0_32;
            v5->f0x2c0_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
            if ((uint32_t)v6 == v8) break;
        }
    }
    v9 = v5->f0x308_32;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)(v5->f0x300_64 + ((uint64_t)(v4 % v9) << 3));
        if (v10 != NULL) {
            while (v10->f0x10_32 != v4) {
                v10 = (struct s_140fe5a60_33 *)v10->f0x8_64;
                if (v10 == NULL) break;
            }
        }
        if (v10 != NULL) {
            v10->f0x14_32 = v10->f0x14_32 + 1;
        }
    }
    v11 = v5->f0x2c0_32;
    if (v11 < 0) {
        LeaveCriticalSection((void *)v5 + 712) /* likely */;
    } else {
        v12 = (uint32_t)v11;
        for (;;) {
            v13 = v12 - 1;
            v14 = v5->f0x2c0_32;
            v15 = (uint32_t)v12 == v14;
            v5->f0x2c0_32 = v15 ? v13 : v14;
            if (v15) break;
            v16 = v5->f0x2c0_32;
            if (v16 <= -1) {
                LeaveCriticalSection((void *)v5 + 712) /* likely */;
                goto L_b21;
            }
            v12 = (uint32_t)v16;
        }
        if (v13 == 0 && (int32_t)v5->f0x2f0_32 >= 1) {
            SetEvent(v5->f0x2f8_64) /* likely */;
        }
    }
L_b21:
    if (v10 != NULL) {
        v17 = 1;
    } else {
        sub_140fa1b30(shadow_0);
        sub_140fa5570((void *)v5 + 704);
        v18 = 0;
        shadow_1 = 0;
        if (v4 == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_140fe5a60_33 *)sub_140fdfe30();
            if (v10 == NULL) {
                v19 = 0;
            } else {
                v10->f0x10_32 = v4;
                if ((uint8_t)sub_140f9bc90((void *)v5 + 768, v10, &shadow_1) != 0) {
                    v18 = 1;
                    goto L_b41;
                }
                v10->f0x10_32 = 0;
                v20 = v10->f0x14_32;
                v10->f0x14_32 = v20 - 1;
                if (v20 == 1) {
                    VCALL(v10, 3)(v10) /* likely */;
                }
                v19 = shadow_1;
                v10 = NULL;
            }
            if (v19 != 0) {
                v21 = v5->f0x308_32;
                if (v21 == 0) {
                    v10 = NULL;
                } else {
                    v10 = *(ptr_u *)(v5->f0x300_64 + ((uint64_t)(v4 % v21) << 3));
                    if (v10 != NULL) {
                        while (v10->f0x10_32 != v4) {
                            v10 = (struct s_140fe5a60_33 *)v10->f0x8_64;
                            if (v10 == NULL) break;
                        }
                    }
                    if (v10 != NULL) {
                        v10->f0x14_32 = v10->f0x14_32 + 1;
                    }
                }
            }
        }
    L_b41:
        v22 = v5->f0x2c0_32;
        v5->f0x2c0_32 = v22 + 1;
        if (v22 == -1) {
            v5->f0x2c4_32 = 0;
        }
        LeaveCriticalSection((void *)v5 + 712) /* likely */;
        if (v10 == NULL) {
            sub_140fa1ef0(shadow_0) /* likely */;
            sub_140fe47d0(local_60);
            v17 = 52;
            return v17;
        }
        if (v18 == 0) {
            v17 = 1;
        } else {
            v23 = (uint32_t)sub_140fe0260(v10, local_58);
            if (v23 == 1) {
                v17 = v23;
            } else {
                v24 = v10->f0x14_32;
                v10->f0x14_32 = v24 - 1;
                if (v24 == 1) {
                    VCALL(v10, 3)(v10) /* likely */;
                    sub_140fa1ef0(shadow_0) /* likely */;
                    v17 = v23;
                    goto L_b55;
                }
                v17 = v23;
            }
        }
        sub_140fa1ef0(shadow_0) /* likely */;
        if (v17 != 1) goto L_b55;
        a3 = (struct s_140fe5a60_2 *)shadow_2;
        a4 = (void *)shadow_3;
    }
    v25 = a3->f0x50_32;
    if (v25 >= a3->f0x54_32) {
        *(uint32_u *)a4 = v4;
    } else {
        a3->f0x50_32 = v25 + 1;
        v26 = a3->f0x48_64 + ((uint64_t)v25 << 3);
        if (v26 == 0) {
            *(uint32_u *)a4 = v4;
        } else {
            *(ptr_u *)v26 = v10;
            *(uint32_u *)a4 = v4;
        }
    }
L_b55:
    sub_140fe47d0(local_60);
    if (v17 == 91) {
        return 1;
    }
    return v17;
}
