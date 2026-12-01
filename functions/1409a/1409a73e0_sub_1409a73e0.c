/* sub_1409a73e0 @ 0x1409a73e0
 * 564 bytes, 5 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1409a73e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a73e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a73e0_0) == 36, "");

struct s_1409a73e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a73e0_1) == 36, "");

// 0x1409a73e0 sub_1409a73e0 (564 bytes)
// likely: the result (heuristic)
float sub_1409a73e0(struct s_1409a73e0_0 *a1, struct s_1409a73e0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x18_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0xc_f32;
    v4 = a1->f0x14_f32;
    v5 = a1->f0x1c_f32;
    v6 = a1->f0x10_f32;
    v7 = a1->f0x4_f32;
    v8 = a1->f0x20_f32;
    v9 = a1->f0x8_f32;
    v10 = v8 * v6 - v5 * v4;
    v11 = v9 * v5 - v7 * v8;
    v12 = v7 * v4 - v9 * v6;
    shadow_0 = as_u32(v3 * v8);
    shadow_2 = as_u32(v1 * v9);
    v13 = v3 * v11 + v2 * v10 + v1 * v12;
    if (f32_unordered(v13, 0.0f) || f32_lessgreater(v13, 0.0f)) {
        v14 = 1.0f / v13;
        a2->f0x0_f32 = v14 * v10;
        a2->f0x4_f32 = v14 * v11;
        a2->f0x8_f32 = v14 * v12;
        v15 = (v2 * v8 - as_f32(shadow_2)) * v14;
        a2->f0xc_f32 = (v1 * v4 - as_f32(shadow_0)) * v14;
        a2->f0x10_f32 = v15;
        v16 = v2 * v5;
        a2->f0x14_f32 = (v3 * v9 - v2 * v4) * v14;
        a2->f0x18_f32 = (v3 * v5 - v1 * v6) * v14;
        a2->f0x20_f32 = (v2 * v6 - v3 * v7) * v14;
        a2->f0x1c_f32 = (v1 * v7 - v16) * v14;
        v17 = as_u32(v16);
    } else {
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x10_64 = 0x3f800000;
        a2->f0x20_32 = 0x3f800000;
        v17 = 0;
    }
    return as_f32(v17);
}
