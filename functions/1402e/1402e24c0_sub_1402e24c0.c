/* sub_1402e24c0 @ 0x1402e24c0
 * 72 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e24cf sub_1402eba80
 *   0x1402e24e0 sub_140324820
 *   0x1402e24f5 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402e24c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1402e24c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e24c0_0) == 40, "");

// 0x1402e24c0 sub_1402e24c0 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1402e24c0(struct s_1402e24c0_0 *a1)
{
    uint64_t v1, v2;

    sub_1402eba80(a1, 0);
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
