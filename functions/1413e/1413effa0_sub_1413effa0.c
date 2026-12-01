/* sub_1413effa0 @ 0x1413effa0
 * 89 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413effeb sub_1413f0bc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413effa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413effa0_0 (likely: the first parameter of 11 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1413effa0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413effa0_0) == 28, "");

struct s_1413effa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413effa0_1) == 28, "");

// 0x1413effa0 sub_1413effa0 (89 bytes)
// likely: the result (heuristic)
struct s_1413effa0_0 *sub_1413effa0(struct s_1413effa0_0 *a1, struct s_1413effa0_1 *a2)
{
    a1->f0x0_32 = 1;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = a2->f0x10_16;
    a1->f0x12_16 = a2->f0x12_16;
    a1->f0x14_16 = a2->f0x14_16;
    a1->f0x16_16 = a2->f0x16_16;
    a1->f0x18_16 = a2->f0x18_16;
    a1->f0x1a_16 = a2->f0x1a_16;
    sub_1413f0bc0(a1, a2->f0x8_64);
    return a1;
}
