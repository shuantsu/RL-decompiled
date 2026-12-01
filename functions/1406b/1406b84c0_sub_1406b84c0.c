/* sub_1406b84c0 @ 0x1406b84c0
 * 32 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_1406b84c0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b84c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b84c0_32) == 1888, "");

// 0x1406b84c0 sub_1406b84c0 (32 bytes)
// likely: the result (heuristic)
uint64_t sub_1406b84c0(void)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 85)(v1) /* likely */;
}
