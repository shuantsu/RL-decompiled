/* sub_141477a50 @ 0x141477a50
 * 26 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141477a50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141477a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141477a50_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477a50_0) == 64, "");

struct s_141477a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477a50_32) == 16, "");

// 0x141477a50 sub_141477a50 (26 bytes)
// likely: the result (heuristic)
int8_t sub_141477a50(struct s_141477a50_0 *a1)
{
    if (a1->f0x10_64 >= *(uint64_u *)(a1->f0x0_64 + 8) || a1->f0x38_64 == 0) {
        return 1;
    }
    return 0;
}
