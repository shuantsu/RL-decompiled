/* sub_141014250 @ 0x141014250
 * 97 bytes, 7 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142390010 g_142390010 read 4
 * interface:
 *   signature: i32@rax sub_141014250(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141014250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014250_0) == 136, "");

// 0x141014250 sub_141014250 (97 bytes)
// likely: the result (heuristic)
int32_t sub_141014250(struct s_141014250_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x80_64;
    shadow_0 = *(uint32_u *)&g_142390010;
    if (v1 == NULL) {
        v2 = 0;
        return *(uint32_u *)(v2 != 0 ? v2 : (uint64_t)&shadow_0);
    }
    v3 = *(uint8_t *)v1;
    v4 = 0;
    for (;;) {
        v5 = v4 + 1;
        if (*(uint8_t *)(v1 + v5) == 0) break;
        if (v5 >= v3) {
            return shadow_0;
        }
        v4 = v5;
    }
    v2 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v1 + (v4 << 2);
    return *(uint32_u *)(v2 != 0 ? v2 : (uint64_t)&shadow_0);
}
