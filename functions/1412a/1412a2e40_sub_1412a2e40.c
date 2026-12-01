/* sub_1412a2e40 @ 0x1412a2e40
 * 50 bytes, 6 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a830 g_14251a830 read 8
 *   0x14251a838 g_14251a838 read 8
 *   0x14251a840 g_14251a840 read 4
 * interface:
 *   signature: i32@rax sub_1412a2e40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412a2e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a2e40_0) == 20, "");

// 0x1412a2e40 sub_1412a2e40 (50 bytes)
// likely: the result (heuristic)
int32_t sub_1412a2e40(struct s_1412a2e40_0 *a1)
{
    if (a1 == NULL || (a1->f0x0_64 == *(uint64_u *)&g_14251a830 && a1->f0x8_64 == *(uint64_u *)&g_14251a838 && a1->f0x10_32 == *(uint32_u *)&g_14251a840)) {
        return 1;
    }
    return 0;
}
