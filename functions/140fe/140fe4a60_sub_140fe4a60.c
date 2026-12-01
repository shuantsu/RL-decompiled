/* sub_140fe4a60 @ 0x140fe4a60
 * 834 bytes, 61 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe4a8d sub_140fe46f0
 *   0x140fe4b30 EnterCriticalSection (import)
 *   0x140fe4b40 LeaveCriticalSection (import)
 *   0x140fe4b64 LeaveCriticalSection (import)
 *   0x140fe4b9f sub_140fe4db0
 *   0x140fe4bba SetEvent (import)
 *   0x140fe4bc7 sub_140fa1b30
 *   0x140fe4bcf sub_140fa5570
 *   0x140fe4bea sub_14102cf00
 *   0x140fe4c0a sub_140f9bc90
 *   0x140fe4c31 (indirect)
 *   0x140fe4c95 LeaveCriticalSection (import)
 *   0x140fe4cd1 sub_14102d3f0
 *   0x140fe4cf2 sub_140fe4db0
 *   0x140fe4cfe sub_140fa1ef0
 *   0x140fe4d65 (indirect)
 *   0x140fe4d6d sub_140fe47d0
 * structure: 32 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fe4a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe4a60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4a60_2) == 88, "");

struct s_140fe4a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4a60_1) == 5, "");

struct s_140fe4a60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4a60_32) == 76, "");

struct s_140fe4a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fe4a60_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4a60_33) == 24, "");

struct s_140fe4a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4a60_34) == 40, "");

struct s_140fe4a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fe4a60_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4a60_35) == 24, "");

struct s_140fe47d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe4a60 sub_140fe4a60 (834 bytes)
// likely: the result (heuristic)
int32_t sub_140fe4a60(void *a1, struct s_140fe4a60_1 *a2, struct s_140fe4a60_2 *a3, uint64_t a4)
{
    uint32_t v1, v5, v8, v9, v13, v14, v20, v21, v23, v25, v26, v27;
    void *v2, *v7;
    uint64_t v3, v12, v24, v28;
    struct s_140fe4a60_32 *v4;
    int32_t v6, v11, v16;
    struct s_140fe4a60_33 *v10;
    bool v15;
    struct s_140fe4a60_34 *v17;
    uint8_t v18, v19;
    struct s_140fe4a60_35 *v22;
    uint8_t local_68[4];
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x1_32;
    v2 = a1 + 8;
    local_58 = (uint64_t)v2;
    local_64 = v1;
    v3 = sub_140fe46f0(v2, v1);
    local_60 = v3;
    if (v3 == 0) {
        return 56;
    }
    v4 = *(ptr_u *)&g_142517bf8;
    v5 = *(uint32_u *)v3;
    for (;;) {
        v6 = v4->f0x0_32;
        if (v6 < 0) {
            v7 = (void *)v4 + 8;
            EnterCriticalSection(v7) /* likely */;
            if ((int32_t)v4->f0x0_32 < 0) break;
            LeaveCriticalSection(v7) /* likely */;
        } else {
            v8 = v4->f0x0_32;
            v4->f0x0_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
            if ((uint32_t)v6 == v8) break;
        }
    }
    v9 = v4->f0x48_32;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)(v4->f0x40_64 + ((uint64_t)(v5 % v9) << 3));
        if (v10 != NULL) {
            while (v10->f0x10_32 != v5) {
                v10 = (struct s_140fe4a60_33 *)v10->f0x8_64;
                if (v10 == NULL) break;
            }
        }
        if (v10 != NULL) {
            v10->f0x14_32 = v10->f0x14_32 + 1;
        }
    }
    v11 = v4->f0x0_32;
    if (v11 < 0) {
        LeaveCriticalSection((void *)v4 + 8) /* likely */;
    } else {
        v12 = (uint32_t)v11;
        for (;;) {
            v13 = v12 - 1;
            v14 = v4->f0x0_32;
            v15 = (uint32_t)v12 == v14;
            v4->f0x0_32 = v15 ? v13 : v14;
            if (v15) break;
            v16 = v4->f0x0_32;
            if (v16 <= -1) {
                LeaveCriticalSection((void *)v4 + 8) /* likely */;
                goto L_b20;
            }
            v12 = (uint32_t)v16;
        }
        if (v13 == 0 && (int32_t)v4->f0x30_32 >= 1) {
            SetEvent(v4->f0x38_64) /* likely */;
        }
    }
L_b20:
    v17 = (struct s_140fe4a60_34 *)(v10 == NULL ? 0 : (uint64_t)v10 - 16);
    if (v17 == NULL) {
        sub_140fa1b30(local_68);
        sub_140fa5570(v4);
        v18 = 0;
        shadow_1 = 0;
        if (v5 == 0) {
            v17 = NULL;
        } else {
            v17 = (struct s_140fe4a60_34 *)sub_14102cf00();
            if (v17 == NULL) {
                v19 = 0;
            } else {
                v17->f0x20_32 = v5;
                if ((uint8_t)sub_140f9bc90((void *)v4 + 64, (void *)v17 + 16, &shadow_1) != 0) {
                    v18 = 1;
                    goto L_b42;
                }
                v17->f0x20_32 = 0;
                v20 = v17->f0x24_32;
                v17->f0x24_32 = v20 - 1;
                if (v20 == 1) {
                    VCALL(&v17->f0x10_64, 3)((void *)v17 + 16) /* likely */;
                }
                v19 = shadow_1;
                v17 = NULL;
            }
            if (v19 != 0) {
                v21 = v4->f0x48_32;
                if (v21 == 0) {
                    v17 = NULL;
                } else {
                    v22 = *(ptr_u *)(v4->f0x40_64 + ((uint64_t)(v5 % v21) << 3));
                    if (v22 != NULL) {
                        while (v22->f0x10_32 != v5) {
                            v22 = (struct s_140fe4a60_35 *)v22->f0x8_64;
                            if (v22 == NULL) break;
                        }
                    }
                    if (v22 == NULL) {
                        v17 = NULL;
                    } else {
                        v22->f0x14_32 = v22->f0x14_32 + 1;
                        v17 = (void *)v22 - 16;
                    }
                }
            }
        }
    L_b42:
        v23 = v4->f0x0_32;
        v4->f0x0_32 = v23 + 1;
        if (v23 == -1) {
            v4->f0x4_32 = 0;
        }
        LeaveCriticalSection((void *)v4 + 8) /* likely */;
        if (v17 != NULL) {
            a3 = (struct s_140fe4a60_2 *)shadow_2;
            if (v18 == 0) {
                v24 = sub_140fe4db0(shadow_0, v17, local_60, local_64, a3);
            } else {
                v24 = sub_14102d3f0(v17, local_60, local_64, a3, 0);
            }
            v25 = v24;
        } else {
            v25 = 52;
            a3 = (struct s_140fe4a60_2 *)shadow_2;
        }
        sub_140fa1ef0(local_68) /* likely */;
    } else {
        v25 = (uint32_t)sub_140fe4db0(shadow_0, v17, local_60, local_64, a3);
    }
    if (v25 != 1) {
        v25 = v25 == 91 ? 1 : v25;
        if (v17 != NULL) {
            v26 = v17->f0x24_32;
            v17->f0x24_32 = v26 - 1;
            if (v26 == 1) {
                VCALL(&v17->f0x10_64, 3)((void *)v17 + 16) /* likely */;
            }
        }
    } else {
        v27 = a3->f0x50_32;
        if (v27 < a3->f0x54_32) {
            a3->f0x50_32 = v27 + 1;
            v28 = a3->f0x48_64 + ((uint64_t)v27 << 3);
            if (v28 != 0) {
                *(uint64_u *)v28 = v17 == NULL ? 0 : (uint64_t)&v17->f0x10_64;
            }
        }
        *(uint32_u *)shadow_3 = v5;
    }
    sub_140fe47d0(local_58);
    return v25;
}
