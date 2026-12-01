/* sub_141762450 @ 0x141762450
 * 51 bytes, 3 blocks, 16 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141762450(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141762450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141762450_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141762450_0) == 45, "");

struct s_141762450_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141762450_32) == 12, "");

// 0x141762450 sub_141762450 (51 bytes)
// likely: the result (heuristic)
uint64_t sub_141762450(struct s_141762450_0 *a1)
{
    struct s_141762450_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_141762450_32 *)a1->f0x0_64;
    a1->f0x2c_8 = 0;
    v2 = v1->f0x8_32 + v1->f0x0_64;
    do {
        v3 = (struct s_141762450_32 *)a1->f0x0_64;
        a1->f0x2c_8 = 0;
        a1->f0x20_64 = v3->f0x8_32 + v3->f0x0_64;
        v3->f0x8_32 = v3->f0x8_32 + 1;
    } while (*(uint8_t *)a1->f0x20_64 != 0);
    return v2;
}
