/* sub_14168ae60 @ 0x14168ae60
 * 34 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168ae6c (indirect)
 *   0x14168ae72 sub_14168b0f0
 *   0x14168ae7c exit (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_14168ae60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168ae60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ae60_0) == 8, "");

// 0x14168ae60 sub_14168ae60 (34 bytes)
void sub_14168ae60(struct s_14168ae60_0 *a1)
{
    VCALL(a1, 2)(a1) /* likely */;
    sub_14168b0f0(a1);
    exit(1) /* likely */;
    __trap("bp");
}
