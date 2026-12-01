/* sub_140fbbec0 @ 0x140fbbec0
 * 98 bytes, 7 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fbbec0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fba8b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fbbec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbec0_0) == 144, "");

// 0x140fbbec0 sub_140fbbec0 (98 bytes)
// likely: the result (heuristic)
int32_t sub_140fbbec0(struct s_140fbbec0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x88_64;
    shadow_0 = 0;
    if (v1 == NULL) {
        v2 = 0;
        return *(uint32_u *)(v2 != 0 ? v2 : (uint64_t)&shadow_0);
    }
    v3 = *(uint8_t *)v1;
    v4 = 0;
    for (;;) {
        v5 = v4 + 1;
        if (*(uint8_t *)(v1 + v5) == 61) break;
        if (v5 >= v3) {
            return shadow_0;
        }
        v4 = v5;
    }
    v2 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v1 + (v4 << 2);
    return *(uint32_u *)(v2 != 0 ? v2 : (uint64_t)&shadow_0);
}
