/* sub_141476df0 @ 0x141476df0
 * 93 bytes, 6 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142016130 g_142016130 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_141476df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141476df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141476df0_0) == 144, "");

// 0x141476df0 sub_141476df0 (93 bytes)
// likely: the result (heuristic)
uint64_t sub_141476df0(struct s_141476df0_0 *a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v6;
    uint32_t v3, v5;
    void *v4;

    if (a2 >= a1->f0x88_64) {
        return 0;
    }
    v1 = *(uint8_t *)(a2 + a1->f0x70_64);
    v2 = a2 + 1;
    *(uint8_t *)a3 = v1;
    v3 = *(uint32_u *)(g_142016130 + ((uint64_t)v1 << 2));
    if (v3 != 1) {
        v4 = a3 + 1;
        v5 = v3 - 1;
        for (;;) {
            v6 = v2 + 1;
            *(uint8_t *)v4 = *(uint8_t *)(v2 + a1->f0x70_64);
            if (v5 != 1) {
                v4 = v4 + 1;
                v2 = v6;
                v5 = v5 - 1;
            } else {
                v2 = v6;
                break;
            }
        }
    }
    return v2;
}
