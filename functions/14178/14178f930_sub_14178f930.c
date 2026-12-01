/* sub_14178f930 @ 0x14178f930
 * 172 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178f956 sub_14177bcf0
 *   0x14178f986 sub_14177bcf0
 *   0x14178f9b8 sub_14177bcf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14178f930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178f930_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178f930_1) == 12, "");

struct s_14178f930_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178f930_0) == 16, "");

// 0x14178f930 sub_14178f930 (172 bytes)
// likely: the result (heuristic)
struct s_14178f930_0 *sub_14178f930(struct s_14178f930_0 *a1, struct s_14178f930_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a2->f0x0_32;
    if (a1->f0x4_32 == a1->f0x0_32) {
        sub_14177bcf0(a1, 1);
    }
    *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v1;
    a1->f0x4_32 = a1->f0x4_32 + 1;
    v2 = a2->f0x4_32;
    if (a1->f0x4_32 == a1->f0x0_32) {
        sub_14177bcf0(a1, 1);
    }
    *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v2;
    a1->f0x4_32 = a1->f0x4_32 + 1;
    v3 = a2->f0x8_32;
    if (a1->f0x4_32 == a1->f0x0_32) {
        sub_14177bcf0(a1, 1);
    }
    *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v3;
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return a1;
}
