/* sub_14168b0d0 @ 0x14168b0d0
 * 30 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168b0e0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14168b0d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168b0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b0d0_0) == 16, "");

struct s_14168b0d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b0d0_16) == 129, "");

// 0x14168b0d0 sub_14168b0d0 (30 bytes)
// likely: the result (heuristic)
struct s_14168b0d0_16 *sub_14168b0d0(struct s_14168b0d0_0 *a1)
{
    struct s_14168b0d0_16 *v1;

    v1 = (struct s_14168b0d0_16 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 130) /* likely */;
    v1->f0x80_8 = 0;
    return v1;
}
