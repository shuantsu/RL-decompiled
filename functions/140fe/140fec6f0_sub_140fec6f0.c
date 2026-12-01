/* sub_140fec6f0 @ 0x140fec6f0
 * 841 bytes, 64 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fec71c sub_140fe46f0
 *   0x140fec7bf EnterCriticalSection (import)
 *   0x140fec7cf LeaveCriticalSection (import)
 *   0x140fec7f3 LeaveCriticalSection (import)
 *   0x140fec80f sub_140fa1b30
 *   0x140fec817 sub_140fa5570
 *   0x140fec836 sub_141021ef0
 *   0x140fec855 sub_140f9bc90
 *   0x140fec876 SetEvent (import)
 *   0x140fec89a (indirect)
 *   0x140fec8f4 LeaveCriticalSection (import)
 *   0x140fec90d sub_140fa1ef0
 *   0x140fec933 sub_1410228e0
 *   0x140fec956 (indirect)
 *   0x140fec960 sub_140fa1ef0
 *   0x140fec972 sub_140fa1ef0
 *   0x140fec99c sub_140fa1b30
 *   0x140fec9ab sub_1410228e0
 *   0x140fec9ca (indirect)
 *   0x140fec9d7 sub_140fa1ef0
 *   0x140feca0d sub_140fe47d0
 * structure: 36 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fec6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fec6f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec6f0_1) == 5, "");

struct s_140fec6f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec6f0_32) == 6, "");

struct s_140fec6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[40];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec6f0_33) == 340, "");

struct s_140fec6f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fec6f0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[30];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec6f0_34) == 55, "");

struct s_140fec6f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec6f0_35) == 5, "");

struct s_140fec6f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fec6f0_36) == 88, "");

struct s_140fe47d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fec6f0 sub_140fec6f0 (841 bytes)
// likely: the result (heuristic)
int32_t sub_140fec6f0(void *a1, struct s_140fec6f0_1 *a2, void *a3)
{
    void *v1, *v7;
    uint32_t v2, v4, v8, v9, v13, v14, v17, v20, v21, v22, v23, v24, v25, v26, v28;
    struct s_140fec6f0_32 *v3;
    struct s_140fec6f0_33 *v5;
    int32_t v6, v11, v16;
    struct s_140fec6f0_34 *v10;
    uint64_t v12, v29;
    bool v15;
    uint8_t v18, v19;
    struct s_140fec6f0_36 *v27;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a1 + 8;
    v2 = a2->f0x1_32;
    local_58 = (uint64_t)v1;
    v3 = (struct s_140fec6f0_32 *)sub_140fe46f0(v1, v2);
    local_60 = (uint64_t)v3;
    if (v3 == NULL) {
        return 56;
    }
    v4 = v3->f0x0_32;
    v5 = *(ptr_u *)&g_142517bf8;
    local_68 = v3->f0x4_16;
    for (;;) {
        v6 = v5->f0x108_32;
        if (v6 < 0) {
            v7 = (void *)v5 + 272;
            EnterCriticalSection(v7) /* likely */;
            if ((int32_t)v5->f0x108_32 < 0) break;
            LeaveCriticalSection(v7) /* likely */;
        } else {
            v8 = v5->f0x108_32;
            v5->f0x108_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
            if ((uint32_t)v6 == v8) break;
        }
    }
    v9 = v5->f0x150_32;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)(v5->f0x148_64 + ((uint64_t)(v4 % v9) << 3));
        if (v10 != NULL) {
            while (v10->f0x10_32 != v4) {
                v10 = (struct s_140fec6f0_34 *)v10->f0x8_64;
                if (v10 == NULL) break;
            }
        }
        if (v10 != NULL) {
            v10->f0x14_32 = v10->f0x14_32 + 1;
        }
    }
    v11 = v5->f0x108_32;
    if (v11 < 0) {
        LeaveCriticalSection((void *)v5 + 272) /* likely */;
    } else {
        v12 = (uint32_t)v11;
        for (;;) {
            v13 = v12 - 1;
            v14 = v5->f0x108_32;
            v15 = (uint32_t)v12 == v14;
            v5->f0x108_32 = v15 ? v13 : v14;
            if (v15) break;
            v16 = v5->f0x108_32;
            if (v16 <= -1) {
                LeaveCriticalSection((void *)v5 + 272) /* likely */;
                goto L_b21;
            }
            v12 = (uint32_t)v16;
        }
        if (v13 == 0 && (int32_t)v5->f0x138_32 >= 1) {
            SetEvent(v5->f0x140_64) /* likely */;
        }
    }
L_b21:
    if (v10 != NULL) {
        v17 = 1;
    } else {
        sub_140fa1b30(shadow_0);
        sub_140fa5570((void *)v5 + 264);
        v18 = 0;
        shadow_3 = 0;
        if (v4 == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_140fec6f0_34 *)sub_141021ef0(local_68);
            if (v10 == NULL) {
                v19 = 0;
            } else {
                v10->f0x10_32 = v4;
                if ((uint8_t)sub_140f9bc90((void *)v5 + 328, v10, &shadow_3) != 0) {
                    v18 = 1;
                    goto L_b41;
                }
                v10->f0x10_32 = 0;
                v20 = v10->f0x14_32;
                v10->f0x14_32 = v20 - 1;
                if (v20 == 1) {
                    VCALL(v10, 3)(v10) /* likely */;
                }
                v19 = shadow_3;
                v10 = NULL;
            }
            if (v19 != 0) {
                v21 = v5->f0x150_32;
                if (v21 == 0) {
                    v10 = NULL;
                } else {
                    v10 = *(ptr_u *)(v5->f0x148_64 + ((uint64_t)(v4 % v21) << 3));
                    if (v10 != NULL) {
                        while (v10->f0x10_32 != v4) {
                            v10 = (struct s_140fec6f0_34 *)v10->f0x8_64;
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
        v22 = v5->f0x108_32;
        v5->f0x108_32 = v22 + 1;
        if (v22 == -1) {
            v5->f0x10c_32 = 0;
        }
        LeaveCriticalSection((void *)v5 + 272) /* likely */;
        if (v10 == NULL) {
            sub_140fa1ef0(shadow_0) /* likely */;
            v17 = 52;
            sub_140fe47d0(local_58);
            return v17;
        }
        v3 = (struct s_140fec6f0_32 *)local_60;
        if (v18 == 0) {
            v17 = 1;
        } else {
            v23 = (uint32_t)sub_1410228e0(v10, v3, *(uint32_u *)(shadow_1 + 1));
            if (v23 != 1) {
                v24 = v10->f0x14_32;
                v10->f0x14_32 = v24 - 1;
                if (v24 == 1) {
                    VCALL(v10, 3)(v10) /* likely */;
                }
                sub_140fa1ef0(shadow_0) /* likely */;
                v17 = v23;
                sub_140fe47d0(local_58);
                return v17;
            }
            v17 = v23;
        }
        sub_140fa1ef0(shadow_0) /* likely */;
        if (v18 != 0) goto L_b59;
        a2 = (struct s_140fec6f0_1 *)shadow_1;
    }
    if (local_68 == 1027 && (v10->f0x36_8 & 0x20) == 0) {
        sub_140fa1b30(&shadow_1);
        v25 = (uint32_t)sub_1410228e0(v10, v3, a2->f0x1_32);
        if (v25 == 1) {
            sub_140fa1ef0(&shadow_1) /* likely */;
            v17 = v25;
        } else {
            v26 = v10->f0x14_32;
            v10->f0x14_32 = v26 - 1;
            if (v26 == 1) {
                VCALL(v10, 3)(v10) /* likely */;
            }
            v10 = NULL;
            sub_140fa1ef0(&shadow_1) /* likely */;
            v17 = v25;
        }
    }
L_b59:
    if (v17 != 1) {
        sub_140fe47d0(local_58);
        return v17;
    }
    v27 = (struct s_140fec6f0_36 *)shadow_2;
    v28 = v27->f0x50_32;
    if (v28 >= v27->f0x54_32) {
        sub_140fe47d0(local_58);
        return v17;
    }
    v27->f0x50_32 = v28 + 1;
    v29 = v27->f0x48_64 + ((uint64_t)v28 << 3);
    if (v29 == 0) {
        sub_140fe47d0(local_58);
        return v17;
    }
    *(ptr_u *)v29 = v10;
    sub_140fe47d0(local_58);
    return v17;
}
