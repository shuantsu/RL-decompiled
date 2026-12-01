/* sub_1413cb420 @ 0x1413cb420
 * 18 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413cb420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cb420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb420_1) == 32, "");

// 0x1413cb420 sub_1413cb420 (18 bytes)
// likely: the result (heuristic)
uint64_t sub_1413cb420(uint64_t a1, struct s_1413cb420_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x18_64;
    return VCALL(v1, 8)(v1, a1 + 24, a1) /* likely */;
}
