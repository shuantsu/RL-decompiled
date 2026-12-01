/* sub_14012ef20 @ 0x14012ef20
 * 51 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14012ef20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012ef20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ef20_0) == 144, "");

struct s_14012ef20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ef20_32) == 24, "");

// 0x14012ef20 sub_14012ef20 (51 bytes)
// likely: the result (heuristic)
int8_t sub_14012ef20(struct s_14012ef20_0 *a1)
{
    uint64_t v1;
    struct s_14012ef20_32 *v2;

    v1 = a1->f0x88_64;
    v2 = *(ptr_u *)a1->f0x70_64;
    return *(uint64_u *)(*(uint64_u *)(v2->f0x8_64 + (((v2->f0x10_64 - 1) & (v1 >> 1)) << 3)) + ((uint64_t)((uint32_t)v1 & 1) << 3)) != 0;
}
