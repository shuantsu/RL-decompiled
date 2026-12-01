/* sub_141802730 @ 0x141802730
 * 113 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141802762 sub_1418737a0
 *   0x141802781 sub_1418737a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141802730(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141802730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141802730_16 * */
    uint64_t f0x18_64; /* struct s_141802730_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802730_0) == 32, "");

struct s_141802730_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141802730_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802730_16) == 40, "");

struct s_141802730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802730_32) == 128, "");

// 0x141802730 sub_141802730 (113 bytes)
// likely: the result (heuristic)
struct s_141802730_16 *sub_141802730(struct s_141802730_0 *a1)
{
    struct s_141802730_16 *v1, *v2;

    v1 = (struct s_141802730_16 *)a1->f0x10_64;
    if (a1->f0x18_64 == (uint64_t)v1) {
        return NULL;
    }
    a1->f0x18_64 = (uint64_t)v1;
    if (v1->f0x20_64 == 0) {
        sub_1418737a0(v1);
    }
    v2 = (struct s_141802730_16 *)a1->f0x18_64;
    a1->f0x10_64 = *(uint64_u *)(v1->f0x20_64 + 120);
    if (v2->f0x20_64 == 0) {
        sub_1418737a0(v2);
    }
    *(uint64_u *)(v2->f0x20_64 + 120) = 0;
    return (struct s_141802730_16 *)a1->f0x18_64;
}
