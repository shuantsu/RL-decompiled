/* sub_141711110 @ 0x141711110
 * 31 bytes, 3 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141711129 sub_141711240
 * tail calls:
 *   sub_1417117f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141711110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141711110_0) == 348, "");

// 0x141711110 sub_141711110 (31 bytes)
// likely: that there is no result (heuristic)
void sub_141711110(struct s_141711110_0 *a1, void *a2)
{
    if ((a1->f0x158_32 & 0x800000) == 0) {
        sub_141711240(a1, a2) /* likely */;
        __trap("bp");
    }
    sub_1417117f0(a1, a2); return;
}
