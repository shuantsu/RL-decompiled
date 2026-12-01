/* sub_14163d580 @ 0x14163d580
 * 97 bytes, 6 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14163d580(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d580_0) == 280, "");

struct s_14163d580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14163d580_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d580_32) == 16, "");

struct s_14163d580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d580_33) == 24, "");

struct s_14163d580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14163d580_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d580_34) == 16, "");

struct s_14163d580_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d580_35) == 24, "");

// 0x14163d580 sub_14163d580 (97 bytes)
// likely: the result (heuristic)
void *sub_14163d580(struct s_14163d580_0 *a1)
{
    uint64_t v1, v2;
    struct s_14163d580_32 *v3;
    struct s_14163d580_35 *v4;

    if (a1->f0xf8_64 == 0) {
        return NULL;
    }
    v1 = a1->f0xf8_64 - 1;
    v2 = (uint64_t)((uint32_t)v1 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v1 >> 6 << 3));
    v3 = *(ptr_u *)(v2 + 56);
    if (v3->f0x8_64 != 0) {
        return *(ptr_u *)(v3->f0x0_64 + 16);
    }
    v4 = *(ptr_u *)(*(uint64_u *)(v2 + 24) + 8);
    if ((v4->f0x0_32 & 0x1f) - 12 <= 3) {
        return (void *)v4->f0x10_64;
    }
    return NULL;
}
