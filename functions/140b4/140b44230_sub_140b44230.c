/* sub_140b44230 @ 0x140b44230
 * 340 bytes, 23 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b44252 sub_140324820
 *   0x140b44271 sub_140324820
 *   0x140b44290 sub_140324820
 *   0x140b442af sub_140324820
 *   0x140b442ce sub_140324820
 *   0x140b442ed sub_140324820
 *   0x140b4430c sub_140324820
 *   0x140b4432b sub_140324820
 *   0x140b44344 sub_140324820
 *   0x140b4435a sub_140324820
 *   0x140b44370 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b44230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b44230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[32];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[24];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[24];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[24];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[24];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[24];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b44230_0) == 440, "");

// 0x140b44230 sub_140b44230 (340 bytes)
// likely: that there is no result (heuristic)
void sub_140b44230(struct s_140b44230_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    a1->f0x1b0_64 = 0;
    v1 = a1->f0x1a8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x1a8_64 = 0;
    }
    a1->f0x188_64 = 0;
    v2 = a1->f0x180_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x180_64 = 0;
    }
    a1->f0x160_64 = 0;
    v3 = a1->f0x158_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x158_64 = 0;
    }
    a1->f0x138_64 = 0;
    v4 = a1->f0x130_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x130_64 = 0;
    }
    a1->f0x110_64 = 0;
    v5 = a1->f0x108_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x108_64 = 0;
    }
    a1->f0xe8_64 = 0;
    v6 = a1->f0xe0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0xe0_64 = 0;
    }
    a1->f0xb8_64 = 0;
    v7 = a1->f0xb0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0x90_64 = 0;
    v8 = a1->f0x88_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x88_64 = 0;
    }
    a1->f0x68_64 = 0;
    v9 = a1->f0x60_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x60_64 = 0;
    }
    a1->f0x40_64 = 0;
    v10 = a1->f0x38_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0x38_64 = 0;
    }
    a1->f0x28_64 = 0;
    v11 = a1->f0x20_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x20_64 = 0;
    }
    return;
}
