/* sub_140fe5720 @ 0x140fe5720
 * 821 bytes, 61 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe5753 sub_140fe46f0
 *   0x140fe57f1 EnterCriticalSection (import)
 *   0x140fe5802 LeaveCriticalSection (import)
 *   0x140fe5839 LeaveCriticalSection (import)
 *   0x140fe585b sub_140fa1b30
 *   0x140fe5864 sub_140fa5570
 *   0x140fe5886 sub_141051e80
 *   0x140fe58aa sub_140f9bc90
 *   0x140fe58d4 SetEvent (import)
 *   0x140fe58f7 (indirect)
 *   0x140fe5961 LeaveCriticalSection (import)
 *   0x140fe5988 (indirect)
 *   0x140fe59aa (indirect)
 *   0x140fe59bb sub_140fa1ef0
 *   0x140fe59cd sub_140fe47d0
 *   0x140fe5a26 sub_140fe47d0
 * structure: 33 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fe5720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe5720_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5720_2) == 88, "");

struct s_140fe5720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5720_1) == 5, "");

struct s_140fe5720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[40];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5720_32) == 164, "");

struct s_140fe5720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fe5720_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5720_33) == 24, "");

struct s_140fe5720_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5720_34) == 40, "");

struct s_140fe5720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fe5720_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe5720_35) == 24, "");

struct s_140fe47d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe5720 sub_140fe5720 (821 bytes)
// likely: the result (heuristic)
int32_t sub_140fe5720(void *a1, struct s_140fe5720_1 *a2, struct s_140fe5720_2 *a3, uint64_t a4)
{
    uint32_t v1, v5, v8, v9, v13, v14, v18, v21, v22, v24, v25, v26, v27, v28;
    void *v2, *v7;
    uint64_t v3, v12, v29;
    struct s_140fe5720_32 *v4;
    int32_t v6, v11, v16;
    struct s_140fe5720_33 *v10;
    bool v15;
    struct s_140fe5720_34 *v17;
    uint8_t v19, v20;
    struct s_140fe5720_35 *v23;
    struct s_140fe47d0_0 *v30;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    v1 = a2->f0x1_32;
    v2 = a1 + 8;
    local_68 = v1;
    local_64 = 1;
    local_60 = (uint64_t)v2;
    v3 = sub_140fe46f0(v2, v1);
    local_58 = v3;
    if (v3 == 0) {
        return 56;
    }
    v4 = *(ptr_u *)&g_142517bf8;
    v5 = *(uint32_u *)v3;
    for (;;) {
        v6 = v4->f0x58_32;
        if (v6 < 0) {
            v7 = (void *)v4 + 96;
            EnterCriticalSection(v7) /* likely */;
            if ((int32_t)v4->f0x58_32 < 0) break;
            LeaveCriticalSection(v7) /* likely */;
        } else {
            v8 = v4->f0x58_32;
            v4->f0x58_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
            if ((uint32_t)v6 == v8) break;
        }
    }
    v9 = v4->f0xa0_32;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)(v4->f0x98_64 + ((uint64_t)(v5 % v9) << 3));
        if (v10 != NULL) {
            while (v10->f0x10_32 != v5) {
                v10 = (struct s_140fe5720_33 *)v10->f0x8_64;
                if (v10 == NULL) break;
            }
        }
        if (v10 != NULL) {
            v10->f0x14_32 = v10->f0x14_32 + 1;
        }
    }
    v11 = v4->f0x58_32;
    if (v11 < 0) {
        LeaveCriticalSection((void *)v4 + 96) /* likely */;
    } else {
        v12 = (uint32_t)v11;
        for (;;) {
            v13 = v12 - 1;
            v14 = v4->f0x58_32;
            v15 = (uint32_t)v12 == v14;
            v4->f0x58_32 = v15 ? v13 : v14;
            if (v15) break;
            v16 = v4->f0x58_32;
            if (v16 <= -1) {
                LeaveCriticalSection((void *)v4 + 96) /* likely */;
                goto L_b21;
            }
            v12 = (uint32_t)v16;
        }
        if (v13 == 0 && (int32_t)v4->f0x88_32 >= 1) {
            SetEvent(v4->f0x90_64) /* likely */;
        }
    }
L_b21:
    v17 = (struct s_140fe5720_34 *)(v10 == NULL ? 0 : (uint64_t)v10 - 16);
    if (v17 != NULL) {
        v18 = 1;
    } else {
        sub_140fa1b30(shadow_1);
        sub_140fa5570((void *)v4 + 88);
        v19 = 0;
        shadow_0 = 0;
        if (v5 == 0) {
            v17 = NULL;
        } else {
            v17 = (struct s_140fe5720_34 *)sub_141051e80();
            if (v17 == NULL) {
                v20 = 0;
            } else {
                v17->f0x20_32 = v5;
                if ((uint8_t)sub_140f9bc90((void *)v4 + 152, (void *)v17 + 16, &shadow_0) != 0) {
                    v19 = 1;
                    goto L_b42;
                }
                v17->f0x20_32 = 0;
                v21 = v17->f0x24_32;
                v17->f0x24_32 = v21 - 1;
                if (v21 == 1) {
                    VCALL(&v17->f0x10_64, 3)((void *)v17 + 16) /* likely */;
                }
                v20 = shadow_0;
                v17 = NULL;
            }
            if (v20 != 0) {
                v22 = v4->f0xa0_32;
                if (v22 == 0) {
                    v17 = NULL;
                } else {
                    v23 = *(ptr_u *)(v4->f0x98_64 + ((uint64_t)(v5 % v22) << 3));
                    if (v23 != NULL) {
                        while (v23->f0x10_32 != v5) {
                            v23 = (struct s_140fe5720_35 *)v23->f0x8_64;
                            if (v23 == NULL) break;
                        }
                    }
                    if (v23 == NULL) {
                        v17 = NULL;
                    } else {
                        v23->f0x14_32 = v23->f0x14_32 + 1;
                        v17 = (void *)v23 - 16;
                    }
                }
            }
        }
    L_b42:
        v24 = v4->f0x58_32;
        v4->f0x58_32 = v24 + 1;
        if (v24 == -1) {
            v4->f0x5c_32 = 0;
        }
        LeaveCriticalSection((void *)v4 + 96) /* likely */;
        if (v17 != NULL) {
            if (v19 == 0) {
                v25 = local_64;
            } else {
                v26 = (uint32_t)VCALL(v17, 79)(v17, local_58, local_68) /* likely */;
                if (v26 == 1) {
                    v25 = v26;
                } else {
                    v27 = v17->f0x24_32;
                    v17->f0x24_32 = v27 - 1;
                    if (v27 != 1) {
                        v25 = v26;
                    } else {
                        VCALL(&v17->f0x10_64, 3)((void *)v17 + 16) /* likely */;
                        v25 = v26;
                    }
                }
            }
        } else {
            v25 = 52;
        }
        sub_140fa1ef0(shadow_1) /* likely */;
        v18 = v25;
        if (v25 != 1) {
            sub_140fe47d0(local_60);
            if (v25 != 91) {
                return v18;
            }
            return 1;
        }
        a3 = (struct s_140fe5720_2 *)shadow_2;
    }
    v28 = a3->f0x50_32;
    if (v28 < a3->f0x54_32) {
        a3->f0x50_32 = v28 + 1;
        v29 = a3->f0x48_64 + ((uint64_t)v28 << 3);
        if (v29 != 0) {
            *(uint64_u *)v29 = v17 == NULL ? 0 : (uint64_t)&v17->f0x10_64;
        }
    }
    v30 = (struct s_140fe47d0_0 *)local_60;
    *(uint32_u *)shadow_3 = v5;
    sub_140fe47d0(v30);
    return v18;
}
