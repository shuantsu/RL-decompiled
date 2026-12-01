/* sub_14178a770 @ 0x14178a770
 * 19 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14178a770(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14178a770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14178a770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a770_0) == 12, "");

// 0x14178a770 sub_14178a770 (19 bytes)
// likely: the result (heuristic)
int32_t sub_14178a770(struct s_14178a770_0 *a1)
{
    uint32_t v1;

    a1->f0x4_32 = a1->f0x4_32 ^ a1->f0x8_32;
    a1->f0x8_32 = a1->f0x8_32 ^ a1->f0x4_32;
    v1 = a1->f0x8_32;
    a1->f0x4_32 = a1->f0x4_32 ^ v1;
    return v1;
}
