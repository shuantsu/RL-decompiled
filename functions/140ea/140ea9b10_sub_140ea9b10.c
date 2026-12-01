/* sub_140ea9b10 @ 0x140ea9b10
 * 40 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea9b29 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eef610 slot 8, class_141eef708 slot 8
 * vtable slots:
 *   slot 8 of 0x141eef610 vtable_141eef610 [code]
 *   slot 8 of 0x141eef708 vtable_141eef708 [code]
 * interface:
 *   signature: i64@rax sub_140ea9b10(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea9b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9b10_0) == 176, "");

// 0x140ea9b10 sub_140ea9b10 (40 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140ea9b10_0 *sub_140ea9b10(struct s_140ea9b10_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0xa8_64;
    VCALL(v1, 82)(v1, a1, a2) /* likely */;
    return a1;
}
