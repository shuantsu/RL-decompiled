/* sub_14163cf10 @ 0x14163cf10
 * 76 bytes, 4 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a5ef0 g_1423a5ef0 read 1
 * interface:
 *   signature: i64@rax sub_14163cf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163cf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[144];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf10_0) == 432, "");

struct s_14163cf10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163cf10_32) == 56, "");

// 0x14163cf10 sub_14163cf10 (76 bytes)
// likely: the result (heuristic)
void *sub_14163cf10(struct s_14163cf10_0 *a1)
{
    uint64_t v1;

    if (a1->f0xf8_64 == 0 || *(uint8_t *)&g_1423a5ef0 == 0) {
        return (void *)a1->f0x1a8_64;
    }
    v1 = a1->f0xf8_64 - 1;
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x110_64 + (v1 >> 6 << 3)) + (uint64_t)((uint32_t)v1 & 0x3f) * 136 + 40) + 48);
}
