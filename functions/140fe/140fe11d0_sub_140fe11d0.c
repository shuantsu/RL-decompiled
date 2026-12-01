/* sub_140fe11d0 @ 0x140fe11d0
 * 626 bytes, 48 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe1257 EnterCriticalSection (import)
 *   0x140fe1268 LeaveCriticalSection (import)
 *   0x140fe1295 LeaveCriticalSection (import)
 *   0x140fe12ca SetEvent (import)
 *   0x140fe12e8 (indirect)
 *   0x140fe12f2 EnterCriticalSection (import)
 *   0x140fe1351 memmove (import)
 *   0x140fe139f sub_140fb8fd0
 *   0x140fe13d2 LeaveCriticalSection (import)
 *   0x140fe13f2 LeaveCriticalSection (import)
 *   0x140fe13fd sub_140fa1b30
 *   0x140fe140f sub_140fd76b0
 *   0x140fe1419 sub_140fa1ef0
 * structure: 28 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fe11d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe11d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe11d0_0) == 32, "");

struct s_140fe11d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe11d0_32) == 164, "");

struct s_140fe11d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fe11d0_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe11d0_33) == 24, "");

struct s_140fe11d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe11d0_34) == 24, "");

// 0x140fe11d0 sub_140fe11d0 (626 bytes)
// likely: the result (heuristic)
int32_t sub_140fe11d0(struct s_140fe11d0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    struct s_140fe11d0_32 *v1;
    int32_t v2, v7, v12;
    void *v3, *v14, *v15, *v17, *v19, *v25;
    uint32_t v4, v5, v9, v10, v16, v20, v23, v28;
    struct s_140fe11d0_33 *v6;
    uint64_t v8, v13, v21, v24, v26, v27;
    bool v11, v18;
    struct s_140fe11d0_34 *v22;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x58_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 96;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x58_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x58_32;
            v1->f0x58_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0xa0_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x98_64 + ((uint64_t)(a2 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a2) {
                v6 = (struct s_140fe11d0_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x58_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 96) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x58_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x58_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x58_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 96) /* likely */;
                goto L_b18;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x88_32 >= 1) {
            SetEvent(v1->f0x90_64) /* likely */;
        }
    }
L_b18:
    v13 = v6 == NULL ? 0 : (uint64_t)v6 - 16;
    if (v13 != 0) {
        v14 = (void *)(v13 + 16);
        v15 = (void *)(v13 + 36);
        v16 = *(uint32_u *)v15;
        *(uint32_u *)v15 = v16 - 1;
        if (v16 == 1) {
            VCALL(v14, 3)(v14) /* likely */;
        }
        v17 = (void *)a1 + 48;
        EnterCriticalSection(v17) /* likely */;
        v18 = a3 != 0;
        if (v18 || a4 == 0) {
            v19 = (void *)a1->f0x10_64;
            v20 = a1->f0x18_32;
            v21 = ((uint64_t)v20 << 5) + (uint64_t)v19;
            if ((uint64_t)v19 != v21) {
                while (*(uint32_u *)v19 != a2) {
                    v19 = v19 + 32;
                    if ((uint64_t)v19 == v21) break;
                }
            }
            v22 = (struct s_140fe11d0_34 *)((uint64_t)v19 == v21 ? 0 : (uint64_t)v19 + 8);
            if (v22 == NULL) {
                if (v20 >= a1->f0x1c_32) {
                    if ((uint8_t)sub_140fb8fd0((void *)a1 + 16) == 0) {
                        LeaveCriticalSection(v17) /* likely */;
                        return 52;
                    }
                }
                if (v20 >= a1->f0x1c_32) {
                    LeaveCriticalSection(v17) /* likely */;
                    return 52;
                }
                v23 = a1->f0x18_32;
                a1->f0x18_32 = v23 + 1;
                v24 = ((uint64_t)v23 << 5) + a1->f0x10_64;
                if (v24 == 0) {
                    LeaveCriticalSection(v17) /* likely */;
                    return 52;
                }
                *(uint32_u *)v24 = a2;
                if (v24 == -8) {
                    LeaveCriticalSection(v17) /* likely */;
                    return 52;
                }
                v22 = (struct s_140fe11d0_34 *)(v24 + 8);
            }
            v22->f0x10_64 = a5;
            v22->f0x0_64 = a3;
            v22->f0x8_8 = a4;
        } else {
            v25 = (void *)a1->f0x10_64;
            v26 = ((uint64_t)a1->f0x18_32 << 5) + (uint64_t)v25;
            if ((uint64_t)v25 != v26) {
                while (*(uint32_u *)v25 != a2) {
                    v25 = v25 + 32;
                    if ((uint64_t)v25 == v26) goto L_b46;
                }
                v27 = ((uint64_t)(a1->f0x18_32 - 1) << 5) + a1->f0x10_64;
                if ((uint64_t)v25 >= v27) {
                    a1->f0x18_32 = a1->f0x18_32 - 1;
                } else {
                    memmove(v25, v25 + 32, (uint32_t)(v27 - (uint64_t)v25) & 0xffffffe0) /* likely */;
                    a1->f0x18_32 = a1->f0x18_32 - 1;
                }
            }
        }
    L_b46:
        LeaveCriticalSection(v17) /* likely */;
        sub_140fa1b30(local_28);
        sub_140fd76b0(a2, (uint8_t)(v18 ? (uint32_t)a4 : 0));
        sub_140fa1ef0(local_28) /* likely */;
        v28 = 1;
    } else {
        v28 = 15;
    }
    return v28;
}
