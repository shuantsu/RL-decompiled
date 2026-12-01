/* sub_1413a7b40 @ 0x1413a7b40
 * 29 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413a7b40(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a7b40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a7b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7b40_0) == 24, "");

// 0x1413a7b40 sub_1413a7b40 (29 bytes)
// likely: the result (heuristic)
void *sub_1413a7b40(struct s_1413a7b40_0 *a1)
{
    uint64_t rax; // = rax at entry
    uint64_t rdx; // = rdx at entry
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        return VCALL(v2, 4)(v2, rdx, a1->f0x10_64, v1) /* likely */;
    }
    return (void *)((rax & 0xffffffffffffff00) | 0);
}
