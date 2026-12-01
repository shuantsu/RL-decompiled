/* sub_140fe4940 @ 0x140fe4940
 * 21 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fe4940(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe42c0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140fe4940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe4940_0) == 88, "");

// 0x140fe4940 sub_140fe4940 (21 bytes)
// likely: the result (heuristic)
int32_t sub_140fe4940(struct s_140fe4940_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x50_64 = a2;
    a1->f0x18_32 = a3;
    a1->f0x20_32 = 0;
    return 1;
}
