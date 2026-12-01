/* sub_14173a880 @ 0x14173a880
 * 83 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173a8b3 sub_141739910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173a880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_14173a880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a880_0) == 64, "");

struct s_14173a880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a880_1) == 53, "");

// 0x14173a880 sub_14173a880 (83 bytes)
// likely: that there is no result (heuristic)
void sub_14173a880(struct s_14173a880_0 *a1, struct s_14173a880_1 *a2)
{
    a1->f0x30_64 = a1->f0x30_64 + 1;
    a2->f0x28_64 = 0x4000;
    a2->f0x20_64 = 0;
    a2->f0x34_8 = 1;
    sub_141739910(a1, a2, 0, 0);
    a1->f0x38_64 = a1->f0x38_64 + 1;
    a1->f0x30_64 = a1->f0x30_64 - 1;
    return;
}
