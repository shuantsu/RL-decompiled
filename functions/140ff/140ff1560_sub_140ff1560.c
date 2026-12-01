/* sub_140ff1560 @ 0x140ff1560
 * 22 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140ff1560(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff1560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1560_0) == 256, "");

// 0x140ff1560 sub_140ff1560 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff1560(struct s_140ff1560_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xf8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 3)(v1) /* likely */;
}
