/* sub_1400d9020 @ 0x1400d9020
 * 41 bytes, 4 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1400d9020(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d9020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1400d9020_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d9020_0) == 48, "");

struct s_1400d9020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d9020_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d9020_32) == 72, "");

struct s_1400d9020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d9020_33 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d9020_33) == 56, "");

// 0x1400d9020 sub_1400d9020 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_1400d9020(struct s_1400d9020_0 *a1)
{
    struct s_1400d9020_32 *v1;
    struct s_1400d9020_33 *v2;
    uint64_t v3;

    v1 = (struct s_1400d9020_32 *)a1->f0x18_64;
    v2 = (struct s_1400d9020_33 *)v1->f0x28_64;
    v3 = 0;
    while (v2 != NULL) {
        v3 = v3 + v2->f0x30_64 - v2->f0x28_64;
        v2 = (struct s_1400d9020_33 *)v2->f0x0_64;
    }
    return v3 + v1->f0x40_64 - a1->f0x28_64;
}
