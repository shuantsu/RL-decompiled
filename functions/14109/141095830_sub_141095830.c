/* sub_141095830 @ 0x141095830
 * 13 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141095830(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141095830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141095830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095830_0) == 24, "");

struct s_141095830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141095830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095830_32) == 112, "");

struct s_141095830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095830_33) == 57, "");

// 0x141095830 sub_141095830 (13 bytes)
// likely: the result (heuristic)
int8_t sub_141095830(struct s_141095830_0 *a1)
{
    return *(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 104) + 56);
}
