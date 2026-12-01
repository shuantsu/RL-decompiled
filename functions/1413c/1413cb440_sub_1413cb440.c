/* sub_1413cb440 @ 0x1413cb440
 * 30 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_1413cb440(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cb440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb440_0) == 110, "");

// 0x1413cb440 sub_1413cb440 (30 bytes)
// likely: the result (heuristic)
uint64_t sub_1413cb440(struct s_1413cb440_0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x6d_8;
    if (v1 == 0) {
        return (uint64_t)&g_141f45ceb;
    }
    v2 = (void *)a1 + ((uint64_t)v1 << 2);
    return VCALL(v2, 6)(v2) /* likely */;
}
