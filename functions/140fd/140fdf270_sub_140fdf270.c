/* sub_140fdf270 @ 0x140fdf270
 * 681 bytes, 57 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdf2ad sub_140fb19d0
 *   0x140fdf321 EnterCriticalSection (import)
 *   0x140fdf331 LeaveCriticalSection (import)
 *   0x140fdf358 LeaveCriticalSection (import)
 *   0x140fdf386 sub_141008a40
 *   0x140fdf39f (indirect)
 *   0x140fdf3a6 EnterCriticalSection (import)
 *   0x140fdf3bd LeaveCriticalSection (import)
 *   0x140fdf435 SetEvent (import)
 *   0x140fdf444 EnterCriticalSection (import)
 *   0x140fdf454 LeaveCriticalSection (import)
 *   0x140fdf483 LeaveCriticalSection (import)
 *   0x140fdf4b1 sub_141008a40
 *   0x140fdf4c7 SetEvent (import)
 *   0x140fdf4d9 (indirect)
 *   0x140fdf4f4 (indirect)
 * structure: 31 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140fdf270(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fddf50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fdf270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf270_0) == 180, "");

struct s_140fb19d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdf270_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf270_32) == 76, "");

struct s_140fdf270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdf270_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf270_33) == 24, "");

struct s_140fdf270_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf270_34) == 76, "");

struct s_140fdf270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdf270_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdf270_35) == 24, "");

// 0x140fdf270 sub_140fdf270 (681 bytes)
// likely: the result (heuristic)
int32_t sub_140fdf270(struct s_140fdf270_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v6, v7, v11, v12, v18, v20, v24, v25, v29, v30, v37;
    struct s_140fdf270_32 *v3;
    int32_t v4, v9, v14, v22, v27, v32;
    void *v5, *v15, *v16, *v17, *v19, *v23, *v33, *v35, *v36;
    struct s_140fdf270_33 *v8;
    uint64_t v10, v28, v34;
    bool v13, v31;
    struct s_140fdf270_34 *v21;
    struct s_140fdf270_35 *v26;

    v1 = a1->f0x74_32;
    a1->f0x50_32 = 0;
    a1->f0xb0_32 = 0;
    sub_140fb19d0(*(uint64_u *)&g_142517c30, v1);
    v2 = a1->f0x98_32;
    if (v2 != 0 && a2 == 0) {
        v3 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v4 = v3->f0x0_32;
            if (v4 < 0) {
                v5 = (void *)v3 + 8;
                EnterCriticalSection(v5) /* likely */;
                if ((int32_t)v3->f0x0_32 < 0) break;
                LeaveCriticalSection(v5) /* likely */;
            } else {
                v6 = v3->f0x0_32;
                v3->f0x0_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
                if ((uint32_t)v4 == v6) break;
            }
        }
        v7 = v3->f0x48_32;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)(v3->f0x40_64 + ((uint64_t)(v2 % v7) << 3));
            if (v8 != NULL) {
                while (v8->f0x10_32 != v2) {
                    v8 = (struct s_140fdf270_33 *)v8->f0x8_64;
                    if (v8 == NULL) break;
                }
            }
            if (v8 != NULL) {
                v8->f0x14_32 = v8->f0x14_32 + 1;
            }
        }
        v9 = v3->f0x0_32;
        if (v9 < 0) {
            LeaveCriticalSection((void *)v3 + 8) /* likely */;
        } else {
            v10 = (uint32_t)v9;
            for (;;) {
                v11 = v10 - 1;
                v12 = v3->f0x0_32;
                v13 = (uint32_t)v10 == v12;
                v3->f0x0_32 = v13 ? v11 : v12;
                if (v13) break;
                v14 = v3->f0x0_32;
                if (v14 <= -1) {
                    LeaveCriticalSection((void *)v3 + 8) /* likely */;
                    goto L_b20;
                }
                v10 = (uint32_t)v14;
            }
            if (v11 == 0 && (int32_t)v3->f0x30_32 >= 1) {
                SetEvent(v3->f0x38_64) /* likely */;
            }
        }
    L_b20:
        v15 = (void *)(v8 == NULL ? 0 : (uint64_t)v8 - 16);
        if (v15 != NULL) {
            sub_141008a40(v15, a1->f0x58_64, a1->f0x74_32, a3, a4);
            v16 = v15 + 16;
            v17 = v15 + 36;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v18 - 1;
            if (v18 == 1) {
                VCALL(v16, 3)(v16) /* likely */;
            }
        }
        v19 = (void *)a1 + 40;
        EnterCriticalSection(v19) /* likely */;
        a1->f0x98_32 = 0;
        a1->f0xa0_64 = 0;
        LeaveCriticalSection(v19) /* likely */;
    }
    v20 = a1->f0x80_32;
    if (v20 == 0) {
        return 1;
    }
    v21 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v22 = v21->f0x0_32;
        if (v22 < 0) {
            v23 = (void *)v21 + 8;
            EnterCriticalSection(v23) /* likely */;
            if ((int32_t)v21->f0x0_32 < 0) break;
            LeaveCriticalSection(v23) /* likely */;
        } else {
            v24 = v21->f0x0_32;
            v21->f0x0_32 = (uint32_t)v22 == v24 ? (uint32_t)(v22 + 1) : v24;
            if ((uint32_t)v22 == v24) break;
        }
    }
    v25 = v21->f0x48_32;
    if (v25 == 0) {
        v26 = NULL;
    } else {
        v26 = *(ptr_u *)(v21->f0x40_64 + ((uint64_t)(v20 % v25) << 3));
        if (v26 != NULL) {
            while (v26->f0x10_32 != v20) {
                v26 = (struct s_140fdf270_35 *)v26->f0x8_64;
                if (v26 == NULL) goto L_b33;
            }
        }
    L_b33:
        if (v26 != NULL) {
            v26->f0x14_32 = v26->f0x14_32 + 1;
        }
    }
    v27 = v21->f0x0_32;
    if (v27 < 0) {
        LeaveCriticalSection((void *)v21 + 8) /* likely */;
    } else {
        v28 = (uint32_t)v27;
        for (;;) {
            v29 = v28 - 1;
            v30 = v21->f0x0_32;
            v31 = (uint32_t)v28 == v30;
            v21->f0x0_32 = v31 ? v29 : v30;
            if (v31) break;
            v32 = v21->f0x0_32;
            if (v32 <= -1) {
                LeaveCriticalSection((void *)v21 + 8) /* likely */;
                goto L_b47;
            }
            v28 = (uint32_t)v32;
        }
        if (v29 == 0 && (int32_t)v21->f0x30_32 >= 1) {
            SetEvent(v21->f0x38_64) /* likely */;
        }
    }
L_b47:
    v33 = (void *)(v26 == NULL ? 0 : (uint64_t)v26 - 16);
    if (v33 == NULL) {
        return 1;
    }
    v34 = a1->f0x58_64;
    if (a2 != 0) {
        VCALL(v33, 19)(v33, v34, v33, a1->f0x74_32) /* likely */;
    } else {
        sub_141008a40(v33, v34, a1->f0x74_32, a3, a4);
    }
    v35 = v33 + 16;
    v36 = v33 + 36;
    v37 = *(uint32_u *)v36;
    *(uint32_u *)v36 = v37 - 1;
    if (v37 == 1) {
        VCALL(v35, 3)(v35) /* likely */;
    }
    return 1;
}
