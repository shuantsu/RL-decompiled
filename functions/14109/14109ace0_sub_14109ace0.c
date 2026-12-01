/* sub_14109ace0 @ 0x14109ace0
 * 114 bytes, 9 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i32@rax sub_14109ace0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109ace0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[24];
    uint32_t f0x11c_32;
    uint16_t f0x120_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ace0_0) == 290, "");

// 0x14109ace0 sub_14109ace0 (114 bytes)
// likely: the result (heuristic)
int32_t sub_14109ace0(struct s_14109ace0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint16_t v3;

    v1 = a1->f0x11c_32;
    if (v1 == 0) {
        return 0;
    }
    if (v1 == 1) {
        if (a1->f0x100_32 != 0) {
            v2 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
            *(uint64_u *)&g_142517c48 = v2;
            return (uint16_t)((v2 >> 33) % a1->f0x100_32);
        }
    } else if (v1 == 2) {
        a1->f0x120_16 = a1->f0x120_16 + 1;
        v3 = a1->f0x120_16;
        if (v3 < a1->f0x100_32) {
            return (uint32_t)v3;
        }
        a1->f0x120_16 = 0;
    }
    return 0;
}
