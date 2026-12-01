/* sub_140b5a800 @ 0x140b5a800
 * 1066 bytes, 8 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5a8cd rand (import)
 *   0x140b5a91d rand (import)
 *   0x140b5aa05 rand (import)
 *   0x140b5aa17 rand (import)
 *   0x140b5aa2e cosf (import)
 *   0x140b5aa55 rand (import)
 *   0x140b5aa67 rand (import)
 *   0x140b5aa7e sinf (import)
 *   0x140b5aba3 sub_140b45fe0
 *   0x140b5aba8 rand (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140b5a800(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d54898; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x258_8, f0x280_32, f0x284_32, f0x288_32, … (19 in all) */

struct s_140b5a800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b5a800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5a800_32) == 624, "");

struct s_140b5a800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[384];
    union { uint32_t f0x28c_32; float f0x28c_f32; };
    uint8_t _pad_0x290[104];
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5a800_33) == 768, "");

// 0x140b5a800 sub_140b5a800 (1066 bytes)
// likely: the result (heuristic)
float sub_140b5a800(struct class_141d54898 *a1, float a2)
{
    struct s_140b5a800_33 *v1, *v10, *v24, *v27, *v31;
    float v2, v3, v4, v5, v6, v8, v11, v12, v15, v16, v17, v18, v19, v22, v23, v25, v28, v29, v34;
    uint128_t v7, v9, v13, v20, v21, v33;
    struct s_140b5a800_32 *v14;
    uint64_t v26;
    uint32_t v30, v32;
    uint64_t local_a8;
    uint32_t local_a0;

    v1 = *(ptr_u *)(a1->f0x2c0_64 + 616);
    v2 = 1.0f / a1->f0x28c_f32;
    v3 = v1->f0x28c_f32;
    v4 = v1->f0x2f8_f32 / v3;
    v5 = v1->f0x2fc_f32 / v3;
    v6 = a1->f0x2b8_f32 - a2;
    a1->f0x2b8_f32 = v6;
    if (!(0.0f > v6)) {
        return as_f32((uint32_t)(uint128_t)as_u32(v6));
    }
    v7 = (uint128_t)as_u32(v6);
    do {
        if ((a1->f0x258_8 & 2) == 0) {
            v8 = (float)(int32_t)rand(v7) /* likely */ / 32767.0f;
            v9 = cosf((float)(int32_t)rand() /* likely */ / 32767.0f * 6.2831855f) /* likely */;
            v10 = *(ptr_u *)(a1->f0x2c0_64 + 616);
            v11 = v8 * a1->f0x280_f32 * as_f32((uint32_t)v9) / v10->f0x28c_f32;
            v12 = (float)(int32_t)rand(v10) /* likely */ / 32767.0f;
            v13 = sinf((float)(int32_t)rand() /* likely */ / 32767.0f * 6.2831855f) /* likely */;
            v14 = (struct s_140b5a800_32 *)a1->f0x2c0_64;
            v15 = *(float_u *)(v14->f0x268_64 + 652);
            v16 = v12 * a1->f0x280_f32 * as_f32((uint32_t)v13) / v15;
            v17 = (float)((int32_t)f32_to_i32_nearest(v11 + v11 + 0.5f) >> 1) * v15;
            v18 = (float)((int32_t)f32_to_i32_nearest(v16 + v16 + 0.5f) >> 1) * v15;
            v19 = v18 * a1->f0xe8_f32 + v17 * a1->f0xd8_f32 + a1->f0xf8_f32 * 0.0f + a1->f0x108_f32;
            v20 = (uint128_t)as_u32(v18 * a1->f0xe0_f32 + v17 * a1->f0xd0_f32 + a1->f0xf0_f32 * 0.0f + a1->f0x100_f32);
            v21 = (uint128_t)as_u32(v18 * a1->f0xe4_f32 + v17 * a1->f0xd4_f32 + a1->f0xf4_f32 * 0.0f + a1->f0x104_f32);
        } else {
            v22 = (float)(int32_t)rand(v7) /* likely */ / 32767.0f * v4;
            v23 = v22 + v22 + 0.5f;
            v24 = *(ptr_u *)(a1->f0x2c0_64 + 616);
            v25 = ((float)((int32_t)f32_to_i32_nearest(v23) >> 1) - v4 * 0.5f) * v24->f0x28c_f32;
            v26 = rand(v24, v23) /* likely */;
            v14 = (struct s_140b5a800_32 *)a1->f0x2c0_64;
            v27 = (struct s_140b5a800_33 *)v14->f0x268_64;
            v28 = (float)(int32_t)v26 / 32767.0f * v5;
            v29 = ((float)((int32_t)f32_to_i32_nearest(v28 + v28 + 0.5f) >> 1) - v5 * 0.5f) * v27->f0x28c_f32;
            v19 = v29 * v27->f0xe8_f32 + v25 * v27->f0xd8_f32 + v27->f0xf8_f32 * 0.0f + v27->f0x108_f32;
            v20 = (uint128_t)as_u32(v29 * v27->f0xe0_f32 + v25 * v27->f0xd0_f32 + v27->f0xf0_f32 * 0.0f + v27->f0x100_f32);
            v21 = (uint128_t)as_u32(v29 * v27->f0xe4_f32 + v25 * v27->f0xd4_f32 + v27->f0xf4_f32 * 0.0f + v27->f0x104_f32);
        }
        v30 = a1->f0x288_32;
        v31 = (struct s_140b5a800_33 *)v14->f0x268_64;
        local_a0 = as_u32(v19);
        v32 = a1->f0x284_32;
        local_a8 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
        sub_140b45fe0(v31, &local_a8, v30, v32, 1);
        v33 = v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */);
        v34 = (as_f32((uint32_t)v33) / 32767.0f + 0.5f) * v2 + a1->f0x2b8_f32;
        v7 = insert128(v33, as_u32(v34), 0, 32);
        a1->f0x2b8_f32 = v34;
    } while (0.0f > v34);
    return as_f32((uint32_t)v7);
}
