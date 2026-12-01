/* sub_1402f1d60 @ 0x1402f1d60
 * 41 bytes, 6 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i32@rax sub_1402f1d60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402eda50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1402f1d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f1d60_0) == 40, "");

// 0x1402f1d60 sub_1402f1d60 (41 bytes)
// likely: the result (heuristic)
int32_t sub_1402f1d60(struct s_1402f1d60_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x20_64;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        return v1 != 0;
    }
    if (v1 != 0 || (int32_t)a1->f0x10_32 > (int32_t)v1) {
        return 1;
    }
    return 0;
}
