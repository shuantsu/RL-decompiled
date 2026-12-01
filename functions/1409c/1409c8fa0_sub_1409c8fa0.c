/* sub_1409c8fa0 @ 0x1409c8fa0
 * 286 bytes, 1 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8fcd sub_1402d3fe0
 *   0x1409c8fe9 sub_1402d3fe0
 *   0x1409c9005 sub_1402d3fe0
 *   0x1409c9021 sub_1402d3fe0
 *   0x1409c904f sub_1402d3fe0
 *   0x1409c907d sub_1402d3fe0
 *   0x1409c90ab sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409c8fa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1409c8fa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[23];
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[23];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[23];
    uint64_t f0xa8_64;
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[23];
    uint64_t f0xc8_64;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8fa0_1) == 209, "");

struct s_1409c8fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[23];
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[23];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[23];
    uint64_t f0xa8_64;
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[23];
    uint64_t f0xc8_64;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8fa0_0) == 209, "");

// 0x1409c8fa0 sub_1409c8fa0 (286 bytes)
// likely: the result (heuristic)
struct s_1409c8fa0_0 *sub_1409c8fa0(struct s_1409c8fa0_0 *a1, struct s_1409c8fa0_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_8 = a2->f0x10_8;
    sub_1402d3fe0((void *)a1 + 24, (void *)a2 + 24);
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_8 = a2->f0x30_8;
    sub_1402d3fe0((void *)a1 + 56, (void *)a2 + 56);
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_8 = a2->f0x50_8;
    sub_1402d3fe0((void *)a1 + 88, (void *)a2 + 88);
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x70_8 = a2->f0x70_8;
    sub_1402d3fe0((void *)a1 + 120, (void *)a2 + 120);
    a1->f0x88_64 = a2->f0x88_64;
    a1->f0x90_8 = a2->f0x90_8;
    sub_1402d3fe0((void *)a1 + 152, (void *)a2 + 152);
    a1->f0xa8_64 = a2->f0xa8_64;
    a1->f0xb0_8 = a2->f0xb0_8;
    sub_1402d3fe0((void *)a1 + 184, (void *)a2 + 184);
    a1->f0xc8_64 = a2->f0xc8_64;
    a1->f0xd0_8 = a2->f0xd0_8;
    sub_1402d3fe0((void *)a1 + 216, (void *)a2 + 216);
    return a1;
}
