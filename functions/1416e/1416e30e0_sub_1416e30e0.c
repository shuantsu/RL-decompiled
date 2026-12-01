/* sub_1416e30e0 @ 0x1416e30e0
 * 14 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i64@rax sub_1416e30e0()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e30e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e30e0_32) == 176, "");

// 0x1416e30e0 sub_1416e30e0 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e30e0(void)
{
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 168))() /* likely */;
}
