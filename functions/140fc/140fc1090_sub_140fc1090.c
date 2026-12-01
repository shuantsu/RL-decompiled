/* sub_140fc1090 @ 0x140fc1090
 * 514 bytes, 8 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140fc1090(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc1090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc1090_0) == 12, "");

struct s_140fc1090_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc1090_1) == 36, "");

// 0x140fc1090 sub_140fc1090 (514 bytes)
// likely: the result (heuristic)
uint128_t sub_140fc1090(struct s_140fc1090_0 *a1, struct s_140fc1090_1 *a2)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t v11, v21;

    v1 = a1->f0x0_64;
    v2 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
    v3 = a1->f0x8_f32;
    v4 = as_f32((uint32_t)(v1 >> 32)) * as_f32((uint32_t)(v1 >> 32)) + v2 + v3 * v3;
    if (!(v4 > 0.0f)) {
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x10_64 = 0x3f800000;
        a2->f0x20_32 = 0x3f800000;
        return (uint128_t)as_u32(v2);
    }
    v5 = 1.0f / f32_sqrt(v4);
    v6 = v5 * as_f32((uint32_t)(v1 >> 32));
    v7 = v5 * as_f32((uint32_t)v1);
    v8 = v5 * v3;
    v9 = v7 * v7;
    v10 = v6 * v6 + v9;
    v11 = insert128(0x3f800000, as_u32(v10), 0, 32);
    if (v10 > 1.1920929e-7f) {
        v12 = 1.0f - v8;
        v13 = as_f32(as_u32(v6) ^ 0x80000000);
        v14 = f32_sqrt(v13 * v13 + v9);
        v15 = 1.0f / v14;
        v16 = v15 * v7;
        v17 = v15 * v13;
        v18 = v16 * v17 * v12;
        v19 = v16 * v14;
        v20 = v17 * v14;
        a2->f0x0_f32 = v17 * v17 * v12 + v8;
        v21 = insert128(0x3f800000, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x10_f32 = v16 * v16 * v12 + v8;
        a2->f0x14_f32 = v20;
        a2->f0xc_f32 = v18;
        a2->f0x18_f32 = v19;
        a2->f0x4_f32 = v18;
        a2->f0x8_32 = v21;
        a2->f0x1c_32 = as_u32(v20) ^ 0x80000000;
        a2->f0x20_f32 = v8;
        return v21;
    }
    a2->f0x0_64 = 0x3f800000;
    a2->f0x8_64 = 0;
    if (v8 >= 0.0f) {
        a2->f0x10_64 = 0x3f800000;
        a2->f0x18_32 = 0;
        a2->f0x1c_32 = 0;
        a2->f0x20_32 = 0x3f800000;
        return v11;
    }
    a2->f0x10_32 = 0xbf800000;
    a2->f0x14_64 = 0;
    a2->f0x1c_32 = 0;
    a2->f0x20_32 = 0xbf800000;
    return v11;
}
