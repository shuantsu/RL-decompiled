/* sub_1411159a0 @ 0x1411159a0
 * 1132 bytes, 26 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411159d6 sub_14110e850
 *   0x1411159ed sub_141115850
 *   0x141115a74 sub_1411150c0
 *   0x141115ba5 sub_1411150c0
 *   0x141115ce2 sub_1411150c0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1411159a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115450_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411159a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[300];
    uint64_t f0x12c_64;
    uint8_t _pad_0x134[24];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[4];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    union { uint32_t f0x170_32; float f0x170_f32; };
    uint32_t f0x174_32;
    uint8_t _pad_0x178[276];
    uint64_t f0x28c_64;
    uint8_t _pad_0x294[24];
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t _pad_0x2b4[4];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    uint32_t f0x2d4_32;
    uint8_t _pad_0x2d8[276];
    uint64_t f0x3ec_64;
    uint8_t _pad_0x3f4[24];
    union { uint32_t f0x40c_32; float f0x40c_f32; };
    union { uint32_t f0x410_32; float f0x410_f32; };
    uint8_t _pad_0x414[4];
    uint32_t f0x418_32;
    uint8_t _pad_0x41c[4];
    union { uint32_t f0x420_32; float f0x420_f32; };
    union { uint32_t f0x424_32; float f0x424_f32; };
    uint32_t f0x428_32;
    union { uint32_t f0x42c_32; float f0x42c_f32; };
    union { uint32_t f0x430_32; float f0x430_f32; };
    uint32_t f0x434_32;
    uint8_t _pad_0x438[120];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411159a0_0) == 1204, "");

struct s_1411159a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411159a0_1) == 168, "");

struct s_1411159a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411159a0_32) == 40, "");

// 0x1411159a0 sub_1411159a0 (1132 bytes)
// likely: the result (heuristic)
struct s_1411159a0_1 *sub_1411159a0(struct s_1411159a0_0 *a1, struct s_1411159a0_1 *a2, uint32_t a3, uint128_t a4)
{
    struct s_1411159a0_32 *v1;
    int32_t v2, v10, v17;
    float v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23;
    uint8_t local_68[48];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14110e850(a2);
    v1 = (struct s_1411159a0_32 *)sub_141115850((void *)a1 + 1096, local_68, a3, a4);
    *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)v1;
    *(uint128_u *)((void *)a2 + 24) = *(uint128_u *)((void *)v1 + 16);
    a2->f0x28_64 = v1->f0x20_64;
    if (a1->f0x158_32 == 1) {
        if (a1->f0x174_32 != 1) {
            v2 = a2->f0x14_32;
            a2->f0x38_32 = a1->f0x150_32;
            a2->f0x50_64 = a1->f0x12c_64;
            a2->f0x4c_32 = 0;
            shadow_0 = as_u32(a1->f0x160_f32 - a1->f0x14c_f32);
            sub_1411150c0((void *)a2 + 64, &shadow_0);
            if ((int32_t)a2->f0x44_32 <= v2) {
                v3 = a2->f0x40_f32;
            } else {
                a2->f0x48_8 = 1;
                a2->f0x44_32 = v2;
                v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2));
                a2->f0x40_f32 = v3;
            }
            if (a1->f0x174_32 != 3) {
                v4 = as_f32(a1->f0x16c_32);
            } else {
                v4 = 0.0f;
            }
            v5 = v3 / (a1->f0x164_f32 - as_f32((uint32_t)a4)) * (v4 - a2->f0x38_f32) + a2->f0x38_f32;
            a2->f0x3c_f32 = v5;
            v6 = (float)(int32_t)a1->f0x168_32;
            v7 = a1->f0x170_f32;
            a1->f0x150_f32 = v5;
            v8 = a2->f0x40_f32;
            v9 = (v7 - 1.0f) / a1->f0x160_f32 * a1->f0x14c_f32 + v6 * v7;
            a2->f0x30_f32 = v9;
            a2->f0x34_f32 = (a1->f0x170_f32 - 1.0f) / a1->f0x160_f32 * v8 + v9;
            a1->f0x14c_f32 = v8 + a1->f0x14c_f32;
        }
    }
    if (a1->f0x2b8_32 == 1) {
        if (a1->f0x2d4_32 != 1) {
            v10 = a2->f0x14_32;
            a2->f0x60_32 = a1->f0x2b0_32;
            a2->f0x78_64 = a1->f0x28c_64;
            a2->f0x74_32 = 0;
            shadow_0 = as_u32(a1->f0x2c0_f32 - a1->f0x2ac_f32);
            sub_1411150c0((void *)a2 + 104, &shadow_0);
            if ((int32_t)a2->f0x6c_32 <= v10) {
                v11 = a2->f0x68_f32;
            } else {
                a2->f0x70_8 = 1;
                a2->f0x6c_32 = v10;
                v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10));
                a2->f0x68_f32 = v11;
            }
            if (a1->f0x2d4_32 != 3) {
                v12 = as_f32(a1->f0x2cc_32);
            } else {
                v12 = 0.0f;
            }
            v13 = v11 / (a1->f0x2c4_f32 - as_f32((uint32_t)a4)) * (v12 - a2->f0x60_f32) + a2->f0x60_f32;
            a2->f0x64_f32 = v13;
            a1->f0x2b0_f32 = v13;
            v14 = a1->f0x2d0_f32;
            v15 = (v14 - 1.0f) / a1->f0x2c0_f32 * a1->f0x2ac_f32 + (float)(int32_t)a1->f0x2c8_32 * v14;
            a2->f0x58_f32 = v15;
            v16 = a2->f0x68_f32;
            a2->f0x5c_f32 = (a1->f0x2d0_f32 - 1.0f) / a1->f0x2c0_f32 * v16 + v15;
            a1->f0x2ac_f32 = v16 + a1->f0x2ac_f32;
        }
    }
    if (a1->f0x418_32 == 1) {
        if (a1->f0x434_32 != 1) {
            v17 = a2->f0x14_32;
            a2->f0x88_32 = a1->f0x410_32;
            a2->f0xa0_64 = a1->f0x3ec_64;
            a2->f0x9c_32 = 0;
            shadow_0 = as_u32(a1->f0x420_f32 - a1->f0x40c_f32);
            sub_1411150c0((void *)a2 + 144, &shadow_0);
            if ((int32_t)a2->f0x94_32 > v17) {
                a2->f0x98_8 = 1;
                a2->f0x94_32 = v17;
                a2->f0x90_32 = v_sitof32x4((uint128_t)(uint32_t)v17);
            }
            if (a1->f0x434_32 == 3) {
                v18 = 0.0f;
            } else {
                v18 = a1->f0x42c_f32;
            }
            v19 = a2->f0x88_f32;
            v20 = a2->f0x90_f32 / (a1->f0x424_f32 - as_f32((uint32_t)a4)) * (v18 - v19) + v19;
            a2->f0x8c_f32 = v20;
            a1->f0x410_f32 = v20;
            v21 = a1->f0x430_f32;
            v22 = (v21 - 1.0f) / a1->f0x420_f32 * a1->f0x40c_f32 + (float)(int32_t)a1->f0x428_32 * v21;
            a2->f0x80_f32 = v22;
            v23 = a2->f0x90_f32;
            a2->f0x84_f32 = (a1->f0x430_f32 - 1.0f) / a1->f0x420_f32 * v23 + v22;
            a1->f0x40c_f32 = v23 + a1->f0x40c_f32;
        }
    }
    a2->f0x0_32 = a1->f0x4b0_32;
    a2->f0x4_32 = a1->f0x4b0_32;
    return a2;
}
