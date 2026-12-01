/* sub_14146b750 @ 0x14146b750
 * 61 bytes, 3 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14146b750(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146b750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14146b750_34 * */
    uint64_t f0xe0_64; /* struct s_14146b750_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b750_0) == 232, "");

struct s_14146b750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14146b750_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b750_32) == 224, "");

struct s_14146b750_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b750_33) == 162, "");

struct s_14146b750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b750_34) == 130, "");

// 0x14146b750 sub_14146b750 (61 bytes)
// likely: the result (heuristic)
int8_t sub_14146b750(struct s_14146b750_0 *a1)
{
    struct s_14146b750_33 *v1;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 == NULL) {
        return (uint8_t)(*(uint16_u *)(a1->f0xd8_64 + 128) >> 5) & 1;
    }
    return (uint8_t)(v1->f0xa0_16 >> 1) & 1;
}
