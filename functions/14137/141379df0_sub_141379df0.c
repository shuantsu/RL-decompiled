/* sub_141379df0 @ 0x141379df0
 * 90 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141379e0c sub_1413987a0
 *   0x141379e1a sub_141379ed0
 *   0x141379e32 sub_1413979f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141379df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141379df0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141379df0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379df0_0) == 8, "");

// 0x141379df0 sub_141379df0 (90 bytes)
// likely: the result (heuristic)
struct s_141379df0_0 *sub_141379df0(struct s_141379df0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1413987a0(a2, 0xffffffffffffffff);
    if ((uint8_t)sub_141379ed0(a1, v1) != 0 && v1 != 0) {
        sub_1413979f0(a1->f0x0_64, a2, 0xffffffffffffffff);
    }
    return a1;
}
