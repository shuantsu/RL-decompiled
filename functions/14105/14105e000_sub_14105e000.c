/* sub_14105e000 @ 0x14105e000
 * 45 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105e013 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1b620 slot 6, class_141f1b6b8 slot 6
 * vtable slots:
 *   slot 6 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 6 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: i64@rax sub_14105e000(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105e000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[200];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[7];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e000_0) == 232, "");

// 0x14105e000 sub_14105e000 (45 bytes)
// likely: the result (heuristic)
uint64_t sub_14105e000(struct s_14105e000_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0xe0_64;
    VCALL(v1, 2)(v1) /* likely */;
    v2 = (void *)a1->f0x8_64;
    a1->f0xd8_8 = 0;
    return VCALL(v2, 6)(v2) /* likely */;
}
