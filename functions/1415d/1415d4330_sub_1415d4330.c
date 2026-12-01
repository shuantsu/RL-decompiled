/* sub_1415d4330 @ 0x1415d4330
 * 29 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f64@xmm0 sub_1415d4330(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d4330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d4330_0) == 112, "");

// 0x1415d4330 sub_1415d4330 (29 bytes)
// likely: the result (heuristic)
double sub_1415d4330(struct s_1415d4330_0 *a1, uint64_t a2, double a3, double a4)
{
    double v1;

    v1 = a1->f0x68_f64 + a4;
    a1->f0x60_f64 = a1->f0x60_f64 + a3;
    a1->f0x68_f64 = v1;
    return v1;
}
