/* sub_14100e720 @ 0x14100e720
 * 29 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14100e720(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
    uint8_t _pad_0x1c0[48];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e720_0) == 497, "");

// 0x14100e720 sub_14100e720 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_14100e720(struct s_14100e720_0 *a1)
{
    void *v1;

    if ((a1->f0x1f0_8 & 0x40) == 0) {
        v1 = (void *)a1->f0x1b8_64;
        return VCALL(v1, 32)(v1) /* likely */;
    }
    return 0;
}
