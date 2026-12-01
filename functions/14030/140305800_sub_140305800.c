/* sub_140305800 @ 0x140305800
 * 52 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i64@rax sub_140305800(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140305800_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305800_1) == 12, "");

// 0x140305800 sub_140305800 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_140305800(uint64_t a1, struct s_140305800_1 *a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1423b8e88;
    v2 = *(ptr_u *)v1;
    if (a2->f0x8_32 == 0) {
        return VTCALL(v2, 12)(v1, &g_141a682c0, 0, 1) /* likely */;
    }
    return VTCALL(v2, 12)(v1, a2->f0x0_64, 0, 1) /* likely */;
}
