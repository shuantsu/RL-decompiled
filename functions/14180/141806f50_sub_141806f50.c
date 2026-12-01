/* sub_141806f50 @ 0x141806f50
 * 68 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141806f64 sub_14187da80
 *   0x141806f76 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141806f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141806f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141806f50_0) == 160, "");

// 0x141806f50 sub_141806f50 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141806f50(struct s_141806f50_0 *a1, void *a2)
{
    sub_14187da80(a2 + 16);
    if (a2 != NULL) {
        VCALL(a2, 0)(a2, 0) /* likely */;
        *(uint64_u *)a2 = a1->f0x98_64;
        a1->f0x98_64 = (uint64_t)a2;
    }
    return;
}
