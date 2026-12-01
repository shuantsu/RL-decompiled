/* sub_140faf970 @ 0x140faf970
 * 474 bytes, 36 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faf9cf sub_140faf030
 *   0x140fafa79 EnterCriticalSection (import)
 *   0x140fafa90 LeaveCriticalSection (import)
 *   0x140faface LeaveCriticalSection (import)
 *   0x140fafae5 sub_140faeb90
 *   0x140fafb01 (indirect)
 *   0x140fafb2b SetEvent (import)
 * tail calls:
 *   sub_140faeb90
 * structure: 21 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140faf970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c040; /* likely: a class, its layout is in types.h */

struct s_140faf970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140faf970_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf970_32) == 12, "");

struct s_140faf970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[44];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64;
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf970_33) == 604, "");

struct s_140faf970_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140faf970_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf970_34) == 24, "");

// 0x140faf970 sub_140faf970 (474 bytes)
// likely: the result (heuristic)
int32_t sub_140faf970(void *a1, uint64_t a2, struct class_141f1c040 *a3)
{
    void *v1, *v6;
    uint32_t v2, v7, v8, v12, v13, v16, v18;
    struct s_140faf970_32 *v3;
    struct s_140faf970_33 *v4;
    int32_t v5, v10, v15;
    struct s_140faf970_34 *v9;
    uint64_t v11, v17;
    bool v14;

    if ((uint8_t)(a2 >> 32) != 4) {
        v1 = a1 + (uint64_t)(uint8_t)(a2 >> 32) * 24;
        v2 = *(uint32_u *)(v1 + 8);
        if (v2 != 0) {
            v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)((uint32_t)a2 % v2) << 3));
            if (v3 != NULL) {
                while (v3->f0x8_32 != (uint32_t)a2) {
                    v3 = (struct s_140faf970_32 *)v3->f0x0_64;
                    if (v3 == NULL) break;
                }
            }
            if (v3 != NULL) {
                return sub_140faeb90((void *)v3 + 120, a3);
            }
        }
        v3 = (struct s_140faf970_32 *)sub_140faf030(a1, a2);
        if (v3 == NULL) {
            return 15;
        }
        return sub_140faeb90((void *)v3 + 120, a3);
    }
    v4 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v5 = v4->f0x210_32;
        if (v5 < 0) {
            v6 = (void *)v4 + 536;
            EnterCriticalSection(v6) /* likely */;
            if ((int32_t)v4->f0x210_32 < 0) break;
            LeaveCriticalSection(v6) /* likely */;
        } else {
            v7 = v4->f0x210_32;
            v4->f0x210_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
            if ((uint32_t)v5 == v7) break;
        }
    }
    v8 = v4->f0x258_32;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)(v4->f0x250_64 + ((uint64_t)((uint32_t)a2 % v8) << 3));
        if (v9 != NULL) {
            while (v9->f0x10_32 != (uint32_t)a2) {
                v9 = (struct s_140faf970_34 *)v9->f0x8_64;
                if (v9 == NULL) break;
            }
        }
        if (v9 != NULL) {
            v9->f0x14_32 = v9->f0x14_32 + 1;
        }
    }
    v10 = v4->f0x210_32;
    if (v10 < 0) {
        LeaveCriticalSection((void *)v4 + 536) /* likely */;
    } else {
        v11 = (uint32_t)v10;
        for (;;) {
            v12 = v11 - 1;
            v13 = v4->f0x210_32;
            v14 = (uint32_t)v11 == v13;
            v4->f0x210_32 = v14 ? v12 : v13;
            if (v14) break;
            v15 = v4->f0x210_32;
            if (v15 <= -1) {
                LeaveCriticalSection((void *)v4 + 536) /* likely */;
                goto L_b28;
            }
            v11 = (uint32_t)v15;
        }
        if (v12 == 0 && (int32_t)v4->f0x240_32 >= 1) {
            SetEvent(v4->f0x248_64) /* likely */;
        }
    }
L_b28:
    if (v9 == NULL) {
        v16 = 15;
    } else {
        v17 = sub_140faeb90((void *)v9 + 48, a3);
        v18 = v9->f0x14_32;
        v9->f0x14_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v9, 3)(v9) /* likely */;
            return v17;
        }
        v16 = v17;
    }
    return v16;
}
