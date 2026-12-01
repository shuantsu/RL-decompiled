/* sub_1415b6a80 @ 0x1415b6a80
 * 49 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b6a91 sub_1415b2e50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415b6a80(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415b2e50_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1415b6a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint64_t f0x80_64; double f0x80_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6a80_0) == 136, "");

// 0x1415b6a80 sub_1415b6a80 (49 bytes)
// likely: that there is no result (heuristic)
void sub_1415b6a80(struct s_1415b6a80_0 *a1, uint64_t a2, double a3)
{
    sub_1415b2e50(a1);
    a1->f0x80_f64 = a3 * 20.0;
    return;
}
