/* sub_141757be0 @ 0x141757be0
 * 163 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141757be0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141757be0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757be0_0) == 16, "");

// 0x141757be0 sub_141757be0 (163 bytes)
// likely: the result (heuristic)
float sub_141757be0(struct s_141757be0_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0xc_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = a1->f0x8_f32;
    v5 = v4 * v4;
    v6 = f32_sqrt(v2 * v2 + v1 * v1 + v3 * v3 + v5);
    if (v6 >= 1e-9f) {
        v7 = 1.0f / v6;
        a1->f0x8_f32 = v4 * v7;
        a1->f0x0_f32 = v2 * v7;
        a1->f0x4_f32 = v3 * v7;
        a1->f0xc_f32 = v1 * v7;
        return v7;
    }
    a1->f0xc_32 = 0x3f800000;
    a1->f0x4_64 = 0;
    a1->f0x0_32 = 0;
    return v5;
}
