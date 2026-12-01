/* sub_141757ea0 @ 0x141757ea0
 * 179 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141757ea0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141757ea0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141757ea0_1) == 16, "");

struct s_141757ea0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757ea0_0) == 16, "");

// 0x141757ea0 sub_141757ea0 (179 bytes)
// likely: the result (heuristic)
struct s_141757ea0_0 *sub_141757ea0(struct s_141757ea0_0 *a1, struct s_141757ea0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = f32_sqrt(v2 * v2 + v1 * v1 + v3 * v3 + v4 * v4);
    if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v5))) >= 1e-9) {
        v6 = 1.0f / v5;
        a1->f0x8_f32 = v4 * v6;
        a1->f0x0_f32 = v2 * v6;
        a1->f0x4_f32 = v3 * v6;
        a1->f0xc_f32 = v1 * v6;
        return a1;
    }
    a2->f0xc_32 = 0x3f800000;
    a2->f0x4_64 = 0;
    a2->f0x0_32 = 0;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    return a1;
}
