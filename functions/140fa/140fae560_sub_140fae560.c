/* sub_140fae560 @ 0x140fae560
 * 409 bytes, 25 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fae5f2 EnterCriticalSection (import)
 *   0x140fae609 LeaveCriticalSection (import)
 *   0x140fae642 LeaveCriticalSection (import)
 *   0x140fae682 sub_140fae370
 *   0x140fae698 sub_140fae7e0
 *   0x140fae6b2 (indirect)
 *   0x140fae6ee SetEvent (import)
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_140fae560(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141015dc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140fae560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae560_1) == 20, "");

struct s_140fae560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[44];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64;
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae560_32) == 604, "");

struct s_140fae560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fae560_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae560_33) == 24, "");

// 0x140fae560 sub_140fae560 (409 bytes)
// likely: the result (heuristic)
uint64_t sub_140fae560(void *a1, struct s_140fae560_1 *a2, uint32_t a3, struct s_141015dc0_2 *a4, uint64_t a5)
{
    struct s_140fae560_32 *v1;
    int32_t v2, v7, v13, v14;
    void *v3;
    uint32_t v4, v5, v10, v11, v16;
    struct s_140fae560_33 *v6;
    uint64_t v8, v9, v15;
    bool v12;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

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
        v6 = *(ptr_u *)(v1->f0x250_64 + ((uint64_t)(a3 % v5) << 3));
        if (v6 != NULL) {
            while (v6->f0x10_32 != a3) {
                v6 = (struct s_140fae560_33 *)v6->f0x8_64;
                if (v6 == NULL) break;
            }
        }
        if (v6 != NULL) {
            v6->f0x14_32 = v6->f0x14_32 + 1;
        }
    }
    v7 = v1->f0x210_32;
    if (v7 < 0) {
        v8 = LeaveCriticalSection((void *)v1 + 536) /* likely */;
    } else {
        v9 = (uint32_t)v7;
        for (;;) {
            v10 = v9 - 1;
            v11 = v1->f0x210_32;
            v12 = (uint32_t)v9 == v11;
            v1->f0x210_32 = v12 ? v10 : v11;
            if (v12) break;
            v13 = v1->f0x210_32;
            if (v13 <= -1) {
                v8 = LeaveCriticalSection((void *)v1 + 536) /* likely */;
                goto L_b18;
            }
            v9 = (uint32_t)v13;
        }
        if (v10 != 0) {
            v8 = v12 ? v9 : (uint64_t)v11;
        } else {
            v14 = v1->f0x240_32;
            if (v14 < 1) {
                v8 = (uint32_t)v14;
            } else {
                v8 = SetEvent(v1->f0x248_64) /* likely */;
            }
        }
    }
L_b18:
    if (v6 != NULL) {
        v15 = a5;
        local_38 = a2->f0x0_64;
        local_28 = a2->f0x10_32;
        local_30 = 0;
        sub_140fae370(a1, &local_38, (void *)v6 + 72, a4, v15);
        sub_140fae7e0(a1, v6, a2, a4, v15);
        v16 = v6->f0x14_32;
        v6->f0x14_32 = v16 - 1;
        if (v16 != 1) {
            v8 = v16;
        } else {
            v8 = VCALL(v6, 3)(v6) /* likely */;
        }
    }
    return v8;
}
