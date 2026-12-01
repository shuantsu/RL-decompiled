/* sub_1402aead0 @ 0x1402aead0
 * 1764 bytes, 26 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402aeb7f sub_1402a4850
 *   0x1402aed75 sub_1402ad9f0
 *   0x1402aed7d sub_1402ab620
 *   0x1402aedda sub_1402a4c70
 *   0x1402af0c9 sub_1402ad9f0
 *   0x1402af0d1 sub_1402ab620
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1402aead0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402aead0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402aead0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[52];
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[4];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[4];
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[4];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[20];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint8_t _pad_0xbc[4];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            uint8_t _pad_0xcc[4];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t _pad_0xdc[4];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint8_t _pad_0xec[20];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            uint32_t f0x10c_32;
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            union { uint32_t f0x118_32; float f0x118_f32; };
            uint32_t f0x11c_32;
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            union { uint32_t f0x128_32; float f0x128_f32; };
            uint32_t f0x12c_32;
            uint8_t _pad_0x130[20];
            uint8_t f0x144_8;
            uint8_t _pad_0x145[27];
            uint16_t f0x160_16;
            uint8_t _pad_0x162[2];
            union { uint32_t f0x164_32; float f0x164_f32; };
            union { uint32_t f0x168_32; float f0x168_f32; };
            union { uint32_t f0x16c_32; float f0x16c_f32; };
            union { uint32_t f0x170_32; float f0x170_f32; };
            uint8_t f0x174_8;
            uint8_t _pad_0x175[11];
            uint8_t f0x180_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint8_t _pad1_0x130[52];
            uint64_t f0x164_64;
            uint64_t f0x16c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aead0_0) == 385, "");

// 0x1402aead0 sub_1402aead0 (1764 bytes)
// likely: the result (heuristic)
int32_t sub_1402aead0(struct s_1402aead0_0 *a1)
{
    void *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38;
    uint16_t v8, v10;
    uint64_t v30;
    uint128_t local_48;

    if (a1->f0x180_8 == 0) {
        return a1->f0x144_8;
    }
    v1 = (void *)a1 + 336;
    a1->f0x174_8 = 0;
    a1->f0x164_64 = 0;
    a1->f0x16c_64 = 0;
    a1->f0x160_16 = a1->f0x160_16 & 0xfff0;
    a1->f0x180_8 = 0;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        a1->f0x144_8 = 0;
        return 0;
    }
    if (v2 == 1) {
        *(uint128_u *)&a1->f0x100_32 = *(uint128_u *)&a1->f0x60_32;
        *(uint128_u *)&a1->f0x110_32 = *(uint128_u *)&a1->f0xb0_32;
        v3 = a1->f0x104_f32 - a1->f0x114_f32;
        v4 = a1->f0x108_f32 - a1->f0x118_f32;
        a1->f0x120_f32 = a1->f0x100_f32 - a1->f0x110_f32;
        a1->f0x124_f32 = v3;
        a1->f0x128_f32 = v4;
        a1->f0x12c_32 = 0;
        a1->f0x160_16 = a1->f0x160_16 & 0xfff0;
        a1->f0x174_8 = 0;
        a1->f0x164_64 = 0x3f800000;
        a1->f0x16c_64 = 0;
    } else {
        if (v2 == 2) {
            v5 = a1->f0x20_f32 - a1->f0x10_f32;
            v6 = a1->f0x24_f32 - a1->f0x14_f32;
            v7 = a1->f0x28_f32 - a1->f0x18_f32;
            v8 = a1->f0x160_16;
            v9 = (0.0f - a1->f0x14_f32) * v6 + (0.0f - a1->f0x10_f32) * v5 + (0.0f - a1->f0x18_f32) * v7;
            if (!(v9 > 0.0f)) {
                v10 = v8 | 1;
                v11 = 0.0f;
            } else {
                v12 = v5 * v5 + v6 * v6 + v7 * v7;
                if (!(v12 > v9)) {
                    v10 = v8 | 2;
                    v11 = 1.0f;
                } else {
                    v10 = v8 | 3;
                    v11 = v9 / v12;
                }
            }
            a1->f0x160_16 = v10;
            a1->f0x168_f32 = v11;
            a1->f0x16c_64 = 0;
            a1->f0x164_f32 = 1.0f - v11;
            v13 = (a1->f0x74_f32 - a1->f0x64_f32) * v11 + a1->f0x64_f32;
            v14 = (a1->f0x78_f32 - a1->f0x68_f32) * v11 + a1->f0x68_f32;
            a1->f0x100_f32 = (a1->f0x70_f32 - a1->f0x60_f32) * v11 + a1->f0x60_f32;
            a1->f0x104_f32 = v13;
            a1->f0x108_f32 = v14;
            a1->f0x10c_32 = 0;
            v15 = a1->f0xb4_f32;
            v16 = a1->f0xb0_f32;
            v17 = a1->f0xb8_f32;
            v18 = (a1->f0xc8_f32 - v17) * v11;
            v19 = (a1->f0xc4_f32 - v15) * v11 + v15;
            a1->f0x110_f32 = (a1->f0xc0_f32 - v16) * v11 + v16;
        } else {
            if (v2 != 3) {
                if (v2 != 4) {
                    a1->f0x144_8 = 0;
                    return 0;
                }
                local_48 = 0;
                if ((uint8_t)sub_1402a4850(__noarg, &local_48, (void *)a1 + 16, (void *)a1 + 32, (void *)a1 + 48, (void *)a1 + 64, v1) != 0) {
                    v20 = a1->f0x168_f32;
                    v21 = a1->f0x164_f32;
                    v22 = a1->f0x16c_f32;
                    v23 = a1->f0x170_f32;
                    v24 = v20 * a1->f0x74_f32 + v21 * a1->f0x64_f32 + v22 * a1->f0x84_f32 + v23 * a1->f0x94_f32;
                    v25 = v20 * a1->f0x78_f32 + v21 * a1->f0x68_f32 + v22 * a1->f0x88_f32 + v23 * a1->f0x98_f32;
                    a1->f0x100_f32 = v20 * a1->f0x70_f32 + v21 * a1->f0x60_f32 + v22 * a1->f0x80_f32 + v23 * a1->f0x90_f32;
                    a1->f0x104_f32 = v24;
                    a1->f0x108_f32 = v25;
                    a1->f0x10c_32 = 0;
                    v26 = v20 * a1->f0xc4_f32 + v21 * a1->f0xb4_f32 + v22 * a1->f0xd4_f32 + v23 * a1->f0xe4_f32;
                    v27 = v20 * a1->f0xc8_f32 + v21 * a1->f0xb8_f32 + v22 * a1->f0xd8_f32 + v23 * a1->f0xe8_f32;
                    a1->f0x110_f32 = v21 * a1->f0xb0_f32 + v20 * a1->f0xc0_f32 + v22 * a1->f0xd0_f32 + v23 * a1->f0xe0_f32;
                    a1->f0x114_f32 = v26;
                    a1->f0x118_f32 = v27;
                    a1->f0x11c_32 = 0;
                    v28 = a1->f0x104_f32 - v26;
                    v29 = a1->f0x108_f32 - v27;
                    a1->f0x120_f32 = a1->f0x100_f32 - a1->f0x110_f32;
                    a1->f0x124_f32 = v28;
                    a1->f0x128_f32 = v29;
                    a1->f0x12c_32 = 0;
                    sub_1402ad9f0(a1, (void *)a1 + 352);
                    v30 = sub_1402ab620(v1);
                    a1->f0x144_8 = v30;
                    return (uint32_t)a1->f0x144_8;
                }
                if (a1->f0x174_8 != 0) {
                    a1->f0x144_8 = 0;
                    return 0;
                }
                a1->f0x144_8 = 1;
                a1->f0x120_64 = 0;
                a1->f0x128_64 = 0;
                return (uint32_t)a1->f0x144_8;
            }
            local_48 = 0;
            sub_1402a4c70(__noarg, &local_48, (void *)a1 + 16, (void *)a1 + 32, (void *)a1 + 48, v1);
            v31 = a1->f0x168_f32;
            v32 = a1->f0x164_f32;
            v33 = a1->f0x16c_f32;
            v34 = v31 * a1->f0x74_f32 + v32 * a1->f0x64_f32 + v33 * a1->f0x84_f32;
            v35 = v31 * a1->f0x78_f32 + v32 * a1->f0x68_f32 + v33 * a1->f0x88_f32;
            a1->f0x100_f32 = v31 * a1->f0x70_f32 + v32 * a1->f0x60_f32 + v33 * a1->f0x80_f32;
            a1->f0x104_f32 = v34;
            a1->f0x108_f32 = v35;
            a1->f0x10c_32 = 0;
            v19 = v31 * a1->f0xc4_f32 + v32 * a1->f0xb4_f32 + v33 * a1->f0xd4_f32;
            v17 = v33 * a1->f0xd8_f32;
            v18 = v31 * a1->f0xc8_f32 + v32 * a1->f0xb8_f32;
            a1->f0x110_f32 = v32 * a1->f0xb0_f32 + v31 * a1->f0xc0_f32 + v33 * a1->f0xd0_f32;
        }
        a1->f0x114_f32 = v19;
        v36 = v18 + v17;
        a1->f0x118_f32 = v36;
        a1->f0x11c_32 = 0;
        v37 = a1->f0x104_f32 - v19;
        v38 = a1->f0x108_f32 - v36;
        a1->f0x120_f32 = a1->f0x100_f32 - a1->f0x110_f32;
        a1->f0x124_f32 = v37;
        a1->f0x128_f32 = v38;
        a1->f0x12c_32 = 0;
        sub_1402ad9f0(a1, (void *)a1 + 352);
    }
    v30 = sub_1402ab620(v1);
    a1->f0x144_8 = v30;
    return (uint32_t)a1->f0x144_8;
}
