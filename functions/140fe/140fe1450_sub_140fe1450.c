/* sub_140fe1450 @ 0x140fe1450
 * 642 bytes, 46 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe14d5 EnterCriticalSection (import)
 *   0x140fe14e6 LeaveCriticalSection (import)
 *   0x140fe1515 LeaveCriticalSection (import)
 *   0x140fe154a SetEvent (import)
 *   0x140fe1568 (indirect)
 *   0x140fe156f EnterCriticalSection (import)
 *   0x140fe15c7 sub_140fe0e40
 *   0x140fe1600 LeaveCriticalSection (import)
 *   0x140fe167a memmove (import)
 *   0x140fe1687 LeaveCriticalSection (import)
 *   0x140fe1692 sub_140fa1b30
 *   0x140fe169f sub_140fd7740
 *   0x140fe16a9 sub_140fa1ef0
 * structure: 28 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fe1450(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe0e40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fe1450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1450_0) == 16, "");

struct s_140fe1450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1450_32) == 164, "");

struct s_140fe1450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fe1450_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1450_33) == 24, "");

struct s_140fe1450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1450_34) == 16, "");

// 0x140fe1450 sub_140fe1450 (642 bytes)
// likely: the result (heuristic)
int32_t sub_140fe1450(struct s_140fe1450_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140fe1450_32 *v1;
    int32_t v2, v7, v12;
    void *v3, *v14, *v15, *v17, *v19, *v20, *v21;
    uint32_t v4, v5, v9, v10, v16, v18, v23, v25, v27;
    struct s_140fe1450_33 *v6;
    uint64_t v8, v13, v22, v26;
    bool v11;
    struct s_140fe1450_34 *v24;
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
                v6 = (struct s_140fe1450_33 *)v6->f0x8_64;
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
        v18 = a1->f0x8_32;
        v19 = (void *)a1->f0x0_64;
        v20 = v19 + (uint64_t)v18 * 24;
        if (a3 == 0) {
            if (v19 == v20) {
                v21 = v19;
            } else {
                v21 = v19;
                while (*(uint32_u *)v21 != a2) {
                    v21 = v21 + 24;
                    if (v21 == v20) break;
                }
            }
            if ((uint64_t)v21 != (uint64_t)v19 + (uint64_t)a1->f0x8_32 * 24) {
                v22 = (uint64_t)v19 + (uint64_t)(v18 - 1) * 24;
                if ((uint64_t)v21 < v22) {
                    memmove(v21, v21 + 24, (uint32_t)((int64_t)(v22 - (uint64_t)v21) / 24 * 3) << 3, v18) /* likely */;
                }
                a1->f0x8_32 = a1->f0x8_32 - 1;
            }
        } else {
            if (v19 != v20) {
                while (*(uint32_u *)v19 != a2) {
                    v19 = v19 + 24;
                    if (v19 == v20) break;
                }
            }
            v23 = a1->f0x8_32;
            v24 = (struct s_140fe1450_34 *)((uint64_t)v19 == a1->f0x0_64 + (uint64_t)v23 * 24 ? 0 : (uint64_t)v19 + 8);
            if (v24 == NULL) {
                if (v23 >= a1->f0xc_32) {
                    if ((uint8_t)sub_140fe0e40(a1) == 0 || v23 >= a1->f0xc_32) {
                        LeaveCriticalSection(v17) /* likely */;
                        return 52;
                    }
                }
                v25 = a1->f0x8_32;
                a1->f0x8_32 = v25 + 1;
                v26 = a1->f0x0_64 + (uint64_t)v25 * 24;
                if (v26 == 0) {
                    LeaveCriticalSection(v17) /* likely */;
                    return 52;
                }
                *(uint32_u *)v26 = a2;
                if (v26 == -8) {
                    LeaveCriticalSection(v17) /* likely */;
                    return 52;
                }
                v24 = (struct s_140fe1450_34 *)(v26 + 8);
            }
            v24->f0x0_64 = a3;
            v24->f0x8_64 = a4;
        }
        LeaveCriticalSection(v17) /* likely */;
        sub_140fa1b30(local_28);
        sub_140fd7740(a2, a3 != 0);
        sub_140fa1ef0(local_28) /* likely */;
        v27 = 1;
    } else {
        v27 = 15;
    }
    return v27;
}
