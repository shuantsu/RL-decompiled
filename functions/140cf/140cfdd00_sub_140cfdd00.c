/* sub_140cfdd00 @ 0x140cfdd00
 * 21 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140cfdd00()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfdd00_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfdd00_16) == 1912, "");

// 0x140cfdd00 sub_140cfdd00 (21 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfdd00(void)
{
    struct s_140cfdd00_16 *v1;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x770_64;
}
