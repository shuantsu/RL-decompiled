/* sub_1413af580 @ 0x1413af580
 * 140 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413af5ab sub_141397690
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200be40 g_14200be40 read|addr|indexed 2
 * interface:
 *   signature: i8@rax sub_1413af580(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413af580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af580_0) == 16, "");

// 0x1413af580 sub_1413af580 (140 bytes)
// likely: the result (heuristic)
int8_t sub_1413af580(struct s_1413af580_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint16_t v5;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    shadow_0 = v1;
    v3 = v1 + v2;
    if (v1 == v3) {
        return 1;
    }
    for (;;) {
        v4 = sub_141397690(&shadow_0);
        if ((uint32_t)v4 == 0) break;
        v5 = *(uint16_u *)(g_14200be40 + ((uint64_t)(uint16_t)v4 >> 8 << 1));
        if (v5 == 0) break;
        if (v5 != 1) {
            v6 = (uint16_t)v4;
            if (!(((uint32_t)*(uint16_u *)(g_14200be40 + ((uint64_t)(((v6 >> 4) & 0xf) + v5) << 1)) >> (v6 & 0xf)) & 1)) break;
        }
        if (shadow_0 >= v3) {
            return 1;
        }
    }
    return 0;
}
