/* sub_14181f7c0 @ 0x14181f7c0
 * 108 bytes, 7 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14181f7c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181f7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[111];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[15];
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f7c0_0) == 184, "");

struct s_14181f7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f7c0_32) == 321, "");

// 0x14181f7c0 sub_14181f7c0 (108 bytes)
// likely: that there is no result (heuristic)
void sub_14181f7c0(struct s_14181f7c0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x98_8 == 0 || (a1->f0x28_8 & 1) != 0) {
        a1->f0x98_8 = 0;
        return;
    }
    if ((uint32_t)((a1->f0xb0_64 - a1->f0xa8_64) >> 3) == 0) {
        a1->f0x98_8 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = (uint32_t)v1 + 1;
        *(uint8_t *)(*(uint64_u *)(a1->f0xa8_64 + (v1 << 3)) + 320) = 0;
        v1 = v2;
    } while (v2 < (uint32_t)((a1->f0xb0_64 - a1->f0xa8_64) >> 3));
    a1->f0x98_8 = 0;
    return;
}
