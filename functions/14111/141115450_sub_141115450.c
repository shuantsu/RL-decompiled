/* sub_141115450 @ 0x141115450
 * 1022 bytes, 16 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141115475 sub_14110e850
 *   0x141115489 sub_141115310
 *   0x141115514 sub_1411150c0
 *   0x141115611 sub_1411150c0
 *   0x14111571d sub_1411150c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141115450(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115450_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141115450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[300];
    uint64_t f0x12c_64;
    uint8_t _pad_0x134[24];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    union { uint32_t f0x170_32; float f0x170_f32; };
    uint8_t _pad_0x174[280];
    uint64_t f0x28c_64;
    uint8_t _pad_0x294[24];
    union { uint32_t f0x2ac_32; float f0x2ac_f32; };
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[4];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[4];
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
    uint8_t _pad_0x2d4[280];
    uint64_t f0x3ec_64;
    uint8_t _pad_0x3f4[24];
    union { uint32_t f0x40c_32; float f0x40c_f32; };
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint32_t f0x418_32;
    uint8_t _pad_0x41c[4];
    union { uint32_t f0x420_32; float f0x420_f32; };
    union { uint32_t f0x424_32; float f0x424_f32; };
    uint32_t f0x428_32;
    uint32_t f0x42c_32;
    union { uint32_t f0x430_32; float f0x430_f32; };
    uint8_t _pad_0x434[84];
    union { uint32_t f0x488_32; float f0x488_f32; };
    union { uint32_t f0x48c_32; float f0x48c_f32; };
    uint8_t _pad_0x490[16];
    union { uint32_t f0x4a0_32; float f0x4a0_f32; };
    uint8_t _pad_0x4a4[12];
    union { uint32_t f0x4b0_32; float f0x4b0_f32; };
    union { uint32_t f0x4b4_32; float f0x4b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115450_0) == 1208, "");

struct s_141115450_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115450_1) == 168, "");

struct s_141115450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115450_32) == 40, "");

// 0x141115450 sub_141115450 (1022 bytes)
// likely: the result (heuristic)
struct s_141115450_1 *sub_141115450(struct s_141115450_0 *a1, struct s_141115450_1 *a2, uint32_t a3)
{
    struct s_141115450_32 *v1;
    int32_t v2, v7, v11;
    float v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18;
    uint32_t v15;
    uint8_t local_58[48];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14110e850(a2);
    v1 = (struct s_141115450_32 *)sub_141115310((void *)a1 + 1096, local_58, a3);
    *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)v1;
    *(uint128_u *)((void *)a2 + 24) = *(uint128_u *)((void *)v1 + 16);
    a2->f0x28_64 = v1->f0x20_64;
    if (a1->f0x158_32 == 1) {
        v2 = a2->f0x14_32;
        a2->f0x38_32 = a1->f0x150_32;
        a2->f0x3c_32 = a1->f0x16c_32;
        a2->f0x50_64 = a1->f0x12c_64;
        a2->f0x4c_32 = 0;
        shadow_0 = as_u32(a1->f0x160_f32 - a1->f0x164_f32 - a1->f0x14c_f32);
        sub_1411150c0((void *)a2 + 64, &shadow_0);
        if ((int32_t)a2->f0x44_32 >= v2) {
            a2->f0x44_32 = v2;
            a2->f0x48_8 = 1;
            a2->f0x40_32 = v_sitof32x4((uint128_t)(uint32_t)v2);
        }
        v3 = a1->f0x170_f32;
        v4 = (float)(int32_t)a1->f0x168_32;
        a1->f0x150_32 = a1->f0x16c_32;
        v5 = a2->f0x40_f32;
        v6 = (v3 - 1.0f) / a1->f0x160_f32 * a1->f0x14c_f32 + v4 * v3;
        a2->f0x30_f32 = v6;
        a2->f0x34_f32 = (a1->f0x170_f32 - 1.0f) / a1->f0x160_f32 * v5 + v6;
        a1->f0x14c_f32 = v5 + a1->f0x14c_f32;
    }
    if (a1->f0x2b8_32 == 1) {
        v7 = a2->f0x14_32;
        a2->f0x60_32 = a1->f0x2b0_32;
        a2->f0x64_32 = a1->f0x2cc_32;
        a2->f0x78_64 = a1->f0x28c_64;
        a2->f0x74_32 = 0;
        shadow_0 = as_u32(a1->f0x2c0_f32 - a1->f0x2c4_f32 - a1->f0x2ac_f32);
        sub_1411150c0((void *)a2 + 104, &shadow_0);
        if ((int32_t)a2->f0x6c_32 >= v7) {
            a2->f0x6c_32 = v7;
            a2->f0x68_32 = v_sitof32x4((uint128_t)(uint32_t)v7);
            a2->f0x70_8 = 1;
        }
        a1->f0x2b0_32 = a1->f0x2cc_32;
        v8 = a1->f0x2d0_f32;
        v9 = (v8 - 1.0f) / a1->f0x2c0_f32 * a1->f0x2ac_f32 + (float)(int32_t)a1->f0x2c8_32 * v8;
        a2->f0x58_f32 = v9;
        v10 = a2->f0x68_f32;
        a2->f0x5c_f32 = (a1->f0x2d0_f32 - 1.0f) / a1->f0x2c0_f32 * v10 + v9;
        a1->f0x2ac_f32 = v10 + a1->f0x2ac_f32;
    }
    if (a1->f0x418_32 == 1) {
        v11 = a2->f0x14_32;
        a2->f0x88_32 = a1->f0x410_32;
        a2->f0x8c_32 = a1->f0x42c_32;
        a2->f0xa0_64 = a1->f0x3ec_64;
        a2->f0x9c_32 = 0;
        shadow_0 = as_u32(a1->f0x420_f32 - a1->f0x424_f32 - a1->f0x40c_f32);
        sub_1411150c0((void *)a2 + 144, &shadow_0);
        if ((int32_t)a2->f0x94_32 >= v11) {
            a2->f0x94_32 = v11;
            a2->f0x90_32 = v_sitof32x4((uint128_t)(uint32_t)v11);
            a2->f0x98_8 = 1;
        }
        a1->f0x410_32 = a1->f0x42c_32;
        v12 = a1->f0x430_f32;
        v13 = (v12 - 1.0f) / a1->f0x420_f32 * a1->f0x40c_f32 + (float)(int32_t)a1->f0x428_32 * v12;
        a2->f0x80_f32 = v13;
        v14 = a2->f0x90_f32;
        a2->f0x84_f32 = (a1->f0x430_f32 - 1.0f) / a1->f0x420_f32 * v14 + v13;
        a1->f0x40c_f32 = v14 + a1->f0x40c_f32;
    }
    v15 = a2->f0x14_32;
    a2->f0x0_32 = a1->f0x4b4_32;
    if (v15 != 0) {
        v16 = a2->f0x10_f32;
        v17 = a1->f0x4b4_f32;
        v18 = v16 / (a1->f0x488_f32 - a1->f0x4a0_f32 - (a1->f0x48c_f32 - v16)) * (a1->f0x4b0_f32 - v17) + v17;
        a2->f0x4_f32 = v18;
        a1->f0x4b4_f32 = v18;
    }
    return a2;
}
