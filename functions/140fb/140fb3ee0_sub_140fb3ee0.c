/* sub_140fb3ee0 @ 0x140fb3ee0
 * 581 bytes, 47 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb3ff9 EnterCriticalSection (import)
 *   0x140fb4010 LeaveCriticalSection (import)
 *   0x140fb404e LeaveCriticalSection (import)
 *   0x140fb4069 sub_140fb3ee0
 *   0x140fb4098 SetEvent (import)
 *   0x140fb40a3 sub_1410220c0
 *   0x140fb40d1 sub_140ff93b0
 *   0x140fb40ea (indirect)
 * tail calls:
 *   sub_140ff93b0
 *   sub_140ff93b0
 * structure: 26 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142518a00 g_142518a00 read 8
 * interface:
 *   signature: void sub_140fb3ee0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb19d0_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fb3ee0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3ee0_3) == 96, "");

struct s_140fb3ee0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3ee0_2) == 24, "");

struct s_140fb3ee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fb3ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3ee0_1) == 40, "");

struct s_140ff93b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb3ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fb3ee0_32 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3ee0_32) == 54, "");

struct s_140fb3ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3ee0_33) == 252, "");

struct s_140fb3ee0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3ee0_35 * */
    uint64_t f0x8_64; /* struct s_140fb3ee0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3ee0_34) == 24, "");

struct s_140fb3ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3ee0_35) == 32, "");

struct s_140fb3ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fb3ee0_35 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3ee0_36) == 40, "");

// 0x140fb3ee0 sub_140fb3ee0 (581 bytes)
// likely: that there is no result (heuristic)
void sub_140fb3ee0(void *a1, struct s_140fb3ee0_1 *a2, struct s_140fb3ee0_2 *a3, struct s_140fb3ee0_3 *a4)
{
    struct s_140fb3ee0_32 *v1;
    uint16_t v2;
    struct s_140fb3ee0_36 *v3;
    struct s_140ff93b0_0 *v4;
    uint64_t v5, v17;
    uint32_t v6, v10, v13, v14, v18, v19, v22;
    struct s_140fb3ee0_35 *v7, *v23;
    struct s_140fb3ee0_34 *v8, *v15;
    struct s_140fb3ee0_33 *v9;
    int32_t v11, v16, v21;
    void *v12;
    bool v20;
    struct s_140ff93b0_0 *v24;

    if (a2 != NULL) {
        v1 = (struct s_140fb3ee0_32 *)a2->f0x20_64;
        if (v1 == NULL) {
            return;
        }
        do {
            v2 = v1->f0x34_16;
            if (v2 == 1027) {
                v3 = (struct s_140fb3ee0_36 *)sub_1410220c0(v1);
                if (v3 == NULL) goto continue_b43;
                v4 = *(ptr_u *)&g_142518a00;
                if (v4 != NULL) {
                    if (a4 == NULL) {
                        v5 = 0xffffffffffffffff;
                    } else {
                        v5 = a4->f0x58_64;
                    }
                    sub_140ff93b0(v4, v3->f0x20_32, v5, a3->f0x14_32);
                }
                v6 = v3->f0x24_32;
                v3->f0x24_32 = v6 - 1;
                if (v6 != 1) goto continue_b43;
                v7 = (struct s_140fb3ee0_35 *)v3->f0x10_64;
                v8 = (void *)v3 + 16;
                ((fn_t)v7->f0x18_64)(v8) /* likely */;
            } else {
                if (v2 != 8451) goto continue_b43;
                v9 = *(ptr_u *)&g_142517bf8;
                v10 = v1->f0x30_32;
                for (;;) {
                    v11 = v9->f0xb0_32;
                    if (v11 < 0) {
                        v12 = (void *)v9 + 184;
                        EnterCriticalSection(v12) /* likely */;
                        if ((int32_t)v9->f0xb0_32 < 0) break;
                        LeaveCriticalSection(v12) /* likely */;
                    } else {
                        v13 = v9->f0xb0_32;
                        v9->f0xb0_32 = (uint32_t)v11 == v13 ? (uint32_t)(v11 + 1) : v13;
                        if ((uint32_t)v11 == v13) break;
                    }
                }
                v14 = v9->f0xf8_32;
                if (v14 == 0) {
                    v15 = NULL;
                } else {
                    v15 = *(ptr_u *)(v9->f0xf0_64 + ((uint64_t)(v10 % v14) << 3));
                    if (v15 != NULL) {
                        while (v15->f0x10_32 != v10) {
                            v15 = (struct s_140fb3ee0_34 *)v15->f0x8_64;
                            if (v15 == NULL) break;
                        }
                    }
                    if (v15 != NULL) {
                        v15->f0x14_32 = v15->f0x14_32 + 1;
                    }
                }
                v16 = v9->f0xb0_32;
                if (v16 < 0) {
                    LeaveCriticalSection((void *)v9 + 184) /* likely */;
                } else {
                    v17 = (uint32_t)v16;
                    for (;;) {
                        v18 = v17 - 1;
                        v19 = v9->f0xb0_32;
                        v20 = (uint32_t)v17 == v19;
                        v9->f0xb0_32 = v20 ? v18 : v19;
                        if (v20) break;
                        v21 = v9->f0xb0_32;
                        if (v21 <= -1) {
                            LeaveCriticalSection((void *)v9 + 184) /* likely */;
                            goto L_b27;
                        }
                        v17 = (uint32_t)v21;
                    }
                    if (v18 == 0) {
                        if ((int32_t)v9->f0xe0_32 >= 1) {
                            SetEvent(v9->f0xe8_64) /* likely */;
                        }
                    }
                }
            L_b27:
                if (v15 != NULL) {
                    sub_140fb3ee0(a1, v15, a3, a4) /* likely */;
                    v22 = v15->f0x14_32;
                    v15->f0x14_32 = v22 - 1;
                    if (v22 != 1) goto continue_b43;
                    v23 = (struct s_140fb3ee0_35 *)v15->f0x0_64;
                    ((fn_t)v23->f0x18_64)(v15) /* likely */;
                    goto continue_b43;
                }
            }
        continue_b43:
            v1 = (struct s_140fb3ee0_32 *)v1->f0x18_64;
        } while (v1 != NULL);
    } else {
        v24 = *(ptr_u *)&g_142518a00;
        if (v24 != NULL) {
            if (a4 == NULL) {
                sub_140ff93b0(v24, 0, 0xffffffffffffffff, a3->f0x14_32); return;
            }
            sub_140ff93b0(v24, a2, a4->f0x58_64, a3->f0x14_32); return;
        }
    }
    return;
}
