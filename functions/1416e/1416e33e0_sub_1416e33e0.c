/* sub_1416e33e0 @ 0x1416e33e0
 * 33 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 *   0x142536910 g_142536910 read|write 1
 * interface:
 *   signature: i64@rax sub_1416e33e0()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e33e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e33e0_32) == 40, "");

// 0x1416e33e0 sub_1416e33e0 (33 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e33e0(void)
{
    struct s_1416e33e0_32 *v1;

    if (*(uint8_t *)&g_142536910 == 0) {
        v1 = *(ptr_u *)&g_1423a8828;
        *(uint8_t *)&g_142536910 = 1;
        return ((fn_t)v1->f0x20_64)() /* likely */;
    }
    return 1;
}
