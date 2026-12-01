/* sub_140fac040 @ 0x140fac040
 * 96 bytes, 3 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140fac040(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fac040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint64_t f0x78_64; double f0x78_f64; };
    union { uint64_t f0x80_64; double f0x80_f64; };
    union { uint64_t f0x88_64; double f0x88_f64; };
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac040_0) == 160, "");

struct s_140fac040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac040_1) == 100, "");

// 0x140fac040 sub_140fac040 (96 bytes)
// likely: the result (heuristic)
float sub_140fac040(struct s_140fac040_0 *a1, struct s_140fac040_1 *a2)
{
    float v1, v2, v3, v4;

    if (a1->f0x98_64 == 0) {
        v1 = as_f32(a2->f0x30_32);
    } else {
        v2 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(a2->f0x20_f64 - a1->f0x80_f64)));
        v3 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(a2->f0x18_f64 - a1->f0x78_f64)));
        v4 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(a2->f0x28_f64 - a1->f0x88_f64)));
        v1 = f32_sqrt(v2 * v2 + v3 * v3 + v4 * v4);
    }
    return v1 / a2->f0x60_f32;
}
