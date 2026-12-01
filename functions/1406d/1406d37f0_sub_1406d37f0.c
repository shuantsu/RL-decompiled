/* sub_1406d37f0 @ 0x1406d37f0
 * 88 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d3812 sub_140324820
 *   0x1406d3831 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406d37f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d37f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[136];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d37f0_0) == 424, "");

// 0x1406d37f0 sub_1406d37f0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1406d37f0(struct s_1406d37f0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x1a0_64 = 0;
    v1 = a1->f0x190_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x190_64 = 0;
    }
    a1->f0x100_64 = 0;
    v2 = a1->f0xf0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xf0_64 = 0;
    }
    return;
}
