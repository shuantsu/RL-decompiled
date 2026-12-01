/* sub_140cddf30 @ 0x140cddf30
 * 210 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cddf4d sub_1402d3fe0
 *   0x140cddf5a sub_1402d3fe0
 *   0x140cddf67 sub_1402d3fe0
 *   0x140cddf74 sub_1402d3fe0
 *   0x140cddf81 sub_1402d3fe0
 *   0x140cddf8e sub_1402d3fe0
 *   0x140cddf9b sub_1402d3fe0
 *   0x140cddfa8 sub_1402d3fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140cddf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cddf30_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[135];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cddf30_1) == 156, "");

struct s_140cddf30_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[135];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cddf30_0) == 156, "");

// 0x140cddf30 sub_140cddf30 (210 bytes)
// likely: the result (heuristic)
struct s_140cddf30_0 *sub_140cddf30(struct s_140cddf30_0 *a1, struct s_140cddf30_1 *a2)
{
    uint32_t v1, v2;

    a1->f0x0_8 = a2->f0x0_8;
    sub_1402d3fe0((void *)a1 + 8, (void *)a2 + 8);
    sub_1402d3fe0((void *)a1 + 24, (void *)a2 + 24);
    sub_1402d3fe0((void *)a1 + 40, (void *)a2 + 40);
    sub_1402d3fe0((void *)a1 + 56, (void *)a2 + 56);
    sub_1402d3fe0((void *)a1 + 72, (void *)a2 + 72);
    sub_1402d3fe0((void *)a1 + 88, (void *)a2 + 88);
    sub_1402d3fe0((void *)a1 + 104, (void *)a2 + 104);
    sub_1402d3fe0((void *)a1 + 120, (void *)a2 + 120);
    a1->f0x88_8 = a2->f0x88_8;
    a1->f0x90_64 = a2->f0x90_64;
    v1 = a1->f0x98_32;
    v2 = ((v1 ^ a2->f0x98_32) & 1) ^ v1;
    a1->f0x98_32 = v2;
    a1->f0x98_32 = ((v2 ^ a2->f0x98_32) & 2) ^ v2;
    return a1;
}
