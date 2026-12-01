/* sub_140c17b50 @ 0x140c17b50
 * 186 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17b77 TryEnterCriticalSection (import)
 *   0x140c17b85 EnterCriticalSection (import)
 *   0x140c17bac sub_1402d7bd0
 *   0x140c17bd4 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c17b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c17b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17b50_0) == 168, "");

// 0x140c17b50 sub_140c17b50 (186 bytes)
// likely: that there is no result (heuristic)
void sub_140c17b50(struct s_140c17b50_0 *a1, uint64_t a2)
{
    void *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (void *)a1 + 16;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0xa0_32;
    v3 = v2 + 1;
    a1->f0xa0_32 = v3;
    v4 = a1->f0xa4_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        a1->f0xa4_32 = v5;
        v6 = a1->f0x98_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a1->f0x98_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x98_64 + ((int64_t)v2 << 3)) = a2;
    LeaveCriticalSection(v1) /* likely */; return;
}
