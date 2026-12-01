/* sub_141033820 @ 0x141033820
 * 59 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141033820(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141033820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141033820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033820_0) == 16, "");

struct s_141033820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033820_32) == 20, "");

// 0x141033820 sub_141033820 (59 bytes)
// likely: the result (heuristic)
int8_t sub_141033820(struct s_141033820_0 *a1)
{
    struct s_141033820_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_141033820_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    while (*(uint32_u *)(v1->f0x8_64 + v3 * 12) == 0) {
        v4 = (uint32_t)v3 + 1;
        if (v4 >= v2) {
            return 0;
        }
        v3 = v4;
    }
    return 1;
}
