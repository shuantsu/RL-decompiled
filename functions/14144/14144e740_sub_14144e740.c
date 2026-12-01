/* sub_14144e740 @ 0x14144e740
 * 210 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e767 sub_1413743d0
 *   0x14144e77c sub_1413743d0
 *   0x14144e79e sub_14135f720
 *   0x14144e7b4 sub_14135f680
 *   0x14144e7c2 sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144e740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_14144e740_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14144e740_32 * */
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e740_1) == 68, "");

struct s_14144e740_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14135f720_0 * */
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e740_0) == 68, "");

struct s_14144e740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e740_32) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14144e740 sub_14144e740 (210 bytes)
// likely: the result (heuristic)
struct s_14144e740_0 *sub_14144e740(struct s_14144e740_0 *a1, struct s_14144e740_1 *a2)
{
    struct s_14144e740_32 *v1;
    struct s_14135f720_0 *v2;
    struct s_14135f680_0 *v3;
    struct s_14135f700_0 *v4;

    a1->f0x0_32 = a2->f0x0_32;
    sub_1413743d0((void *)a1 + 8, (void *)a2 + 8);
    a1->f0x10_64 = a2->f0x10_64;
    sub_1413743d0((void *)a1 + 24, (void *)a2 + 24);
    a1->f0x20_64 = a2->f0x20_64;
    v1 = (struct s_14144e740_32 *)a2->f0x28_64;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    v2 = (struct s_14135f720_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    a1->f0x28_64 = a2->f0x28_64;
    v3 = (struct s_14135f680_0 *)a2->f0x30_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f700_0 *)a1->f0x30_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_16 = a2->f0x3c_16;
    a1->f0x3e_16 = a2->f0x3e_16;
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x42_16 = a2->f0x42_16;
    return a1;
}
