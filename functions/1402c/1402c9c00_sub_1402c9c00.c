/* sub_1402c9c00 @ 0x1402c9c00
 * 398 bytes, 4 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c9d35 sqrtf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402c9c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402c9c00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[152];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9c00_0) == 176, "");

struct s_1402c9c00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9c00_2) == 68, "");

struct s_1402c9c00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c9c00_1) == 16, "");

// 0x1402c9c00 sub_1402c9c00 (398 bytes)
// likely: the result (heuristic)
struct s_1402c9c00_1 *sub_1402c9c00(struct s_1402c9c00_0 *a1, struct s_1402c9c00_1 *a2, struct s_1402c9c00_2 *a3)
{
    uint64_t v1, v2, v5, v7, v9;
    float v3, v4, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_78[32];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = (int32_t)a1->f0xac_32;
    v2 = (int32_t)a1->f0xa4_32;
    v3 = a1->f0x8_f32;
    v4 = (float)(int32_t)a3->f0x3c_32;
    v5 = (uint64_t)local_78 + ((int64_t)(int32_t)a1->f0xa8_32 << 2) + 32;
    *(float_u *)v5 = (float)(int32_t)a3->f0x28_32;
    v6 = a1->f0x0_f32;
    v7 = (uint64_t)local_78 + (v1 << 2) + 32;
    *(float_u *)v7 = (float)(int32_t)a3->f0x2c_32;
    v8 = a1->f0x4_f32;
    v9 = (uint64_t)local_78 + (v2 << 2) + 32;
    *(float_u *)v9 = (float)(int32_t)a3->f0x30_32;
    v10 = v3 * as_f32(local_50);
    v11 = v6 * as_f32(local_58);
    v12 = v8 * as_f32(local_54);
    *(float_u *)v5 = (float)(int32_t)a3->f0x38_32;
    v13 = (float)(int32_t)a3->f0x40_32;
    *(float_u *)v7 = v4;
    *(float_u *)v9 = v13;
    v14 = v8 * as_f32(local_54);
    v15 = v6 * as_f32(local_58);
    v16 = v3 * as_f32(local_50);
    v17 = v16 * v12 - v14 * v10;
    v18 = v15 * v10 - v16 * v11;
    v19 = v14 * v11 - v15 * v12;
    v20 = v19 * v19;
    v21 = v18 * v18 + v17 * v17 + v20;
    if (0.0f > v21) {
        v22 = as_f32((uint32_t)sqrtf(v21, v20, v21, v1) /* likely */);
    } else {
        v22 = f32_sqrt(v21);
    }
    v23 = 1.0f / v22;
    a2->f0x0_f32 = v23 * v17;
    a2->f0x4_f32 = v23 * v18;
    a2->f0x8_f32 = v23 * v19;
    a2->f0xc_32 = 0;
    return a2;
}
