/* sub_14103f3a0 @ 0x14103f3a0
 * 553 bytes, 3 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14103f3a0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103f3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f3a0_0) == 144, "");

// 0x14103f3a0 sub_14103f3a0 (553 bytes)
// likely: that there is no result (heuristic)
void sub_14103f3a0(struct s_14103f3a0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v2;
    uint128_t v3;

    v1 = as_f32(a5);
    v2 = a6;
    v3 = (uint128_t)as_u32(v1) ^ 0x80000000;
    if ((uint64_t)a1 != 0xfffffffffffffff0) {
        a1->f0x10_f32 = a2;
        a1->f0x14_f32 = a2;
        a1->f0x18_f32 = a2;
        v4 = as_f32(v2 ^ 0x80000000);
        a1->f0x1c_f32 = a2;
        a1->f0x20_64 = 0;
        a1->f0x60_f32 = a4;
        v5 = v4 * a3;
        a1->f0x28_32 = 0;
        v6 = as_f32((uint32_t)v3) * a2 + a3;
        v7 = as_f32((uint32_t)v3) * v4;
        a1->f0x30_64 = 0;
        a1->f0x70_32 = v3;
        a1->f0x50_f32 = a3;
        a1->f0x40_32 = 0;
        a1->f0x2c_f32 = v6;
        a1->f0x38_f32 = v6;
        a1->f0x44_f32 = v6;
        v8 = as_f32((uint32_t)v3) * a4;
        a1->f0x64_f32 = v8;
        v9 = v6 * as_f32((uint32_t)v3) + a4 + v4 * a2;
        v10 = v8 * as_f32((uint32_t)v3);
        a1->f0x3c_f32 = v9;
        a1->f0x48_f32 = v9;
        v11 = as_f32((uint32_t)v3) * a3 + a4;
        a1->f0x54_f32 = v11;
        a1->f0x4c_f32 = v9 * as_f32((uint32_t)v3) + v7 * a2 + v5;
        v12 = v4 * a4;
        v13 = v11 * as_f32((uint32_t)v3) + v5;
        a1->f0x58_f32 = v13;
        v14 = as_f32((uint32_t)v3) * as_f32((uint32_t)v3);
        a1->f0x6c_f32 = ((a4 + a4) * v4 + v10) * as_f32((uint32_t)v3);
        a1->f0x5c_f32 = (v13 + v5) * as_f32((uint32_t)v3) + v12;
        v15 = v4 * v4;
        v16 = v4 + v4;
        a1->f0x68_f32 = v10 + v12;
        a1->f0x74_f32 = v14 + v4;
        a1->f0x78_32 = as_u32((v16 + v14) * v1) ^ 0x80000000;
        a1->f0x7c_f32 = (v4 * 3.0f + v14) * v1 * v1 + v15;
        a1->f0x84_f32 = v7;
        a1->f0x80_f32 = v4;
        v17 = as_f32((uint32_t)(insert128(v3, as_u32(v7 * v1), 0, 32) ^ 0x80000000));
        a1->f0x88_f32 = v17 + v15;
        a1->f0x8c_32 = as_u32((v16 * v4 + v17) * v1) ^ 0x80000000;
    }
    return;
}
