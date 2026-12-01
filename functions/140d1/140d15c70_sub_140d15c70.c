/* sub_140d15c70 @ 0x140d15c70
 * 247 bytes, 17 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d15c92 sub_140324820
 *   0x140d15cb1 sub_140324820
 *   0x140d15cd0 sub_140324820
 *   0x140d15cef sub_140324820
 *   0x140d15d0e sub_140324820
 *   0x140d15d27 sub_140324820
 *   0x140d15d3d sub_140324820
 *   0x140d15d53 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d15c70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d15c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d15c70_0) == 208, "");

// 0x140d15c70 sub_140d15c70 (247 bytes)
// likely: that there is no result (heuristic)
void sub_140d15c70(struct s_140d15c70_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    a1->f0xc8_64 = 0;
    v1 = a1->f0xc0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xc0_64 = 0;
    }
    a1->f0xb8_64 = 0;
    v2 = a1->f0xb0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0xa8_64 = 0;
    v3 = a1->f0xa0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0xa0_64 = 0;
    }
    a1->f0x98_64 = 0;
    v4 = a1->f0x90_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x90_64 = 0;
    }
    a1->f0x88_64 = 0;
    v5 = a1->f0x80_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x80_64 = 0;
    }
    a1->f0x60_64 = 0;
    v6 = a1->f0x58_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x58_64 = 0;
    }
    a1->f0x20_64 = 0;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x10_64 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
