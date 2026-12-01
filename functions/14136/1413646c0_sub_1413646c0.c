/* sub_1413646c0 @ 0x1413646c0
 * 252 bytes, 4 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1413646c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd4c40_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413646c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413646c0_1) == 32, "");

struct s_1413646c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413646c0_0) == 32, "");

// 0x1413646c0 sub_1413646c0 (252 bytes)
// likely: the result (heuristic)
uint128_t sub_1413646c0(struct s_1413646c0_0 *a1, struct s_1413646c0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9;

    v1 = a2->f0x14_f32;
    v2 = v1 * a2->f0x0_f32 - a2->f0x4_f32 * a2->f0x10_f32;
    if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
        v3 = 1.0f / v2;
        v4 = v1 * v3;
        a1->f0x0_f32 = v4;
        v5 = v3 * a2->f0x0_f32;
        a1->f0x14_f32 = v5;
        v6 = as_f32(as_u32(v3 * a2->f0x4_f32) ^ 0x80000000);
        a1->f0x4_f32 = v6;
        v7 = as_f32(as_u32(v3 * a2->f0x10_f32) ^ 0x80000000);
        a1->f0x10_f32 = v7;
        a1->f0xc_32 = as_u32(a2->f0xc_f32 * v4 + a2->f0x1c_f32 * v6) ^ 0x80000000;
        v8 = a2->f0xc_f32 * v7;
        a1->f0x1c_32 = as_u32(a2->f0x1c_f32 * v5 + v8) ^ 0x80000000;
        return (uint128_t)as_u32(v8);
    }
    a1->f0x0_64 = 0x3f800000;
    a1->f0x8_64 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_64 = 0x3f800000;
    a1->f0xc_32 = a2->f0xc_32 ^ 0x80000000;
    v9 = (uint128_t)a2->f0x1c_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x1c_32 = v9;
    return v9;
}
