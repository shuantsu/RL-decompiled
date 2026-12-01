/* sub_1416e2d70 @ 0x1416e2d70
 * 11 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: void sub_1416e2d70(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416e2d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2d70_32) == 128, "");

// 0x1416e2d70 sub_1416e2d70 (11 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void sub_1416e2d70(uint64_t a1, uint64_t a2)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 120))(a1, a2) /* likely */; return;
}
