/* sub_1413f1d70 @ 0x1413f1d70
 * 43 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f1d83 sub_141375930
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413f1d70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f1d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1d70_0) == 68, "");

// 0x1413f1d70 sub_1413f1d70 (43 bytes)
// likely: the result (heuristic)
int8_t sub_1413f1d70(struct s_1413f1d70_0 *a1)
{
    if ((a1->f0x42_16 & 0x100) != 0) {
        if (sub_141375930((void *)a1 + 24) != 0) {
            return 1;
        }
    }
    return 0;
}
