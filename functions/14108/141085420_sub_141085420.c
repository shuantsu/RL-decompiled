/* sub_141085420 @ 0x141085420
 * 520 bytes, 52 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410854c0 EnterCriticalSection (import)
 *   0x1410854d0 LeaveCriticalSection (import)
 *   0x141085510 SetEvent (import)
 *   0x141085571 EnterCriticalSection (import)
 *   0x141085582 LeaveCriticalSection (import)
 *   0x1410855a9 LeaveCriticalSection (import)
 *   0x1410855c8 (indirect)
 *   0x1410855e1 (indirect)
 *   0x141085625 SetEvent (import)
 * structure: 32 ifs, 0 switches, 7 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f20f10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141085420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20f10; /* likely: a class, its layout is in types.h */

struct s_141085420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141085420_32 * */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085420_32) == 13, "");

struct s_141085420_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085420_33) == 164, "");

struct s_141085420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141085420_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085420_34) == 24, "");

// 0x141085420 sub_141085420 (520 bytes)
// likely: that there is no result (heuristic)
void sub_141085420(struct class_141f20f10 *this, void *a2)
{
    struct s_141085420_32 *v1;
    struct s_141085420_33 *v2;
    uint32_t v3, v6, v7, v11, v12, v18, v19, v22, v23, v30;
    int32_t v4, v9, v14, v16, v20, v25;
    void *v5, *v15, *v17, *v26, *v27, *v28, *v29;
    struct s_141085420_34 *v8;
    uint64_t v10, v21;
    bool v13, v24;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = *(ptr_u *)&g_142517bf8;
        v3 = v1->f0x8_32;
        if (v1->f0xc_8 != 0) {
            for (;;) {
                v4 = v2->f0x58_32;
                if (v4 < 0) {
                    v5 = (void *)v2 + 96;
                    EnterCriticalSection(v5) /* likely */;
                    if ((int32_t)v2->f0x58_32 < 0) break;
                    LeaveCriticalSection(v5) /* likely */;
                } else {
                    v6 = v2->f0x58_32;
                    v2->f0x58_32 = (uint32_t)v4 == v6 ? (uint32_t)(v4 + 1) : v6;
                    if ((uint32_t)v4 == v6) break;
                }
            }
            v7 = v2->f0xa0_32;
            if (v7 == 0) {
                v8 = NULL;
            } else {
                v8 = *(ptr_u *)(v2->f0x98_64 + ((uint64_t)(v3 % v7) << 3));
                if (v8 != NULL) {
                    while (v8->f0x10_32 != v3) {
                        v8 = (struct s_141085420_34 *)v8->f0x8_64;
                        if (v8 == NULL) break;
                    }
                }
                if (v8 != NULL) {
                    v8->f0x14_32 = v8->f0x14_32 + 1;
                }
            }
            v9 = v2->f0x58_32;
            if (v9 >= 0) {
                v10 = (uint32_t)v9;
                do {
                    v11 = v10 - 1;
                    v12 = v2->f0x58_32;
                    v13 = (uint32_t)v10 == v12;
                    v2->f0x58_32 = v13 ? v11 : v12;
                    if (!v13) goto continue_14108559e;
                    if (v11 != 0) goto L_b41;
                    if ((int32_t)v2->f0x88_32 < 1) goto L_b41;
                    SetEvent(v2->f0x90_64) /* likely */;
                    goto L_b41;
                continue_14108559e:
                    v14 = v2->f0x58_32;
                    v10 = (uint32_t)v14;
                } while (v14 > -1);
            }
            v15 = (void *)v2 + 96;
            LeaveCriticalSection(v15) /* likely */;
        } else {
            for (;;) {
                v16 = v2->f0x0_32;
                if (v16 < 0) {
                    v17 = (void *)v2 + 8;
                    EnterCriticalSection(v17) /* likely */;
                    if ((int32_t)v2->f0x0_32 < 0) break;
                    LeaveCriticalSection(v17) /* likely */;
                } else {
                    v18 = v2->f0x0_32;
                    v2->f0x0_32 = (uint32_t)v16 == v18 ? (uint32_t)(v16 + 1) : v18;
                    if ((uint32_t)v16 == v18) break;
                }
            }
            v19 = v2->f0x48_32;
            if (v19 == 0) {
                v8 = NULL;
            } else {
                v8 = *(ptr_u *)(v2->f0x40_64 + ((uint64_t)(v3 % v19) << 3));
                if (v8 != NULL) {
                    while (v8->f0x10_32 != v3) {
                        v8 = (struct s_141085420_34 *)v8->f0x8_64;
                        if (v8 == NULL) break;
                    }
                }
                if (v8 != NULL) {
                    v8->f0x14_32 = v8->f0x14_32 + 1;
                }
            }
            v20 = v2->f0x0_32;
            if (v20 >= 0) {
                v21 = (uint32_t)v20;
                do {
                    v22 = v21 - 1;
                    v23 = v2->f0x0_32;
                    v24 = (uint32_t)v21 == v23;
                    v2->f0x0_32 = v24 ? v22 : v23;
                    if (!v24) goto continue_1410854ea;
                    if (v22 != 0) goto L_b41;
                    if ((int32_t)v2->f0x30_32 < 1) goto L_b41;
                    SetEvent(v2->f0x38_64) /* likely */;
                    goto L_b41;
                continue_1410854ea:
                    v25 = v2->f0x0_32;
                    v21 = (uint32_t)v25;
                } while (v25 > -1);
            }
            v26 = (void *)v2 + 8;
            LeaveCriticalSection(v26) /* likely */;
        }
    L_b41:
        v27 = (void *)(v8 == NULL ? 0 : (uint64_t)v8 - 16);
        if (v27 == NULL) goto continue_b44;
        this->vt->vf15__purecall(this, v27) /* likely */;
        v28 = v27 + 16;
        v29 = v27 + 36;
        v30 = *(uint32_u *)v29;
        *(uint32_u *)v29 = v30 - 1;
        if (v30 == 1) {
            VCALL(v28, 3)(v28) /* likely */;
        }
    continue_b44:
        v1 = (struct s_141085420_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
