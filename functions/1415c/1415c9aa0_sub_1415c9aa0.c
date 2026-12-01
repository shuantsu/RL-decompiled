/* sub_1415c9aa0 @ 0x1415c9aa0
 * 968 bytes, 1 blocks, 193 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f64@xmm0 sub_1415c9aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415c9aa0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415c9aa0_1 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint64_t f0x30_64; double f0x30_f64; };
    union { uint64_t f0x38_64; double f0x38_f64; };
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
    union { uint64_t f0x70_64; double f0x70_f64; };
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c9aa0_1) == 128, "");

struct s_1415c9aa0_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint64_t f0x30_64; double f0x30_f64; };
    union { uint64_t f0x38_64; double f0x38_f64; };
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
    union { uint64_t f0x70_64; double f0x70_f64; };
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c9aa0_2) == 128, "");

struct s_1415c9aa0_0 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint64_t f0x30_64; double f0x30_f64; };
    union { uint64_t f0x38_64; double f0x38_f64; };
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
    union { uint64_t f0x70_64; double f0x70_f64; };
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c9aa0_0) == 128, "");

// 0x1415c9aa0 sub_1415c9aa0 (968 bytes)
// likely: the result (heuristic)
double sub_1415c9aa0(struct s_1415c9aa0_0 *a1, struct s_1415c9aa0_1 *a2, struct s_1415c9aa0_2 *a3)
{
    double v1;

    a1->f0x0_f64 = a2->f0x0_f64 * a3->f0x0_f64 + a2->f0x8_f64 * a3->f0x20_f64 + a2->f0x10_f64 * a3->f0x40_f64 + a2->f0x18_f64 * a3->f0x60_f64;
    a1->f0x8_f64 = a3->f0x8_f64 * a2->f0x0_f64 + a3->f0x28_f64 * a2->f0x8_f64 + a3->f0x48_f64 * a2->f0x10_f64 + a2->f0x18_f64 * a3->f0x68_f64;
    a1->f0x10_f64 = a3->f0x10_f64 * a2->f0x0_f64 + a3->f0x30_f64 * a2->f0x8_f64 + a2->f0x10_f64 * a3->f0x50_f64 + a2->f0x18_f64 * a3->f0x70_f64;
    a1->f0x18_f64 = a2->f0x0_f64 * a3->f0x18_f64 + a2->f0x8_f64 * a3->f0x38_f64 + a2->f0x10_f64 * a3->f0x58_f64 + a3->f0x78_f64 * a2->f0x18_f64;
    a1->f0x20_f64 = a2->f0x20_f64 * a3->f0x0_f64 + a2->f0x28_f64 * a3->f0x20_f64 + a2->f0x30_f64 * a3->f0x40_f64 + a2->f0x38_f64 * a3->f0x60_f64;
    a1->f0x28_f64 = a3->f0x28_f64 * a2->f0x28_f64 + a3->f0x8_f64 * a2->f0x20_f64 + a3->f0x48_f64 * a2->f0x30_f64 + a2->f0x38_f64 * a3->f0x68_f64;
    a1->f0x30_f64 = a3->f0x30_f64 * a2->f0x28_f64 + a3->f0x10_f64 * a2->f0x20_f64 + a2->f0x30_f64 * a3->f0x50_f64 + a2->f0x38_f64 * a3->f0x70_f64;
    a1->f0x38_f64 = a2->f0x28_f64 * a3->f0x38_f64 + a2->f0x20_f64 * a3->f0x18_f64 + a2->f0x30_f64 * a3->f0x58_f64 + a2->f0x38_f64 * a3->f0x78_f64;
    a1->f0x40_f64 = a2->f0x40_f64 * a3->f0x0_f64 + a2->f0x48_f64 * a3->f0x20_f64 + a2->f0x50_f64 * a3->f0x40_f64 + a2->f0x58_f64 * a3->f0x60_f64;
    a1->f0x48_f64 = a3->f0x28_f64 * a2->f0x48_f64 + a3->f0x8_f64 * a2->f0x40_f64 + a3->f0x48_f64 * a2->f0x50_f64 + a2->f0x58_f64 * a3->f0x68_f64;
    a1->f0x50_f64 = a3->f0x30_f64 * a2->f0x48_f64 + a3->f0x10_f64 * a2->f0x40_f64 + a2->f0x50_f64 * a3->f0x50_f64 + a2->f0x58_f64 * a3->f0x70_f64;
    a1->f0x58_f64 = a2->f0x48_f64 * a3->f0x38_f64 + a2->f0x40_f64 * a3->f0x18_f64 + a2->f0x50_f64 * a3->f0x58_f64 + a2->f0x58_f64 * a3->f0x78_f64;
    a1->f0x60_f64 = a2->f0x60_f64 * a3->f0x0_f64 + a2->f0x68_f64 * a3->f0x20_f64 + a2->f0x70_f64 * a3->f0x40_f64 + a2->f0x78_f64 * a3->f0x60_f64;
    a1->f0x68_f64 = a3->f0x28_f64 * a2->f0x68_f64 + a3->f0x8_f64 * a2->f0x60_f64 + a3->f0x48_f64 * a2->f0x70_f64 + a2->f0x78_f64 * a3->f0x68_f64;
    a1->f0x70_f64 = a3->f0x30_f64 * a2->f0x68_f64 + a3->f0x10_f64 * a2->f0x60_f64 + a2->f0x70_f64 * a3->f0x50_f64 + a2->f0x78_f64 * a3->f0x70_f64;
    v1 = a3->f0x78_f64 * a2->f0x78_f64;
    a1->f0x78_f64 = a2->f0x68_f64 * a3->f0x38_f64 + a2->f0x60_f64 * a3->f0x18_f64 + a2->f0x70_f64 * a3->f0x58_f64 + v1;
    return v1;
}
