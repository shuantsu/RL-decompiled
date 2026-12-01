/* sub_140feca40 @ 0x140feca40
 * 1072 bytes, 86 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feca9b sub_140fe46f0
 *   0x140fecb23 EnterCriticalSection (import)
 *   0x140fecb34 LeaveCriticalSection (import)
 *   0x140fecb69 LeaveCriticalSection (import)
 *   0x140fecb88 sub_140fa1b30
 *   0x140fecb91 sub_140fa5570
 *   0x140fecbaf sub_140fbaca0
 *   0x140fecbd3 sub_140f9bc90
 *   0x140fecbf8 (indirect)
 *   0x140fecc6e SetEvent (import)
 *   0x140fecc8a LeaveCriticalSection (import)
 *   0x140feccbc (indirect)
 *   0x140feccdd (indirect)
 *   0x140feccff sub_140fa1b30
 *   0x140fecd4c sub_140fbc1b0
 *   0x140fecd9e (indirect)
 *   0x140fecdac sub_140fa1ef0
 *   0x140fecdc3 sub_140fd04e0
 *   0x140fecdef sub_140fe91e0
 *   0x140fecdfb sub_140fe91e0
 *   0x140fece11 sub_140fbe160
 *   0x140fece4d sub_140fe47d0
 * structure: 45 ifs, 0 switches, 5 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c74 g_142517c74 read|write 4
 *   0x1425183e0 g_1425183e0 read|arg 8
 *   0x1425183e8 g_1425183e8 read|write 4
 *   0x1425183ec g_1425183ec read 4
 * interface:
 *   signature: i32@rax sub_140feca40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140feca40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feca40_2) == 88, "");

struct s_140feca40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feca40_1) == 5, "");

struct s_140feca40_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140feca40_32) == 164, "");

struct s_140feca40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140feca40_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feca40_33) == 24, "");

struct s_140feca40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feca40_34) == 128, "");

struct s_140feca40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140feca40_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feca40_35) == 24, "");

struct s_140feca40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feca40_36) == 5, "");

struct s_140feca40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feca40_37) == 88, "");

struct s_140fe47d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140feca40 sub_140feca40 (1072 bytes)
// likely: the result (heuristic)
int32_t sub_140feca40(void *a1, struct s_140feca40_1 *a2, struct s_140feca40_2 *a3, uint64_t a4)
{
    uint32_t v1, v5, v8, v9, v13, v14, v18, v20, v24, v26, v28, v29, v31, v32, v33, v36, v40;
    void *v2, *v7, *v19, *v21, *v22, *v25, *v35, *v39;
    struct s_140feca40_32 *v3;
    uint64_t v4, v12, v23, v37, v38, v41;
    int32_t v6, v11, v16;
    struct s_140feca40_33 *v10;
    bool v15;
    struct s_140feca40_34 *v17;
    uint8_t v27;
    struct s_140feca40_35 *v30;
    struct s_140feca40_37 *v34;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    if (*(uint32_u *)&g_1425183e8 == 0) {
        local_60 = 0;
    } else {
        local_60 = *(uint64_u *)*(uint64_u *)&g_1425183e0;
    }
    v1 = a2->f0x1_32;
    v2 = a1 + 8;
    v3 = *(ptr_u *)&g_142517bf8;
    local_50 = (uint64_t)v2;
    v4 = sub_140fe46f0(v2, v1);
    local_58 = v4;
    if (v4 == 0) {
        return 56;
    }
    v5 = *(uint32_u *)v4;
    for (;;) {
        v6 = v3->f0x58_32;
        if (v6 < 0) {
            v7 = (void *)v3 + 96;
            EnterCriticalSection(v7) /* likely */;
            if ((int32_t)v3->f0x58_32 < 0) break;
            LeaveCriticalSection(v7) /* likely */;
        } else {
            v8 = v3->f0x58_32;
            v3->f0x58_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
            if ((uint32_t)v6 == v8) break;
        }
    }
    v9 = v3->f0xa0_32;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)(v3->f0x98_64 + ((uint64_t)(v5 % v9) << 3));
        if (v10 != NULL) {
            while (v10->f0x10_32 != v5) {
                v10 = (struct s_140feca40_33 *)v10->f0x8_64;
                if (v10 == NULL) break;
            }
        }
        if (v10 != NULL) {
            v10->f0x14_32 = v10->f0x14_32 + 1;
        }
    }
    v11 = v3->f0x58_32;
    if (v11 < 0) {
        LeaveCriticalSection((void *)v3 + 96) /* likely */;
    } else {
        v12 = (uint32_t)v11;
        for (;;) {
            v13 = v12 - 1;
            v14 = v3->f0x58_32;
            v15 = (uint32_t)v12 == v14;
            v3->f0x58_32 = v15 ? v13 : v14;
            if (v15) break;
            v16 = v3->f0x58_32;
            if (v16 <= -1) {
                LeaveCriticalSection((void *)v3 + 96) /* likely */;
                goto L_b23;
            }
            v12 = (uint32_t)v16;
        }
        if (v13 == 0 && (int32_t)v3->f0x88_32 >= 1) {
            SetEvent(v3->f0x90_64) /* likely */;
        }
    }
L_b23:
    v17 = (struct s_140feca40_34 *)(v10 == NULL ? 0 : (uint64_t)v10 - 16);
    if (v17 != NULL) {
        if (v17->f0x78_64 != 0) {
            v18 = 1;
            goto L_b70;
        }
        sub_140fa1b30(&shadow_1);
        v19 = *(ptr_u *)&g_1425183e0;
        v20 = *(uint32_u *)&g_1425183e8;
        v21 = v19 + ((uint64_t)v20 << 3);
        if (v19 == v21) {
            v22 = v19;
        } else {
            v22 = v19;
            while (*(uint64_u *)v22 != (uint64_t)v17) {
                v22 = v22 + 8;
                if (v22 == v21) break;
            }
        }
        if ((v22 != v21 ? (uint64_t)v22 : 0) != 0) {
            v18 = 1;
            v23 = (uint64_t)&shadow_1;
        } else {
            if (v20 < *(uint32_u *)&g_1425183ec) {
                v24 = v20;
            } else {
                if ((uint8_t)sub_140fbc1b0(&g_1425183e0) == 0 || v20 >= *(uint32_u *)&g_1425183ec) goto L_b64;
                v24 = *(uint32_u *)&g_1425183e8;
                v19 = *(ptr_u *)&g_1425183e0;
            }
            *(uint32_u *)&g_1425183e8 = v24 + 1;
            v25 = v19 + ((uint64_t)v24 << 3);
            if (v25 != NULL) {
                *(ptr_u *)v25 = v17;
                v18 = 1;
                v23 = (uint64_t)&shadow_1;
                goto L_b68;
            }
        L_b64:
            v26 = v17->f0x24_32;
            v17->f0x24_32 = v26 - 1;
            if (v26 != 1) {
                v18 = 52;
                v17 = NULL;
                v23 = (uint64_t)&shadow_1;
            } else {
                VCALL(&v17->f0x10_64, 3)((void *)v17 + 16) /* likely */;
                v18 = 52;
                v17 = NULL;
                v23 = (uint64_t)&shadow_1;
            }
        }
    } else {
        sub_140fa1b30(local_68);
        sub_140fa5570((void *)v3 + 88);
        shadow_0 = 0;
        if (v5 == 0) {
            v17 = NULL;
        } else {
            v17 = (struct s_140feca40_34 *)sub_140fbaca0();
            if (v17 == NULL) {
                v27 = 0;
            } else {
                v17->f0x20_32 = v5;
                if ((uint8_t)sub_140f9bc90((void *)v3 + 152, (void *)v17 + 16, &shadow_0) != 0) goto L_b43;
                v17->f0x20_32 = 0;
                v28 = v17->f0x24_32;
                v17->f0x24_32 = v28 - 1;
                if (v28 == 1) {
                    VCALL(&v17->f0x10_64, 3)((void *)v17 + 16) /* likely */;
                }
                v27 = shadow_0;
                v17 = NULL;
            }
            if (v27 != 0) {
                v29 = v3->f0xa0_32;
                if (v29 == 0) {
                    v17 = NULL;
                } else {
                    v30 = *(ptr_u *)(v3->f0x98_64 + ((uint64_t)(v5 % v29) << 3));
                    if (v30 != NULL) {
                        while (v30->f0x10_32 != v5) {
                            v30 = (struct s_140feca40_35 *)v30->f0x8_64;
                            if (v30 == NULL) break;
                        }
                    }
                    if (v30 == NULL) {
                        v17 = NULL;
                    } else {
                        v30->f0x14_32 = v30->f0x14_32 + 1;
                        v17 = (void *)v30 - 16;
                    }
                }
            }
        }
    L_b43:
        v31 = v3->f0x58_32;
        v3->f0x58_32 = v31 + 1;
        if (v31 == -1) {
            v3->f0x5c_32 = 0;
        }
        LeaveCriticalSection((void *)v3 + 96) /* likely */;
        if (v17 != NULL) {
            v32 = (uint32_t)VCALL(v17, 79)(v17, local_58, *(uint32_u *)(shadow_1 + 1)) /* likely */;
            if (v32 == 1) {
                v23 = (uint64_t)local_68;
                v18 = v32;
            } else {
                v33 = v17->f0x24_32;
                v17->f0x24_32 = v33 - 1;
                if (v33 == 1) {
                    VCALL(&v17->f0x10_64, 3)((void *)v17 + 16) /* likely */;
                }
                v17 = NULL;
                v23 = (uint64_t)local_68;
                v18 = v32;
            }
        } else {
            v23 = (uint64_t)local_68;
            v18 = 52;
        }
    }
L_b68:
    sub_140fa1ef0(v23) /* likely */;
    if (v18 != 1) {
        sub_140fe47d0(local_50);
        return v18;
    }
    a3 = (struct s_140feca40_2 *)shadow_2;
L_b70:
    v34 = (struct s_140feca40_37 *)sub_140fd04e0();
    v35 = (void *)local_60;
    if (v35 == NULL || (v34 != NULL && v34->f0x54_32 == 0 && v17 == v35)) {
        v36 = *(uint32_u *)&g_142517c74;
        if (v36 != 0) {
            v37 = v36;
            sub_140fbe160(v17, v37);
            *(uint8_t *)shadow_3 = 1;
        } else {
            if ((uint32_t)sub_140fe91e0(v17) == 0) {
                v38 = *(uint32_u *)&g_142517c74;
                sub_140fbe160(v17, v38);
            } else {
                *(uint32_u *)&g_142517c74 = (uint32_t)sub_140fe91e0(v17);
            }
            *(uint8_t *)shadow_3 = 1;
        }
    }
    if (v17 == NULL) {
        v39 = NULL;
    } else {
        v39 = (void *)v17 + 16;
    }
    v40 = a3->f0x50_32;
    if (v40 >= a3->f0x54_32) {
        sub_140fe47d0(local_50);
        return v18;
    }
    a3->f0x50_32 = v40 + 1;
    v41 = a3->f0x48_64 + ((uint64_t)v40 << 3);
    if (v41 == 0) {
        sub_140fe47d0(local_50);
        return v18;
    }
    *(ptr_u *)v41 = v39;
    sub_140fe47d0(local_50);
    return v18;
}
