/* sub_140a87060 @ 0x140a87060
 * 25 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422f6090 g_1422f6090 read 4
 * interface:
 *   signature: i32@rax sub_140a87060(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a87060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5060];
    uint32_t f0x13c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a87060_0) == 5064, "");

// 0x140a87060 sub_140a87060 (25 bytes)
// likely: the result (heuristic)
int32_t sub_140a87060(struct s_140a87060_0 *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_1422f6090;
    if (v1 > -1) {
        return v1 > 0;
    }
    return a1->f0x13c4_32;
}
