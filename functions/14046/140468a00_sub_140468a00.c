/* sub_140468a00 @ 0x140468a00
 * 338 bytes, 25 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140468a22 sub_140324820
 *   0x140468a41 sub_140324820
 *   0x140468a60 sub_140324820
 *   0x140468a7f sub_140324820
 *   0x140468a9e sub_140324820
 *   0x140468aba sub_140324820
 *   0x140468ad0 sub_140324820
 *   0x140468ae6 sub_140324820
 *   0x140468afc sub_140324820
 *   0x140468b12 sub_140324820
 *   0x140468b28 sub_140324820
 *   0x140468b3e sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140468a00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140468a00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140468a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468a00_0) == 224, "");

// 0x140468a00 sub_140468a00 (338 bytes)
// likely: that there is no result (heuristic)
void sub_140468a00(struct s_140468a00_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    a1->f0xd8_64 = 0;
    v1 = a1->f0xd0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xd0_64 = 0;
    }
    a1->f0xc8_64 = 0;
    v2 = a1->f0xc0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xc0_64 = 0;
    }
    a1->f0xb8_64 = 0;
    v3 = a1->f0xb0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0xb0_64 = 0;
    }
    a1->f0xa0_64 = 0;
    v4 = a1->f0x98_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x98_64 = 0;
    }
    a1->f0x90_64 = 0;
    v5 = a1->f0x88_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x88_64 = 0;
    }
    a1->f0x80_64 = 0;
    v6 = a1->f0x78_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x78_64 = 0;
    }
    a1->f0x68_64 = 0;
    v7 = a1->f0x60_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x60_64 = 0;
    }
    a1->f0x58_64 = 0;
    v8 = a1->f0x50_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x50_64 = 0;
    }
    a1->f0x48_64 = 0;
    v9 = a1->f0x40_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x40_64 = 0;
    }
    a1->f0x30_64 = 0;
    v10 = a1->f0x28_64;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        a1->f0x28_64 = 0;
    }
    a1->f0x20_64 = 0;
    v11 = a1->f0x18_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x10_64 = 0;
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
