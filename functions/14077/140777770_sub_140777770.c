/* sub_140777770 @ 0x140777770
 * 1104 bytes, 24 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140777770(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407638e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140777770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777770_1) == 52, "");

struct s_140777770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140777770_32 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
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
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint8_t _pad_0xf4[1292];
    uint64_t f0x600_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777770_0) == 1544, "");

struct s_140777770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[112];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140777770_32) == 232, "");

// 0x140777770 sub_140777770 (1104 bytes)
// likely: that there is no result (heuristic)
void sub_140777770(struct s_140777770_0 *a1, struct s_140777770_1 *a2)
{
    uint64_t v1, v2, v3, v23, v36;
    void *v4, *v24, *v26, *v28;
    float v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v30, v32, v34;
    uint128_t v12, v20, v21, v22;
    uint32_t v25, v27, v29, v31, v33, v35;

    v1 = *(uint64_u *)(a1->f0x8_64 + 224) + ((int64_t)(int32_t)a2->f0x30_32 << 2);
    a1->f0x70_32 = 0;
    a1->f0x600_64 = v1;
    if (*(uint32_u *)v1 == -1) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            v3 = (int32_t)v2;
            if ((uint32_t)v2 > 63) break;
            v4 = (void *)a1 + ((v3 + 16) << 4);
            *(uint128_u *)v4 = *(uint128_u *)((((uint64_t)*(int32_u *)(v1 + (v3 << 2)) & 0xffffffffbfffffff) << 6) + *(uint64_u *)(a1->f0x8_64 + 104));
            if (a1->f0x10_64 != 0) {
                v5 = *(float_u *)v4;
                v6 = *(float_u *)(v4 + 4);
                v7 = *(float_u *)(v4 + 8);
                v8 = v6 * a1->f0xc0_f32 + v5 * a1->f0xb0_f32 + v7 * a1->f0xd0_f32 + a1->f0xe0_f32 * 0.0f;
                v9 = v6 * a1->f0xc4_f32 + v5 * a1->f0xb4_f32 + v7 * a1->f0xd4_f32 + a1->f0xe4_f32 * 0.0f;
                v10 = v6 * a1->f0xc8_f32 + v5 * a1->f0xb8_f32 + v7 * a1->f0xd8_f32 + a1->f0xe8_f32 * 0.0f;
                v11 = v9 * v9 + v8 * v8 + v10 * v10;
                if (!(v11 > 0.0f)) {
                    v12 = 0;
                    v13 = 0.0f;
                    v14 = 0.0f;
                } else {
                    v15 = 1.0f / f32_sqrt(v11);
                    v12 = (uint128_t)as_u32(v8 * v15);
                    v13 = v9 * v15;
                    v14 = v10 * v15;
                }
                if (0.0f > a1->f0xf0_f32) {
                    v13 = v13 * -1.0f;
                    v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) * -1.0f), 0, 32);
                    v14 = v14 * -1.0f;
                }
                v16 = *(float_u *)(v4 + 12);
                v17 = v6 * v16;
                v18 = v7 * v16;
                v19 = v5 * v16;
                v20 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(v13), 0, 32);
                v21 = insert128(v_shuffle32x4(v20, v20, 2, 1, 4, 7), as_u32(v14), 0, 32);
                v22 = insert128(v_shuffle32x4(v21, v21, 3, 1, 6, 4), as_u32((v17 * a1->f0x34_f32 + v19 * a1->f0x24_f32 + v18 * a1->f0x44_f32 + a1->f0x54_f32) * v13 + (v17 * a1->f0x30_f32 + v19 * a1->f0x20_f32 + v18 * a1->f0x40_f32 + a1->f0x50_f32) * as_f32((uint32_t)v12) + (v17 * a1->f0x38_f32 + v19 * a1->f0x28_f32 + v18 * a1->f0x48_f32 + a1->f0x58_f32) * v14), 0, 32);
                *(uint128_u *)v4 = v_shuffle32x4(v22, v22, 1, 2, 7, 4);
            }
            v23 = (int32_t)a1->f0x70_32;
            if ((*(uint32_u *)(a1->f0x600_64 + (v23 << 2)) & 0x40000000) != 0) {
                v24 = v4 + 4;
                v25 = *(uint32_u *)v24;
                v26 = v4 + 8;
                v27 = *(uint32_u *)v26;
                v28 = v4 + 12;
                v29 = *(uint32_u *)v28;
                *(uint32_u *)v4 = *(uint32_u *)v4 ^ 0x80000000;
                *(uint32_u *)v24 = v25 ^ 0x80000000;
                *(uint32_u *)v26 = v27 ^ 0x80000000;
                *(uint32_u *)v28 = v29 ^ 0x80000000;
                v23 = a1->f0x70_32;
            }
            v30 = *(float_u *)v4;
            if (!(0.0f > v30)) {
                v31 = v30 > 0.0f ? (uint32_t)2 : 0;
            } else {
                v31 = 1;
            }
            v32 = *(float_u *)(v4 + 4);
            if (!(0.0f > v32)) {
                v33 = v32 > 0.0f ? (uint32_t)8 : 0;
            } else {
                v33 = 4;
            }
            v34 = *(float_u *)(v4 + 8);
            if (!(0.0f > v34)) {
                v35 = v34 > 0.0f ? (uint32_t)32 : 0;
            } else {
                v35 = 16;
            }
            *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v23 << 2) + 1280) = v33 | v31 | v35;
            a1->f0x70_32 = a1->f0x70_32 + 1;
            v2 = (int32_t)a1->f0x70_32;
            v1 = a1->f0x600_64;
        } while (*(uint32_u *)(v1 + (v2 << 2)) != -1);
    }
    v36 = *(uint64_u *)(a1->f0x8_64 + 224) + ((int64_t)(int32_t)(a2->f0x30_32 + (uint32_t)v2) << 2);
    a1->f0x80_32 = *(uint32_u *)(v36 + 4);
    a1->f0x84_32 = *(uint32_u *)(v36 + 8);
    a1->f0x88_32 = *(uint32_u *)(v36 + 12);
    a1->f0x8c_32 = *(uint32_u *)(v36 + 16);
    a1->f0x90_32 = *(uint32_u *)(v36 + 20);
    a1->f0x94_32 = *(uint32_u *)(v36 + 24);
    return;
}
