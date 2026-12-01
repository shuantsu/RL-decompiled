/* sub_1413e9650 @ 0x1413e9650
 * 35 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e965f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413e9650(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e9650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e9650_0) == 110, "");

// 0x1413e9650 sub_1413e9650 (35 bytes)
// likely: the result (heuristic)
uint64_t sub_1413e9650(struct s_1413e9650_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1 + ((uint64_t)a1->f0x6d_8 << 2);
    v2 = (void *)VCALL(v1, 2)(v1) /* likely */;
    return VCALL(v2, 29)(v2) /* likely */;
}
