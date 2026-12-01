/* sub_14042ec80 @ 0x14042ec80
 * 38 bytes, 4 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14042ec80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042ec80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[68];
    uint64_t f0x60_64; /* struct s_14042ec80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ec80_0) == 104, "");

struct s_14042ec80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ec80_1) == 12, "");

struct s_14042ec80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042ec80_32) == 72, "");

// 0x14042ec80 sub_14042ec80 (38 bytes)
// likely: the result (heuristic)
int8_t sub_14042ec80(struct s_14042ec80_0 *a1, struct s_14042ec80_1 *a2)
{
    if ((a2->f0x8_16 & a1->f0x1a_16) != 0) {
        if ((a1->f0x18_16 & a2->f0xa_16) != 0) {
            return a2->f0x0_64 != *(uint64_u *)(a1->f0x60_64 + 64);
        }
    }
    return 0;
}
