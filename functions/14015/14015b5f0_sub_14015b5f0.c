/* sub_14015b5f0 @ 0x14015b5f0
 * 133 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015b680
 * calls:
 *   0x14015b60c sub_1400857c0
 *   0x14015b621 sub_140092130
 *   0x14015b63e sub_140092130
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14015b5f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015b5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b5f0_0) == 88, "");

// 0x14015b5f0 sub_14015b5f0 (133 bytes)
// likely: the result (heuristic)
struct s_14015b5f0_0 *sub_14015b5f0(struct s_14015b5f0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1400857c0((void *)a1 + 8, 1);
    *(uint64_u *)((void *)a1 + 32) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 40) = 64;
    a1->f0x30_64 = sub_140092130(64) /* likely */;
    *(uint64_u *)((void *)a1 + 64) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 72) = 20;
    a1->f0x50_64 = sub_140092130(20) /* likely */;
    *(uint64_u *)a1 = 0x142007c70;
    *(uint64_u *)((void *)a1 + 8) = 0x142007cf0;
    return a1;
}
