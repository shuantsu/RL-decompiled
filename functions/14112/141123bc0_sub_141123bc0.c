/* sub_141123bc0 @ 0x141123bc0
 * 73 bytes, 3 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141123bc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141123bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123bc0_0) == 24, "");

// 0x141123bc0 sub_141123bc0 (73 bytes)
// likely: the result (heuristic)
void *sub_141123bc0(struct s_141123bc0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;

    *(uint8_t *)a2 = (-(int32_t)(a1->f0x10_32 != 0) & 0x80) | (uint8_t)(a1->f0xc_32 != 0 ? (uint32_t)76 : 12);
    v1 = a1->f0x4_32;
    if (v1 != 7) {
        v2 = v1;
    } else {
        v2 = a1->f0x8_32 + 7;
    }
    *(uint8_t *)(a2 + 1) = (-(int32_t)(a1->f0x14_32 != 0) & 0x80) | v2;
    return a2 + 2;
}
