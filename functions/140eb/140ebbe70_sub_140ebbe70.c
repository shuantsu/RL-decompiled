/* sub_140ebbe70 @ 0x140ebbe70
 * 123 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebbea8 sub_140e9ca10
 *   0x140ebbebb sub_140e9ca10
 *   0x140ebbec5 sub_140eec7f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ebbe70(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9caf0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140ebbe70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbe70_0) == 71, "");

struct s_140ebbe70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebbe70_1) == 8, "");

// 0x140ebbe70 sub_140ebbe70 (123 bytes)
// likely: the result (heuristic)
struct s_140ebbe70_1 *sub_140ebbe70(struct s_140ebbe70_0 *a1, struct s_140ebbe70_1 *a2, uint128_t a3, uint128_t a4)
{
    uint16_t v1;

    a1->f0x46_8 = 1;
    v1 = a1->f0x28_32 - a1->f0x30_32 + a1->f0x20_32;
    sub_140e9ca10(a1, 6, a4, 0.0);
    sub_140e9ca10(a1, 4, a3, 0.0);
    a2->f0x4_32 = (uint32_t)sub_140eec7f0(a1, v1);
    a2->f0x0_32 = 2;
    return a2;
}
