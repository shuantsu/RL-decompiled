/* sub_14008ac90 @ 0x14008ac90
 * 49 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14008ac9c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c118 slot 1, class_141c3c318 slot 1
 * vtable slots:
 *   slot 1 of 0x141c3c300 vtable_141c3c300 [code]
 *   slot 1 of 0x141c3c500 vtable_141c3c500 [code]
 * interface:
 *   signature: i64@rax sub_14008ac90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008ac90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ac90_32) == 16, "");

// 0x14008ac90 sub_14008ac90 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_14008ac90(void *a1)
{
    void *v1;
    struct s_14008ac90_32 *v2;

    v1 = a1 - 8;
    v2 = (struct s_14008ac90_32 *)VCALL(v1, 41)(v1) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    return VCALL(&v2->f0x8_64, 1)((void *)v2 + 8) /* likely */;
}
