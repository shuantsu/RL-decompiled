/* sub_141697080 @ 0x141697080
 * 59 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416970a8 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141697080(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141697080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141697080_0) == 608, "");

// 0x141697080 sub_141697080 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141697080(struct s_141697080_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;

    v1 = (void *)a6;
    VCALL(&a1->f0x258_64, 3)(a1, a2, *(uint32_u *)a3, a5 + ((uint64_t)*(uint32_u *)v1 << 3)) /* likely */;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return;
}
