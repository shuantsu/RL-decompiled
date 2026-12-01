/* sub_1410aed00 @ 0x1410aed00
 * 642 bytes, 4 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410aed69 sub_1410ae3a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410aed00(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410aed00_0 { /* likely: the fields this function accesses */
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
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410aed00_0) == 128, "");

// 0x1410aed00 sub_1410aed00 (642 bytes)
// likely: that there is no result (heuristic)
void sub_1410aed00(struct s_1410aed00_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v2;
    uint128_t v3;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1410ae3a0(&local_74, &local_70, &local_6c, &shadow_0, &local_78, a2, a3, a4, a5, a6);
    v1 = as_f32(shadow_0);
    v2 = local_78;
    v3 = (uint128_t)as_u32(v1) ^ 0x80000000;
    if (a1 != NULL) {
        v4 = as_f32(local_70);
        v5 = as_f32(local_74);
        v6 = as_f32(local_6c);
        v7 = as_f32(v2 ^ 0x80000000);
        *(uint128_u *)a1 = ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5)));
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
        a1->f0x50_f32 = v6;
        v8 = v7 * v4;
        a1->f0x20_64 = 0;
        v9 = as_f32((uint32_t)v3) * v5 + v4;
        a1->f0x60_32 = v3;
        v10 = as_f32((uint32_t)v3) * v7;
        a1->f0x30_32 = 0;
        a1->f0x40_f32 = v4;
        a1->f0x1c_f32 = v9;
        a1->f0x28_f32 = v9;
        a1->f0x34_f32 = v9;
        v11 = as_f32((uint32_t)v3) * v6;
        a1->f0x54_f32 = v11;
        v12 = v9 * as_f32((uint32_t)v3) + v6 + v7 * v5;
        v13 = v11 * as_f32((uint32_t)v3);
        a1->f0x2c_f32 = v12;
        a1->f0x38_f32 = v12;
        v14 = as_f32((uint32_t)v3) * v4 + v6;
        a1->f0x44_f32 = v14;
        a1->f0x3c_f32 = v12 * as_f32((uint32_t)v3) + v10 * v5 + v8;
        v15 = v7 * v6;
        v16 = v14 * as_f32((uint32_t)v3) + v8;
        a1->f0x48_f32 = v16;
        v17 = as_f32((uint32_t)v3) * as_f32((uint32_t)v3);
        a1->f0x5c_f32 = ((v6 + v6) * v7 + v13) * as_f32((uint32_t)v3);
        a1->f0x4c_f32 = (v16 + v8) * as_f32((uint32_t)v3) + v15;
        v18 = v7 * v7;
        v19 = v7 + v7;
        a1->f0x58_f32 = v13 + v15;
        a1->f0x64_f32 = v17 + v7;
        a1->f0x68_32 = as_u32((v19 + v17) * v1) ^ 0x80000000;
        a1->f0x74_f32 = v10;
        a1->f0x70_f32 = v7;
        v20 = as_f32((uint32_t)(insert128(v3, as_u32(v10 * v1), 0, 32) ^ 0x80000000));
        a1->f0x6c_f32 = (v7 * 3.0f + v17) * v1 * v1 + v18;
        a1->f0x78_f32 = v20 + v18;
        a1->f0x7c_32 = as_u32((v19 * v7 + v20) * v1) ^ 0x80000000;
    }
    return;
}
