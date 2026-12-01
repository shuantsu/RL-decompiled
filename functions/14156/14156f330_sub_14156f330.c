/* sub_14156f330 @ 0x14156f330
 * 31 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142530ab0 g_142530ab0 read 8
 *   0x142530ab8 g_142530ab8 read 4
 * interface:
 *   signature: void sub_14156f330(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14156f330_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156f330_2) == 24, "");

// 0x14156f330 sub_14156f330 (31 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14156f330(uint64_t a1, uint64_t a2, struct s_14156f330_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    ((fn_t)*(uint64_u *)&g_142530ab0)(*(int32_u *)&g_142530ab8 + a3->f0x10_64, a4, a5, a6) /* likely */; return;
}
