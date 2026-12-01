/* sub_1410cfdf0 @ 0x1410cfdf0
 * 759 bytes, 10 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410cfdf0(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cfdf0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1410cfdf0_32 * */
            uint8_t _pad_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cfdf0_0) == 16, "");

struct s_1410cfdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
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
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cfdf0_32) == 128, "");

// 0x1410cfdf0 sub_1410cfdf0 (759 bytes)
// likely: that there is no result (heuristic)
void sub_1410cfdf0(struct s_1410cfdf0_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24;
    uint128_t v3;
    struct s_1410cfdf0_32 *v4;
    uint32_t v18, v25;
    uint64_t v19, v26;

    v1 = as_f32((uint32_t)((uint128_t)a5 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v2 = as_f32((uint32_t)((uint128_t)a6 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v3 = v_shuffle32x4(a2, a2, 0, 0, 4, 4);
    if ((a1->f0xc_8 & 1) != 0) {
        v4 = (struct s_1410cfdf0_32 *)a1->f0x0_64;
        if (v4 != NULL) {
            *(uint128_u *)v4 = v3;
            v4->f0x10_64 = 0;
            v4->f0x18_32 = 0;
            v5 = v1 * v2;
            v4->f0x20_64 = 0;
            v6 = as_f32((uint32_t)a2) * v1 + a3;
            v4->f0x30_32 = 0;
            v4->f0x40_f32 = a3;
            v7 = a3 * v2;
            v4->f0x1c_f32 = v6;
            v4->f0x28_f32 = v6;
            v4->f0x34_f32 = v6;
            v8 = a4 * v2;
            v4->f0x74_f32 = v5;
            v4->f0x50_f32 = a4;
            v4->f0x60_f32 = v1;
            v9 = v6 * v1 + a4 + as_f32((uint32_t)v3) * v2;
            v4->f0x70_f32 = v2;
            v10 = v5 * v1;
            v4->f0x2c_f32 = v9;
            v4->f0x38_f32 = v9;
            v11 = a3 * v1 + a4;
            v4->f0x44_f32 = v11;
            v4->f0x3c_f32 = v9 * v1 + v5 * as_f32((uint32_t)v3) + v7;
            v12 = a4 * v1;
            v13 = v11 * v1 + v7;
            v4->f0x54_f32 = v12;
            v14 = v12 * v1;
            v4->f0x48_f32 = v13;
            v15 = v2 + v2;
            v4->f0x4c_f32 = (v13 + v7) * v1 + v8;
            v4->f0x58_f32 = v14 + v8;
            v16 = v2 * v2;
            v4->f0x5c_f32 = ((a4 + a4) * v2 + v14) * v1;
            v17 = v1 * v1;
            v4->f0x64_f32 = v17 + v2;
            v4->f0x68_f32 = (v15 + v17) * v1;
            v4->f0x6c_f32 = (v2 * 3.0f + v17) * v1 * v1 + v16;
            v4->f0x78_f32 = v10 + v16;
            v4->f0x7c_f32 = (v15 * v2 + v10) * v1;
        }
    }
    v18 = a1->f0xc_32;
    if (((uint8_t)v18 & 2) != 0) {
        v19 = a1->f0x0_64 + ((uint64_t)((v18 & 1) << 5) << 2);
        if (v19 != 0) {
            *(uint32_u *)(v19 + 4) = v3;
            *(uint32_u *)v19 = 0;
            *(uint32_u *)(v19 + 12) = v3;
            *(uint32_u *)(v19 + 16) = v3;
            v20 = as_f32((uint32_t)v3) * v1 + a3;
            *(uint32_u *)(v19 + 24) = v3;
            *(float_u *)(v19 + 32) = a3;
            *(float_u *)(v19 + 40) = a3;
            *(float_u *)(v19 + 48) = a4;
            *(float_u *)(v19 + 56) = a4;
            *(float_u *)(v19 + 20) = v20;
            *(float_u *)(v19 + 28) = v20;
            *(uint32_u *)(v19 + 8) = 0;
            *(float_u *)(v19 + 64) = v1;
            *(float_u *)(v19 + 72) = v1;
            v21 = a3 * v1 + a4;
            *(float_u *)(v19 + 80) = v2;
            *(float_u *)(v19 + 88) = v2;
            *(float_u *)(v19 + 36) = v21;
            *(float_u *)(v19 + 44) = v21;
            v22 = a4 * v1;
            *(float_u *)(v19 + 52) = v22;
            *(float_u *)(v19 + 60) = v22;
            v23 = v1 * v1 + v2;
            *(float_u *)(v19 + 68) = v23;
            *(float_u *)(v19 + 76) = v23;
            v24 = v1 * v2;
            *(float_u *)(v19 + 84) = v24;
            *(float_u *)(v19 + 92) = v24;
        }
    }
    v25 = a1->f0xc_32;
    if (((uint8_t)v25 & 4) != 0) {
        v26 = a1->f0x0_64 + ((((uint32_t)-(int32_t)(((uint8_t)v25 & 2) != 0) & 0x18) + (uint64_t)((v25 & 1) << 5)) << 2);
        if (v26 != 0) {
            *(uint32_u *)v26 = v3;
            *(float_u *)(v26 + 4) = a3;
            *(float_u *)(v26 + 8) = a4;
            *(float_u *)(v26 + 12) = v1;
            *(float_u *)(v26 + 16) = v2;
        }
    }
    return;
}
