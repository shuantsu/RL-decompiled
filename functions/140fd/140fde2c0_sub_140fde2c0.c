/* sub_140fde2c0 @ 0x140fde2c0
 * 699 bytes, 56 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fde328 sub_140fb3300
 *   0x140fde3a0 EnterCriticalSection (import)
 *   0x140fde3b0 LeaveCriticalSection (import)
 *   0x140fde3d8 LeaveCriticalSection (import)
 *   0x140fde401 sub_141005cb0
 *   0x140fde41a (indirect)
 *   0x140fde493 SetEvent (import)
 *   0x140fde4a2 EnterCriticalSection (import)
 *   0x140fde4b2 LeaveCriticalSection (import)
 *   0x140fde4e7 LeaveCriticalSection (import)
 *   0x140fde510 sub_141005cb0
 *   0x140fde52a (indirect)
 *   0x140fde564 SetEvent (import)
 * structure: 32 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140fde2c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fde2c0_0 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde2c0_0) == 184, "");

struct s_140fde2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde2c0_32) == 140, "");

struct s_140fb3300_0; /* likely: accessed elsewhere (types.h) */

struct s_140fde2c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde2c0_33) == 76, "");

struct s_140fde2c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fde2c0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde2c0_34) == 24, "");

struct s_140fde2c0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde2c0_35) == 76, "");

struct s_140fde2c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fde2c0_36 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde2c0_36) == 24, "");

// 0x140fde2c0 sub_140fde2c0 (699 bytes)
// likely: the result (heuristic)
int32_t sub_140fde2c0(struct s_140fde2c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7, v11, v12, v18, v19, v23, v24, v28, v29, v35;
    struct s_140fde2c0_33 *v3;
    int32_t v4, v9, v14, v21, v26, v31;
    void *v5, *v15, *v16, *v17, *v22, *v32, *v33, *v34;
    struct s_140fde2c0_34 *v8;
    uint64_t v10, v27;
    bool v13, v30;
    struct s_140fde2c0_35 *v20;
    struct s_140fde2c0_36 *v25;

    if (a1->f0x50_32 == 0) {
        return 1;
    }
    a1->f0xb0_32 = a1->f0xb0_32 + 1;
    if (a1->f0xb0_32 != 1) {
        return 1;
    }
    v1 = a1->f0x74_32;
    a1->f0xb4_32 = *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136);
    sub_140fb3300(*(uint64_u *)&g_142517c30, v1);
    v2 = a1->f0x80_32;
    if (v2 != 0) {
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
                    v8 = (struct s_140fde2c0_34 *)v8->f0x8_64;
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
                    goto L_b21;
                }
                v10 = (uint32_t)v14;
            }
            if (v11 == 0 && (int32_t)v3->f0x30_32 >= 1) {
                SetEvent(v3->f0x38_64) /* likely */;
            }
        }
    L_b21:
        v15 = (void *)(v8 == NULL ? 0 : (uint64_t)v8 - 16);
        if (v15 != NULL) {
            sub_141005cb0(v15, a1->f0x58_64, a1->f0x74_32, a2, a3);
            v16 = v15 + 16;
            v17 = v15 + 36;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v18 - 1;
            if (v18 == 1) {
                VCALL(v16, 3)(v16) /* likely */;
            }
        }
    }
    v19 = a1->f0x98_32;
    if (v19 == 0) {
        return 1;
    }
    v20 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v21 = v20->f0x0_32;
        if (v21 < 0) {
            v22 = (void *)v20 + 8;
            EnterCriticalSection(v22) /* likely */;
            if ((int32_t)v20->f0x0_32 < 0) break;
            LeaveCriticalSection(v22) /* likely */;
        } else {
            v23 = v20->f0x0_32;
            v20->f0x0_32 = (uint32_t)v21 == v23 ? (uint32_t)(v21 + 1) : v23;
            if ((uint32_t)v21 == v23) break;
        }
    }
    v24 = v20->f0x48_32;
    if (v24 == 0) {
        v25 = NULL;
    } else {
        v25 = *(ptr_u *)(v20->f0x40_64 + ((uint64_t)(v19 % v24) << 3));
        if (v25 != NULL) {
            while (v25->f0x10_32 != v19) {
                v25 = (struct s_140fde2c0_36 *)v25->f0x8_64;
                if (v25 == NULL) break;
            }
        }
        if (v25 != NULL) {
            v25->f0x14_32 = v25->f0x14_32 + 1;
        }
    }
    v26 = v20->f0x0_32;
    if (v26 < 0) {
        LeaveCriticalSection((void *)v20 + 8) /* likely */;
    } else {
        v27 = (uint32_t)v26;
        for (;;) {
            v28 = v27 - 1;
            v29 = v20->f0x0_32;
            v30 = (uint32_t)v27 == v29;
            v20->f0x0_32 = v30 ? v28 : v29;
            if (v30) break;
            v31 = v20->f0x0_32;
            if (v31 <= -1) {
                LeaveCriticalSection((void *)v20 + 8) /* likely */;
                goto L_b47;
            }
            v27 = (uint32_t)v31;
        }
        if (v28 == 0 && (int32_t)v20->f0x30_32 >= 1) {
            SetEvent(v20->f0x38_64) /* likely */;
        }
    }
L_b47:
    v32 = (void *)(v25 == NULL ? 0 : (uint64_t)v25 - 16);
    if (v32 != NULL) {
        sub_141005cb0(v32, a1->f0x58_64, a1->f0x74_32, a2, a3);
        v33 = v32 + 16;
        v34 = v32 + 36;
        v35 = *(uint32_u *)v34;
        *(uint32_u *)v34 = v35 - 1;
        if (v35 == 1) {
            VCALL(v33, 3)(v33) /* likely */;
        }
    }
    return 1;
}
