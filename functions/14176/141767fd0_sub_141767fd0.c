/* sub_141767fd0 @ 0x141767fd0
 * 97 bytes, 3 blocks, 22 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141767fd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141767fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    union { uint64_t f0x130_64; double f0x130_f64; };
    union { uint64_t f0x138_64; double f0x138_f64; };
    union { uint64_t f0x140_64; double f0x140_f64; };
    union { uint64_t f0x148_64; double f0x148_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141767fd0_0) == 336, "");

struct s_141767fd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141767fd0_1) == 12, "");

// 0x141767fd0 sub_141767fd0 (97 bytes)
// likely: the result (heuristic)
struct s_141767fd0_1 *sub_141767fd0(struct s_141767fd0_0 *a1, struct s_141767fd0_1 *a2)
{
    double v1, v2;
    uint128_t v3, v4;

    v1 = a1->f0x130_f64;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    if (f64_lessgreater(v1, 0.0)) {
        v2 = 1.0 / v1;
        v3 = insert128(0x3ff0000000000000, as_u64(v2 * a1->f0x140_f64), 0, 64);
        v4 = insert128(0x3ff0000000000000, as_u64(v2 * a1->f0x148_f64), 0, 64);
        a2->f0x0_32 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(v2 * a1->f0x138_f64), 0, 64));
        a2->f0x4_32 = v_fconvert64to32x2(v3);
        a2->f0x8_32 = v_fconvert64to32x2(v4);
    }
    return a2;
}
