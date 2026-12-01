/* sub_14102ba30 @ 0x14102ba30
 * 135 bytes, 11 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238ffe0 g_14238ffe0 read 4
 * interface:
 *   signature: i32@rax sub_14102ba30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102ba30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14102ba30_0 * */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[61];
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ba30_0) == 206, "");

// 0x14102ba30 sub_14102ba30 (135 bytes)
// likely: the result (heuristic)
int32_t sub_14102ba30(struct s_14102ba30_0 *a1)
{
    struct s_14102ba30_0 *v1, *v2;
    void *v3;
    uint64_t v4, v6;
    uint8_t v5;
    uint32_t v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14102ba30_0 *)a1->f0x70_64;
    if (v1 != NULL) {
        while ((a1->f0xcd_8 & 0x10) == 0) {
            v2 = (struct s_14102ba30_0 *)v1->f0x70_64;
            if (v2 == NULL) {
                a1 = v1;
                break;
            }
            a1 = v1;
            v1 = v2;
        }
    }
    v3 = (void *)a1->f0x88_64;
    shadow_0 = *(uint32_u *)&g_14238ffe0;
    if (v3 == NULL) {
        v4 = 0;
        return *(uint32_u *)(v4 != 0 ? v4 : (uint64_t)&shadow_0);
    }
    v5 = *(uint8_t *)v3;
    v6 = 0;
    for (;;) {
        v7 = v6 + 1;
        if (*(uint8_t *)(v3 + v7) == 76) break;
        if (v7 >= v5) {
            return shadow_0;
        }
        v6 = v7;
    }
    v4 = (((uint64_t)v5 + 4) & 0xfffffffc) + (uint64_t)v3 + (v6 << 2);
    return *(uint32_u *)(v4 != 0 ? v4 : (uint64_t)&shadow_0);
}
