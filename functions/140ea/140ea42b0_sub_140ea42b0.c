/* sub_140ea42b0 @ 0x140ea42b0
 * 603 bytes, 43 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea42d2 sub_140324820
 *   0x140ea42f1 sub_140324820
 *   0x140ea4310 sub_140324820
 *   0x140ea432f sub_140324820
 *   0x140ea434e sub_140324820
 *   0x140ea436d sub_140324820
 *   0x140ea438c sub_140324820
 *   0x140ea43ab sub_140324820
 *   0x140ea43ca sub_140324820
 *   0x140ea43e9 sub_140324820
 *   0x140ea4408 sub_140324820
 *   0x140ea4427 sub_140324820
 *   0x140ea4446 sub_140324820
 *   0x140ea445f sub_140324820
 *   0x140ea4475 sub_140324820
 *   0x140ea448b sub_140324820
 *   0x140ea44a1 sub_140324820
 *   0x140ea44b7 sub_140324820
 *   0x140ea44cd sub_140324820
 *   0x140ea44e3 sub_140324820
 *   0x140ea44f8 sub_140324820
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ea42b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea42b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea42b0_0) == 360, "");

// 0x140ea42b0 sub_140ea42b0 (603 bytes)
// likely: that there is no result (heuristic)
void sub_140ea42b0(struct s_140ea42b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    a1->f0x160_64 = 0;
    v1 = a1->f0x158_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x158_64 = 0;
    }
    a1->f0x150_64 = 0;
    v2 = a1->f0x148_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x148_64 = 0;
    }
    a1->f0x140_64 = 0;
    v3 = a1->f0x138_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x138_64 = 0;
    }
    a1->f0x130_64 = 0;
    v4 = a1->f0x128_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x128_64 = 0;
    }
    a1->f0x118_64 = 0;
    v5 = a1->f0x110_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x110_64 = 0;
    }
    a1->f0x108_64 = 0;
    v6 = a1->f0x100_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x100_64 = 0;
    }
    a1->f0xf0_64 = 0;
    v7 = a1->f0xe8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0xe8_64 = 0;
    }
    a1->f0xd8_64 = 0;
    v8 = a1->f0xd0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0xd0_64 = 0;
    }
    a1->f0xc8_64 = 0;
    v9 = a1->f0xc0_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0xc0_64 = 0;
    }
    a1->f0xb8_64 = 0;
    v10 = a1->f0xb0_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0xa8_64 = 0;
    v11 = a1->f0xa0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0xa0_64 = 0;
    }
    a1->f0x98_64 = 0;
    v12 = a1->f0x90_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a1->f0x90_64 = 0;
    }
    a1->f0x88_64 = 0;
    v13 = a1->f0x80_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0x80_64 = 0;
    }
    a1->f0x78_64 = 0;
    v14 = a1->f0x70_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        a1->f0x70_64 = 0;
    }
    a1->f0x68_64 = 0;
    v15 = a1->f0x60_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a1->f0x60_64 = 0;
    }
    a1->f0x58_64 = 0;
    v16 = a1->f0x50_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a1->f0x50_64 = 0;
    }
    a1->f0x48_64 = 0;
    v17 = a1->f0x40_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a1->f0x40_64 = 0;
    }
    a1->f0x38_64 = 0;
    v18 = a1->f0x30_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        a1->f0x30_64 = 0;
    }
    a1->f0x28_64 = 0;
    v19 = a1->f0x20_64;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x18_64 = 0;
    v20 = a1->f0x10_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    v21 = a1->f0x0_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
