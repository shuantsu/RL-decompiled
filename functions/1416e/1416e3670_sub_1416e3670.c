/* sub_1416e3670 @ 0x1416e3670
 * 14 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i64@rax sub_1416e3670(i64 a0@rcx (likely), i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416e3670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3670_32) == 152, "");

// 0x1416e3670 sub_1416e3670 (14 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_1416e3670(uint64_t a1, uint64_t a2)
{
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 144))(a1, a2) /* likely */;
}
