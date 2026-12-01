/* sub_140361be0 @ 0x140361be0
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423e69e0 g_1423e69e0 read 8
 * interface:
 *   signature: void sub_140361be0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140361be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361be0_1) == 40, "");

// 0x140361be0 sub_140361be0 (14 bytes)
// likely: that there is no result (heuristic)
void sub_140361be0(uint64_t a1, struct s_140361be0_1 *a2)
{
    ((fn_t)*(uint64_u *)&g_1423e69e0)(a2->f0x20_64, a2) /* likely */; return;
}
