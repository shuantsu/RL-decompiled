/* sub_1404f7520 @ 0x1404f7520
 * 42 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f7530 sub_1404f2b90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404f7520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f7520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7520_1) == 17, "");

struct s_1404f7520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f7520_0) == 17, "");

// 0x1404f7520 sub_1404f7520 (42 bytes)
// likely: the result (heuristic)
struct s_1404f7520_0 *sub_1404f7520(struct s_1404f7520_0 *a1, struct s_1404f7520_1 *a2)
{
    sub_1404f2b90(a1, a2);
    a1->f0x10_8 = a2->f0x10_8;
    return a1;
}
