/* sub_141368430 @ 0x141368430
 * 147 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136847f sub_141367670
 *   0x1413684a4 memmove (import)
 * tail calls:
 *   sub_141368970
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141368430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141368430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141368430_0) == 16, "");

// 0x141368430 sub_141368430 (147 bytes)
// likely: that there is no result (heuristic)
void sub_141368430(struct s_141368430_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a1->f0x8_64 != a3) {
        v1 = a2 << 4;
        sub_141367670(a1->f0x0_64 + v1, a3);
        v2 = a1->f0x0_64;
        memmove(v2 + v1, ((a2 + a3) << 4) + v2, (a1->f0x8_64 - a2 - a3) << 4) /* likely */;
        a1->f0x8_64 = a1->f0x8_64 - a3;
        return;
    }
    sub_141368970(a1, a1, 0); return;
}
