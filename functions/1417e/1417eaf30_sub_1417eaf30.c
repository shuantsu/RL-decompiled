/* sub_1417eaf30 @ 0x1417eaf30
 * 48 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eaf45 sub_1417eaf30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417eaf30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eaf30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eaf30_0) == 464, "");

// 0x1417eaf30 sub_1417eaf30 (48 bytes)
// likely: the result (heuristic)
uint64_t sub_1417eaf30(struct s_1417eaf30_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x1c8_64;
    if (a1 == v1) {
        return (uint64_t)v1;
    }
    v2 = sub_1417eaf30(v1) /* likely */;
    a1->f0x1c8_64 = v2;
    return v2;
}
