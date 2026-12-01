/* sub_140afa400 @ 0x140afa400
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140afa400(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afa400_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140afa400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afa400_0) == 98, "");

// 0x140afa400 sub_140afa400 (5 bytes)
// likely: the result (heuristic)
int8_t sub_140afa400(struct s_140afa400_0 *a1)
{
    return a1->f0x61_8;
}
