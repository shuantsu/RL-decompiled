/* sub_140f3bda0 @ 0x140f3bda0
 * 512 bytes, 8 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3be02 sub_1405752d0
 *   0x140f3be14 rand (import)
 *   0x140f3be55 rand (import)
 *   0x140f3be8e rand (import)
 *   0x140f3bf1b rand (import)
 *   0x140f3bf38 rand (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f3bda0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5d58; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x280_32, f0x284_32, f0x288_32, f0x298_64, f0x2a0_32, f0x2ac_32, f0x2b0_32 */

struct s_140f3bda0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3bda0_1) == 48, "");

struct s_140f3bda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3bda0_32) == 628, "");

struct s_140f3bda0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3bda0_33) == 12, "");

// 0x140f3bda0 sub_140f3bda0 (512 bytes)
// likely: the result (heuristic)
float sub_140f3bda0(struct class_141eb5d58 *a1, struct s_140f3bda0_1 *a2)
{
    struct s_140f3bda0_32 *v1;
    uint64_t v2, v7, v16, v22, v26, v27;
    float v3, v18, v19, v20, v21, v28, v29;
    uint128_t v4;
    void *v5;
    struct s_140f3bda0_33 *v6;
    int32_t v8, v9, v11, v12, v14, v15, v23, v24;
    uint32_t v10, v13, v17, v25;
    uint8_t local_48[8];
    uint8_t local_38[16];

    v1 = (struct s_140f3bda0_32 *)a1->f0x298_64;
    v2 = a1->f0x90_64;
    v3 = as_f32(a1->f0x98_32);
    *(uint64_u *)local_48 = v2;
    if (v1 == NULL || (int32_t)v1->f0x270_32 < 1) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)v1->f0x268_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            v6 = (struct s_140f3bda0_33 *)sub_1405752d0(v5, local_38, 0.0f);
            v7 = v6->f0x0_64;
            v3 = as_f32(v6->f0x8_32);
            *(uint64_u *)local_48 = v7;
            v4 = v7;
        }
    }
    v8 = (uint32_t)rand(v4) /* likely */;
    v9 = v8 / 200;
    v10 = v8 % 200 - 100;
    a2->f0x24_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v10)) * 0.01f;
    v11 = (uint32_t)rand((uint32_t)(v9 * 200), (uint32_t)v9, v10) /* likely */;
    v12 = v11 / 200;
    v13 = v11 % 200 - 100;
    a2->f0x28_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v13)) * 0.01f;
    v14 = (uint32_t)rand((uint32_t)(v12 * 200), (uint32_t)v12, v13) /* likely */;
    v15 = v14 / 200;
    v16 = (uint32_t)(v15 * 200);
    v17 = v14 % 200 - 100;
    v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)v17)) * 0.01f;
    a2->f0x2c_f32 = v18;
    v19 = v18 * a1->f0x288_f32 + v3;
    v20 = a1->f0x284_f32 * a2->f0x28_f32 + *(float_u *)&local_48[4];
    a2->f0xc_f32 = a2->f0x24_f32 * a1->f0x280_f32 + *(float_u *)local_48;
    a2->f0x10_f32 = v20;
    a2->f0x14_f32 = v19;
    v21 = a1->f0x2a0_f32;
    if (f32_unordered(v21, 0.0f) || f32_lessgreater(v21, 0.0f)) {
        v22 = rand(v16, (uint32_t)v15, v17) /* likely */;
        v23 = f32_to_i32_trunc(a1->f0x2a0_f32);
        v24 = (int32_t)v22 % v23;
        v25 = v_sitof32x4((uint128_t)(uint32_t)v24);
        v16 = (uint32_t)v23;
        v26 = (uint32_t)v24;
    } else {
        v25 = 0;
        v26 = (uint32_t)v15;
    }
    a2->f0x4_32 = v25;
    v27 = rand(v16, v26) /* likely */;
    v28 = a1->f0x2ac_f32;
    v29 = a1->f0x2b0_f32 - v28;
    a2->f0x8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)v27 % 100))) * 0.01f * v29 + v28;
    return v29;
}
