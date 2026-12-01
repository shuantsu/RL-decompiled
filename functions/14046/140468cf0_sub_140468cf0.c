/* sub_140468cf0 @ 0x140468cf0
 * 189 bytes, 15 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140468d12 sub_140324820
 *   0x140468d2b sub_140324820
 *   0x140468d41 sub_140324820
 *   0x140468d57 sub_140324820
 *   0x140468d6d sub_140324820
 *   0x140468d83 sub_140324820
 *   0x140468d99 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140468cf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140468cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468cf0_0) == 192, "");

// 0x140468cf0 sub_140468cf0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_140468cf0(struct s_140468cf0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    a1->f0xb8_64 = 0;
    v1 = a1->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0x70_64 = 0;
    v2 = a1->f0x68_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x68_64 = 0;
    }
    a1->f0x60_64 = 0;
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x58_64 = 0;
    }
    a1->f0x50_64 = 0;
    v4 = a1->f0x48_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x48_64 = 0;
    }
    a1->f0x40_64 = 0;
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x38_64 = 0;
    }
    a1->f0x20_64 = 0;
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x10_64 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
