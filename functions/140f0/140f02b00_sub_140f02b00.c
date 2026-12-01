/* sub_140f02b00 @ 0x140f02b00
 * 515 bytes, 30 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140f02b00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f02b00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f02b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[32];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02b00_0) == 208, "");

struct s_140f02b00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f02b00_1) == 12, "");

// 0x140f02b00 sub_140f02b00 (515 bytes)
// likely: the result (heuristic)
struct s_140f02b00_1 *sub_140f02b00(struct s_140f02b00_0 *a1, struct s_140f02b00_1 *a2)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint64_t v6;

    v1 = a1->f0x8c_f32;
    v2 = a1->f0x90_f32;
    if ((a1->f0x94_8 & 1) == 0) {
        v3 = as_f32(a1->f0x88_32 ^ 0x80000000);
        v4 = as_f32(as_u32(v1) ^ 0x80000000);
        v5 = as_f32((uint32_t)((uint128_t)as_u32(v2) ^ 0x80000000));
    } else {
        v6 = a1->f0x98_64;
        v3 = as_f32((uint32_t)v6);
        v4 = as_f32((uint32_t)(v6 >> 32));
        v5 = as_f32(a1->f0xa0_32);
    }
    v7 = a1->f0x88_f32;
    v8 = a1->f0xc4_f32;
    if (!(v7 > v3)) {
        v9 = 0.0f;
    } else {
        v10 = (v3 + v7) * 0.5f;
        v11 = v7 - v10;
        v12 = v10 - v3;
        if (!(v8 > v10) || !(v11 > 0.0f)) {
            if (!(v10 > v8)) {
                v9 = 0.0f;
            } else if (!(v12 > 0.0f)) {
                v9 = 0.0f;
            } else {
                v9 = f32_min_x86((v10 - v8) / v12, 1.0f) * -1.0f;
            }
        } else {
            v9 = f32_min_x86((v8 - v10) / v11, 1.0f);
        }
    }
    v13 = a1->f0xc8_f32;
    if (!(v1 > v4)) {
        v14 = 0.0f;
    } else {
        v15 = (v1 + v4) * 0.5f;
        v16 = v1 - v15;
        v17 = v15 - v4;
        if (!(v13 > v15) || !(v16 > 0.0f)) {
            if (!(v15 > v13)) {
                v14 = 0.0f;
            } else if (!(v17 > 0.0f)) {
                v14 = 0.0f;
            } else {
                v14 = f32_min_x86((v15 - v13) / v17, 1.0f) * -1.0f;
            }
        } else {
            v14 = f32_min_x86((v13 - v15) / v16, 1.0f);
        }
    }
    v18 = a1->f0xcc_f32;
    if (!(v2 > v5)) {
        v19 = 0.0f;
    } else {
        v20 = (v5 + v2) * 0.5f;
        v21 = v2 - v20;
        v22 = v20 - v5;
        if (!(v18 > v20) || !(v21 > 0.0f)) {
            if (!(v20 > v18)) {
                v19 = 0.0f;
            } else if (!(v22 > 0.0f)) {
                v19 = 0.0f;
            } else {
                v19 = f32_min_x86((v20 - v18) / v22, 1.0f) * -1.0f;
            }
        } else {
            v19 = f32_min_x86((v18 - v20) / v21, 1.0f);
        }
    }
    a2->f0x0_f32 = v9;
    a2->f0x4_f32 = v14;
    a2->f0x8_32 = as_u32(v19);
    return a2;
}
