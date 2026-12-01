/* sub_1415cb440 @ 0x1415cb440
 * 11 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415cb440(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm2}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cb440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    uint8_t _pad_0x48[16];
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb440_0) == 96, "");

// 0x1415cb440 sub_1415cb440 (11 bytes)
void sub_1415cb440(struct s_1415cb440_0 *a1, uint64_t a2, double a3)
{
    a1->f0x40_f64 = a3 - a1->f0x58_f64;
    return;
}
