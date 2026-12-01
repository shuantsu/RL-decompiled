/* sub_141015630 @ 0x141015630
 * 125 bytes, 8 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142390014 g_142390014 read 4
 * interface:
 *   signature: i8@rax sub_141015630(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141014a10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141015630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015630_0) == 148, "");

// 0x141015630 sub_141015630 (125 bytes)
// likely: the result (heuristic)
int8_t sub_141015630(struct s_141015630_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x90_32 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x80_64;
    shadow_0 = *(uint32_u *)&g_142390014;
    if (v1 == NULL) {
        return shadow_0 != 0;
    }
    v2 = *(uint8_t *)v1;
    v3 = 0;
    for (;;) {
        v4 = v3 + 1;
        if (*(uint8_t *)(v1 + v4) == 1) break;
        if (v4 >= v2) {
            return shadow_0 != 0;
        }
        v3 = v4;
    }
    v5 = (((uint64_t)v2 + 4) & 0xfffffffc) + (uint64_t)v1 + (v3 << 2);
    return *(uint32_u *)(v5 != 0 ? v5 : (uint64_t)&shadow_0) != 0;
}
