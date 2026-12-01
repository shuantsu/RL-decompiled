/* sub_140506fb0 @ 0x140506fb0
 * 41 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140506fc0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140506fb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140506fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506fb0_0) == 209, "");

// 0x140506fb0 sub_140506fb0 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_140506fb0(struct s_140506fb0_0 *a1)
{
    uint64_t v1;

    if ((a1->f0xd0_8 & 0x10) == 0) {
        v1 = VCALL(a1, 49)(a1) /* likely */;
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return 1;
}
