/* sub_1402e1cc0 @ 0x1402e1cc0
 * 135 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e1d00 sub_1402e3250
 *   0x1402e1d1a sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e1cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402e1cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1cc0_0) == 76, "");

struct s_1402e1cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1cc0_1) == 76, "");

// 0x1402e1cc0 sub_1402e1cc0 (135 bytes)
// likely: the result (heuristic)
struct s_1402e1cc0_0 *sub_1402e1cc0(struct s_1402e1cc0_0 *a1, struct s_1402e1cc0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    sub_1402e3250(a1, a2);
    if (a2->f0x40_64 == 0) {
        a1->f0x38_32 = a2->f0x38_32;
    }
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    a1->f0x40_64 = a2->f0x40_64;
    a2->f0x40_64 = 0;
    a1->f0x48_32 = a2->f0x48_32;
    a2->f0x48_32 = 0;
    return a1;
}
