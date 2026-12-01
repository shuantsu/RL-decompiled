/* sub_141454c20 @ 0x141454c20
 * 102 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141454c53 sub_141450000
 *   0x141454c72 memmove (import)
 * tail calls:
 *   sub_141455290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141454c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141454c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454c20_0) == 16, "");

// 0x141454c20 sub_141454c20 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141454c20(struct s_141454c20_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x8_64 != 1) {
        v1 = a2 << 3;
        sub_141450000(a1->f0x0_64 + v1);
        v2 = a1->f0x0_64 + v1;
        memmove(v2, v2 + 8, ((a1->f0x8_64 - a2) << 3) - 8) /* likely */;
        a1->f0x8_64 = a1->f0x8_64 - 1;
        return;
    }
    sub_141455290(a1, a1, 0); return;
}
