/* sub_1418ed370 @ 0x1418ed370
 * 82 bytes, 9 blocks, 27 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1418ed370(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ed370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1418ed370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed370_0) == 56, "");

struct s_1418ed370_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed370_32) == 36, "");

struct s_1418ed370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[62];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed370_33) == 63, "");

// 0x1418ed370 sub_1418ed370 (82 bytes)
// likely: the result (heuristic)
int8_t sub_1418ed370(struct s_1418ed370_0 *a1)
{
    struct s_1418ed370_32 *v1, *v5;
    uint32_t v2, v6, v7;
    void *v3, *v4;

    v1 = (struct s_1418ed370_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x20_32;
    v3 = (void *)v1->f0x8_64;
    v4 = (void *)a1->f0x20_64;
    if (v2 == 0) {
        return 1;
    }
    v5 = v3 + 48;
    v6 = 0;
    while ((*(uint64_u *)((void *)v5 - 24) & 0xfffffffffffffffe) != 0 || v5->f0x0_32 == 0 || *(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)*(uint64_u *)((void *)v5 - 8) << 3)) + 62) != 2) {
        v7 = v6 + 1;
        if (v7 >= v2) {
            return 1;
        }
        v5 = (void *)v5 + 56;
        v6 = v7;
    }
    return 0;
}
