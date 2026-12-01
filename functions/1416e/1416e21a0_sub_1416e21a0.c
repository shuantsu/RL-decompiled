/* sub_1416e21a0 @ 0x1416e21a0
 * 85 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e21c0 sub_1416ec6e0
 *   0x1416e21e2 sub_1416ec720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e21a0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e21a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[3984];
    uint64_t f0x1078_64; /* struct s_1416e21a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e21a0_0) == 4224, "");

struct s_1416e21a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e21a0_32) == 56, "");

// 0x1416e21a0 sub_1416e21a0 (85 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e21a0(struct s_1416e21a0_0 *a1)
{
    uint64_t v1;

    if (a1->f0xe0_64 != 0) {
        sub_1416ec6e0(a1, 5);
    }
    v1 = *(uint64_u *)(a1->f0x1078_64 + 48);
    if (a1->f0xe0_64 != 0) {
        sub_1416ec720(a1, 5);
    }
    return v1;
}
