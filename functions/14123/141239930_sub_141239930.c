/* sub_141239930 @ 0x141239930
 * 24 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141239930(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239710_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141239930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239930_0) == 132, "");

// 0x141239930 sub_141239930 (24 bytes)
// likely: the result (heuristic)
int8_t sub_141239930(struct s_141239930_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x80_32 + 1;
    a1->f0x80_32 = v1;
    return v1 > 1;
}
