/* sub_140fd0280 @ 0x140fd0280
 * 443 bytes, 34 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd02af sub_140fcfe00
 *   0x140fd0329 EnterCriticalSection (import)
 *   0x140fd0340 LeaveCriticalSection (import)
 *   0x140fd037e LeaveCriticalSection (import)
 *   0x140fd03b7 SetEvent (import)
 *   0x140fd03d3 sub_141024ac0
 *   0x140fd03fd (indirect)
 *   0x140fd0420 (indirect)
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_140fd0280(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd0280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0280_0) == 472, "");

struct s_140fd0280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0280_32) == 32, "");

struct s_140fd0280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[44];
    uint32_t f0x3a0_32;
    uint8_t _pad_0x3a4[4];
    uint64_t f0x3a8_64;
    uint64_t f0x3b0_64; /* pointer */
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0280_33) == 956, "");

struct s_140fd0280_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fd0280_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0280_34) == 24, "");

// 0x140fd0280 sub_140fd0280 (443 bytes)
// likely: the result (heuristic)
void *sub_140fd0280(struct s_140fd0280_0 *a1, void *a2, uint8_t a3)
{
    struct s_140fd0280_32 *v1;
    uint32_t v2, v6, v7, v11, v12, v16, v21, v22;
    struct s_140fd0280_33 *v3;
    int32_t v4, v9, v14;
    void *v5, *v18;
    struct s_140fd0280_34 *v8, *v15, *v20;
    uint64_t v10, v19;
    bool v13, v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint64_u *)a2 = 0;
    v1 = (struct s_140fd0280_32 *)sub_140fcfe00((void *)a1 + 424, a3);
    if (v1 != NULL) {
        v2 = v1->f0x1c_32;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_142517bf8;
            for (;;) {
                v4 = v3->f0x370_32;
                if (v4 < 0) {
                    v5 = (void *)v3 + 888;
                    EnterCriticalSection(v5) /* likely */;
                    if ((int32_t)v3->f0x370_32 < 0) break;
                    LeaveCriticalSection(v5) /* likely */;
                } else {
                    v6 = v3->f0x370_32;
                    v3->f0x370_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
                    if ((uint32_t)v4 == v6) break;
                }
            }
            v7 = v3->f0x3b8_32;
            if (v7 == 0) {
                v8 = NULL;
            } else {
                v8 = *(ptr_u *)(v3->f0x3b0_64 + ((uint64_t)(v2 % v7) << 3));
                if (v8 != NULL) {
                    while (v8->f0x10_32 != v2) {
                        v8 = (struct s_140fd0280_34 *)v8->f0x8_64;
                        if (v8 == NULL) break;
                    }
                }
                if (v8 != NULL) {
                    v8->f0x14_32 = v8->f0x14_32 + 1;
                }
            }
            v9 = v3->f0x370_32;
            if (v9 < 0) {
                LeaveCriticalSection((void *)v3 + 888) /* likely */;
            } else {
                v10 = (uint32_t)v9;
                for (;;) {
                    v11 = v10 - 1;
                    v12 = v3->f0x370_32;
                    v13 = (uint32_t)v10 == v12;
                    v3->f0x370_32 = v13 ? v11 : v12;
                    if (v13) break;
                    v14 = v3->f0x370_32;
                    if (v14 <= -1) {
                        LeaveCriticalSection((void *)v3 + 888) /* likely */;
                        goto L_b20;
                    }
                    v10 = (uint32_t)v14;
                }
                if (v11 == 0 && (int32_t)v3->f0x3a0_32 >= 1) {
                    SetEvent(v3->f0x3a8_64) /* likely */;
                }
            }
        L_b20:
            v15 = *(ptr_u *)a2;
            *(ptr_u *)a2 = v8;
            if (v15 == NULL) {
                return a2;
            }
            v16 = v15->f0x14_32;
            v15->f0x14_32 = v16 - 1;
            v17 = v16 == 1;
            goto L_b31;
        }
    }
    v18 = (void *)a1->f0x1d0_64;
    if (v18 == NULL) {
        return a2;
    }
    v19 = sub_141024ac0(v18, &shadow_0, a3);
    v20 = *(ptr_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)v19;
    if (v20 != NULL) {
        v21 = v20->f0x14_32;
        v20->f0x14_32 = v21 - 1;
        if (v21 == 1) {
            VCALL(v20, 3)(v20, v21) /* likely */;
        }
    }
    *(uint64_u *)v19 = 0;
    v15 = (struct s_140fd0280_34 *)shadow_0;
    if (v15 == NULL) {
        return a2;
    }
    v22 = v15->f0x14_32;
    v15->f0x14_32 = v22 - 1;
    v17 = v22 == 1;
L_b31:
    if (v17) {
        VCALL(v15, 3)(v15) /* likely */;
    }
    return a2;
}
