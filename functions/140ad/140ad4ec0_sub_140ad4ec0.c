/* sub_140ad4ec0 @ 0x140ad4ec0
 * 318 bytes, 21 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad4ee2 sub_140324820
 *   0x140ad4f01 sub_140324820
 *   0x140ad4f20 sub_140324820
 *   0x140ad4f3f sub_140324820
 *   0x140ad4f5e sub_140324820
 *   0x140ad4f7d sub_140324820
 *   0x140ad4f9c sub_140324820
 *   0x140ad4fbb sub_140324820
 *   0x140ad4fd4 sub_140324820
 *   0x140ad4fea sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ad4ec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad4ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[184];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad4ec0_0) == 368, "");

// 0x140ad4ec0 sub_140ad4ec0 (318 bytes)
// likely: that there is no result (heuristic)
void sub_140ad4ec0(struct s_140ad4ec0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    a1->f0x168_64 = 0;
    v1 = a1->f0x160_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x160_64 = 0;
    }
    a1->f0x158_64 = 0;
    v2 = a1->f0x150_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x150_64 = 0;
    }
    a1->f0x148_64 = 0;
    v3 = a1->f0x140_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x140_64 = 0;
    }
    a1->f0x138_64 = 0;
    v4 = a1->f0x130_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x130_64 = 0;
    }
    a1->f0x128_64 = 0;
    v5 = a1->f0x120_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x120_64 = 0;
    }
    a1->f0x118_64 = 0;
    v6 = a1->f0x110_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x110_64 = 0;
    }
    a1->f0x108_64 = 0;
    v7 = a1->f0x100_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x100_64 = 0;
    }
    a1->f0xf8_64 = 0;
    v8 = a1->f0xf0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0xf0_64 = 0;
    }
    a1->f0x30_64 = 0;
    v9 = a1->f0x28_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x28_64 = 0;
    }
    a1->f0x20_64 = 0;
    v10 = a1->f0x18_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0x18_64 = 0;
    }
    return;
}
