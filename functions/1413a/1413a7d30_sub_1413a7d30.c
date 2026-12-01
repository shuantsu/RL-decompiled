/* sub_1413a7d30 @ 0x1413a7d30
 * 27 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413a7d30(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a7b40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a7d30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7d30_0) == 24, "");

// 0x1413a7d30 sub_1413a7d30 (27 bytes)
// likely: parameter a2 (heuristic)
void sub_1413a7d30(struct s_1413a7d30_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    VCALL(v2, 5)(v2, a2, a1->f0x10_64, v1) /* likely */; return;
}
