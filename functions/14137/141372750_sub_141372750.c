/* sub_141372750 @ 0x141372750
 * 59 bytes, 9 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a12d0 g_1423a12d0 read|addr 4
 * interface:
 *   signature: i64@rax sub_141372750(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141372750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141372750_32) == 20, "");

// 0x141372750 sub_141372750 (59 bytes)
// likely: the result (heuristic)
uint64_t sub_141372750(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141372750_32 *v2;

    if (a1 == a2) {
        return (uint64_t)sub_141362530;
    }
    v1 = *(uint32_u *)&g_1423a12d0;
    v2 = (struct s_141372750_32 *)&g_1423a12d0;
    for (;;) {
        if (v1 == 0) break;
        if (v1 == a2 && v2->f0x4_32 == a1) {
            return v2->f0x8_64;
        }
        v1 = v2->f0x10_32;
        v2 = (void *)v2 + 16;
    }
    return 0;
}
