/* sub_1413a5280 @ 0x1413a5280
 * 211 bytes, 14 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a52a5 EnterCriticalSection (import)
 *   0x1413a52d2 sub_1413793c0
 *   0x1413a5315 (indirect)
 *   0x1413a5342 LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413a5280(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a5280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[328];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5280_0) == 408, "");

struct s_1413a5280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5280_32) == 16, "");

// 0x1413a5280 sub_1413a5280 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1413a5280(struct s_1413a5280_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v4, v5;
    struct s_1413a5280_32 *v3;

    if (a1->f0x30_64 == 0) {
        return;
    }
    v1 = (void *)a1 + 344;
    EnterCriticalSection(v1) /* likely */;
    if (a1->f0x188_64 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x180_64 + (v2 << 3));
            v4 = v3->f0x8_64;
            v3->f0x8_64 = v4 - 1;
            if (v4 == 1) {
                sub_1413793c0(v3);
            }
            v2 = v2 + 1;
        } while (v2 < a1->f0x188_64);
    }
    if (a1->f0x188_64 != 0) {
        if ((a1->f0x190_64 & 0xfffffffffffffffe) != 0) {
            v5 = a1->f0x180_64;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v5) /* likely */;
                a1->f0x180_64 = 0;
            }
            a1->f0x190_64 = 0;
        }
    }
    a1->f0x188_64 = 0;
    LeaveCriticalSection(v1) /* likely */;
    return;
}
