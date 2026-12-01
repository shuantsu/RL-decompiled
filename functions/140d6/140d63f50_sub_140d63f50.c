/* sub_140d63f50 @ 0x140d63f50
 * 172 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63f6d sub_140d5f550
 *   0x140d63f80 sub_140324820
 *   0x140d63f8f sub_140d6b5e0
 *   0x140d63f9e sub_140324820
 *   0x140d63fb4 sub_140324820
 *   0x140d63fc9 sub_140324820
 *   0x140d63fdf sub_1417096b8
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d63f50(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d63f50_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d63f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63f50_0) == 92, "");

// 0x140d63f50 sub_140d63f50 (172 bytes)
// likely: the result (heuristic)
struct s_140d63f50_0 *sub_140d63f50(struct s_140d63f50_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    sub_140d5f550((void *)a1 + 96);
    a1->f0x58_32 = 0;
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x50_64 = 0;
    }
    sub_140d6b5e0((void *)a1 + 16, 0);
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x30_64 = 0;
    }
    a1->f0x18_64 = 0;
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x0_64 = 0;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
