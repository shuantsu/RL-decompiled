/* sub_1417aa680 @ 0x1417aa680
 * 69 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417aa6bb sub_1417aa270
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417aa680(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417aa1b0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1417aa680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417aa680_0) == 48, "");

// 0x1417aa680 sub_1417aa680 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1417aa680(struct s_1417aa680_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = a1->f0x2c_32;
    local_18 = a1->f0x24_32 ^ 0x80000000;
    v2 = a1->f0x28_32;
    local_10 = v1 ^ 0x80000000;
    local_14 = v2 ^ 0x80000000;
    sub_1417aa270(a1, &local_18);
    return;
}
