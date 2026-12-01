/* sub_140fb0760 @ 0x140fb0760
 * 313 bytes, 26 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb07d9 EnterCriticalSection (import)
 *   0x140fb07f0 LeaveCriticalSection (import)
 *   0x140fb082e LeaveCriticalSection (import)
 *   0x140fb083f sub_141014c70
 *   0x140fb085b (indirect)
 *   0x140fb0877 SetEvent (import)
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fb0760(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb0760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[44];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64;
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0760_32) == 604, "");

struct s_140fb0760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb0760_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0760_33) == 24, "");

// 0x140fb0760 sub_140fb0760 (313 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_140fb0760(uint64_t a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_140fb0760_32 *v1;
    int32_t v2, v7, v12;
    void *v3;
    uint32_t v4, v5, v9, v10, v14;
    struct s_140fb0760_33 *v6;
    uint64_t v8, v13;
    bool v11;

    v1 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v2 = v1->f0x210_32;
        if (v2 < 0) {
            v3 = (void *)v1 + 536;
            EnterCriticalSection(v3) /* likely */;
            if ((int32_t)v1->f0x210_32 < 0) break;
            LeaveCriticalSection(v3) /* likely */;
        } else {
            v4 = v1->f0x210_32;
            v1->f0x210_32 = (uint32_t)v2 == v4 ? (uint32_t)(v2 + 1) : v4;
            if ((uint32_t)v2 == v4) break;
        }
    }
    v5 = v1->f0x258_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v1->f0x250_64 + ((uint64_t)(a2 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a2) {
                v6 = (struct s_140fb0760_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x210_32;
    if (v7 < 0) {
        LeaveCriticalSection((void *)v1 + 536) /* likely */;
    } else {
        v8 = (uint32_t)v7;
        for (;;) {
            v9 = v8 - 1;
            v10 = v1->f0x210_32;
            v11 = (uint32_t)v8 == v10;
            v1->f0x210_32 = v11 ? v9 : v10;
            if (v11) break;
            v12 = v1->f0x210_32;
            if (v12 <= -1) {
                LeaveCriticalSection((void *)v1 + 536) /* likely */;
                goto L_b18;
            }
            v8 = (uint32_t)v12;
        }
        if (v9 == 0 && (int32_t)v1->f0x240_32 >= 1) {
            SetEvent(v1->f0x248_64) /* likely */;
        }
    }
L_b18:
    if (v6 == NULL) {
        v13 = 15;
    } else {
        v13 = sub_141014c70(v6, a3);
        v14 = v6->f0x14_32;
        v6->f0x14_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v6, 3)(v6) /* likely */;
            v13 = (uint32_t)v13;
        }
    }
    return v13;
}
