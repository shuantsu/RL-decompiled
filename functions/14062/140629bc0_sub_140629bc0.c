/* sub_140629bc0 @ 0x140629bc0
 * 956 bytes, 15 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140629dee (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 * interface:
 *   signature: void sub_140629bc0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140629bc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[16];
            union { uint64_t f0x18_64; double f0x18_f64; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            union { uint64_t f0x58_64; double f0x58_f64; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint8_t _pad_0x94[4];
            union { uint64_t f0x98_64; double f0x98_f64; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            uint8_t _pad_0xd4[12];
            union { uint64_t f0xe0_64; double f0xe0_f64; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            union { uint32_t f0xec_32; float f0xec_f32; };
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            uint8_t _pad_0x104[4];
            union { uint64_t f0x108_64; double f0x108_f64; };
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            union { uint32_t f0x118_32; float f0x118_f32; };
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            union { uint32_t f0x128_32; float f0x128_f32; };
            uint8_t _pad_0x12c[4];
            union { uint64_t f0x130_64; double f0x130_f64; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            union { uint32_t f0x148_32; float f0x148_f32; };
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            union { uint32_t f0x150_32; float f0x150_f32; };
            uint8_t _pad_0x154[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint64_t f0x100_64;
            uint8_t _pad1_0x108[32];
            uint64_t f0x128_64;
            uint8_t _pad1_0x130[32];
            uint64_t f0x150_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629bc0_0) == 344, "");

// 0x140629bc0 sub_140629bc0 (956 bytes)
// likely: that there is no result (heuristic)
void sub_140629bc0(struct s_140629bc0_0 *a1)
{
    double v1, v2, v3, v10, v11, v13;
    float v4, v5, v6, v15, v16;
    uint128_t v7, v8, v9, v12;
    uint64_t v14, v17;

    v1 = a1->f0x18_f64;
    v2 = a1->f0x98_f64 - v1;
    if (v2 > 0.0) {
        v3 = *(double_u *)&g_1423d18b8;
        v4 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((v3 - v1) / v2)));
        if (!(v4 >= 1.0f)) {
            if (!(0.0f >= v4)) {
                a1->f0x58_f64 = v3;
                v5 = 1.0f - v4;
                a1->f0x60_f32 = v5 * a1->f0x20_f32 + v4 * a1->f0xa0_f32;
                a1->f0x64_f32 = v5 * a1->f0x24_f32 + v4 * a1->f0xa4_f32;
                a1->f0x68_f32 = v5 * a1->f0x28_f32 + v4 * a1->f0xa8_f32;
                a1->f0x6c_f32 = v5 * a1->f0x2c_f32 + v4 * a1->f0xac_f32;
                a1->f0x70_f32 = v5 * a1->f0x30_f32 + v4 * a1->f0xb0_f32;
                a1->f0x74_f32 = v5 * a1->f0x34_f32 + v4 * a1->f0xb4_f32;
                a1->f0x78_f32 = v5 * a1->f0x38_f32 + v4 * a1->f0xb8_f32;
                a1->f0x7c_f32 = v5 * a1->f0x3c_f32 + v4 * a1->f0xbc_f32;
                a1->f0x80_f32 = v5 * a1->f0x40_f32 + v4 * a1->f0xc0_f32;
                a1->f0x84_f32 = v5 * a1->f0x44_f32 + v4 * a1->f0xc4_f32;
                a1->f0x88_f32 = v5 * a1->f0x48_f32 + v4 * a1->f0xc8_f32;
                v6 = v5 * a1->f0x4c_f32 + v4 * a1->f0xcc_f32;
                a1->f0x8c_f32 = v6;
                a1->f0x90_f32 = v5 * a1->f0x50_f32 + v4 * a1->f0xd0_f32;
                v7 = insert128(0x3f800000, as_u32(v6), 0, 32);
                goto L_b7;
            }
            *(uint128_u *)&a1->f0x58_64 = *(uint128_u *)&a1->f0x18_64;
            *(uint128_u *)&a1->f0x68_32 = *(uint128_u *)&a1->f0x28_32;
            *(uint128_u *)&a1->f0x78_32 = *(uint128_u *)&a1->f0x38_32;
            v8 = *(uint128_u *)&a1->f0x48_32;
            *(uint128_u *)&a1->f0x88_32 = v8;
            v7 = (uint128_t)as_u64(v1);
            goto L_b7;
        }
    }
    *(uint128_u *)&a1->f0x58_64 = *(uint128_u *)&a1->f0x98_64;
    *(uint128_u *)&a1->f0x68_32 = *(uint128_u *)&a1->f0xa8_32;
    *(uint128_u *)&a1->f0x78_32 = *(uint128_u *)&a1->f0xb8_32;
    v9 = *(uint128_u *)&a1->f0xc8_32;
    *(uint128_u *)&a1->f0x88_32 = v9;
    v7 = (uint128_t)as_u64(v1);
L_b7:
    VCALL(a1, 1)(a1, (void *)a1 + 88, v7) /* likely */;
    v10 = a1->f0xe0_f64;
    v11 = a1->f0x130_f64 - v10;
    if (!(v11 > 0.0)) {
        v12 = (uint128_t)as_u64(v10);
    } else {
        v13 = *(double_u *)&g_1423d18b8;
        v14 = v_fconvert64to32x2((uint128_t)as_u64((v13 - v10) / v11));
        if (!(as_f32((uint32_t)v14) >= 1.0f)) {
            if (!(0.0f >= as_f32((uint32_t)v14))) {
                a1->f0x108_f64 = v13;
                v15 = 1.0f - as_f32((uint32_t)v14);
                a1->f0x110_f32 = v15 * a1->f0xe8_f32 + as_f32((uint32_t)v14) * a1->f0x138_f32;
                a1->f0x114_f32 = v15 * a1->f0xec_f32 + as_f32((uint32_t)v14) * a1->f0x13c_f32;
                a1->f0x118_f32 = v15 * a1->f0xf0_f32 + as_f32((uint32_t)v14) * a1->f0x140_f32;
                a1->f0x11c_f32 = v15 * a1->f0xf4_f32 + as_f32((uint32_t)v14) * a1->f0x144_f32;
                a1->f0x120_f32 = v15 * a1->f0xf8_f32 + as_f32((uint32_t)v14) * a1->f0x148_f32;
                a1->f0x124_f32 = v15 * a1->f0xfc_f32 + as_f32((uint32_t)v14) * a1->f0x14c_f32;
                v16 = as_f32((uint32_t)v14) * a1->f0x150_f32;
                a1->f0x128_f32 = v15 * a1->f0x100_f32 + v16;
                VCALL(a1, 2)(a1, (void *)a1 + 264, __noarg, insert128((uint128_t)v14, as_u32(v16), 0, 32)) /* likely */; return;
            }
            *(uint128_u *)&a1->f0x108_64 = *(uint128_u *)&a1->f0xe0_64;
            *(uint128_u *)&a1->f0x118_32 = *(uint128_u *)&a1->f0xf0_32;
            v17 = a1->f0x100_64;
            v12 = v14;
            a1->f0x128_64 = v17;
            VCALL(a1, 2)(a1, (void *)a1 + 264, __noarg, v12) /* likely */; return;
        }
        v12 = v14;
    }
    *(uint128_u *)&a1->f0x108_64 = *(uint128_u *)&a1->f0x130_64;
    *(uint128_u *)&a1->f0x118_32 = *(uint128_u *)&a1->f0x140_32;
    v17 = a1->f0x150_64;
    a1->f0x128_64 = v17;
    VCALL(a1, 2)(a1, (void *)a1 + 264, __noarg, v12) /* likely */; return;
}
