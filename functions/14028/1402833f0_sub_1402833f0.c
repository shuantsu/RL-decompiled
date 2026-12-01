/* sub_1402833f0 @ 0x1402833f0
 * 58 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028340c sub_1402c4290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1402833f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402833f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402833f0_0) == 25, "");

// 0x1402833f0 sub_1402833f0 (58 bytes)
// likely: the result (heuristic)
int32_t sub_1402833f0(struct s_1402833f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 != 0 && a1->f0x18_8 != 0) {
        sub_1402c4290(v1);
    }
    a1->f0x18_8 = 1;
    a1->f0x10_64 = 0;
    a1->f0x4_64 = 0;
    return 0;
}
