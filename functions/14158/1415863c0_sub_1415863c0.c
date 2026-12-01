/* sub_1415863c0 @ 0x1415863c0
 * 21 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142532440 g_142532440 read 8
 *   0x142532448 g_142532448 read 4
 * interface:
 *   signature: void sub_1415863c0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415863c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415863c0_2) == 24, "");

// 0x1415863c0 sub_1415863c0 (21 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1415863c0(uint64_t a1, uint64_t a2, struct s_1415863c0_2 *a3, uint64_t a4)
{
    ((fn_t)*(uint64_u *)&g_142532440)(*(int32_u *)&g_142532448 + a3->f0x10_64, a4, a3, a4) /* likely */; return;
}
