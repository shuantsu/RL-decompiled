/* sub_1400065b0 @ 0x1400065b0
 * 136 bytes, 7 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1400065b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1400065b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1212];
    uint16_t f0x4bc_16;
    uint8_t _pad_0x4be[4662];
    uint32_t f0x16f4_32;
    uint8_t _pad_0x16f8[8];
    uint32_t f0x1700_32;
    uint32_t f0x1704_32;
    uint32_t f0x1708_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400065b0_0) == 5900, "");

// 0x1400065b0 sub_1400065b0 (136 bytes)
// likely: the result (heuristic)
int32_t sub_1400065b0(struct s_1400065b0_0 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)a1 + 188;
    v2 = 286;
    do {
        *(uint16_u *)v1 = 0;
        v1 = v1 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = (void *)a1 + 2480;
    v4 = 30;
    do {
        *(uint16_u *)v3 = 0;
        v3 = v3 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    v5 = (void *)a1 + 2724;
    v6 = 19;
    do {
        *(uint16_u *)v5 = 0;
        v5 = v5 + 4;
        v6 = v6 - 1;
    } while (v6 != 0);
    a1->f0x4bc_16 = 1;
    a1->f0x1704_32 = 0;
    a1->f0x1700_32 = 0;
    a1->f0x1708_32 = 0;
    a1->f0x16f4_32 = 0;
    return 0;
}
