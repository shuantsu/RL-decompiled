/* sub_140594110 @ 0x140594110
 * 61 bytes, 3 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c2078 g_1422c2078 read 4
 * interface:
 *   signature: i32@rax sub_140594110(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140594110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[104];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[35];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140594110_0) == 556, "");

// 0x140594110 sub_140594110 (61 bytes)
// likely: the result (heuristic)
int32_t sub_140594110(struct s_140594110_0 *a1)
{
    int32_t v1, v2, v3;

    if ((a1->f0x204_8 & 2) == 0) {
        return 1;
    }
    v1 = *(uint32_u *)&g_1422c2078;
    v2 = a1->f0x158_32 - a1->f0xec_32;
    v3 = v2 <= v1 ? v2 : v1;
    return (int32_t)a1->f0x228_32 >= (v3 < 2 ? 1 : v3);
}
