/* sub_14180ae20 @ 0x14180ae20
 * 828 bytes, 7 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180aef7 sinf (import)
 *   0x14180af07 cosf (import)
 *   0x14180afde sinf (import)
 *   0x14180aff3 cosf (import)
 *   0x14180b08c sub_14180b8a0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14180ae20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14180ae20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ae20_2) == 48, "");

struct s_14180ae20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14180ae20_32 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ae20_0) == 48, "");

struct s_14180ae20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180ae20_32) == 28, "");

// 0x14180ae20 sub_14180ae20 (828 bytes)
// likely: the result (heuristic)
float sub_14180ae20(struct s_14180ae20_0 *a1, uint32_t a2, struct s_14180ae20_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v4, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint32_t v3, v7, v31;
    int64_t v5;
    uint128_t v6, v8, v9, v11;
    uint64_t v30;
    struct s_14180ae20_32 *v32;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    v1 = as_f32(a5);
    v2 = (float)(int64_t)(uint64_t)a2;
    v3 = (uint8_t)a6 == 0 ? a2 : a2 >> 1;
    v4 = 6.2831855f / v2;
    if (v3 == 0) {
        return v2;
    }
    v5 = 0;
    v6 = insert128(0x40c90fdb, as_u32(v4), 0, 32);
    do {
        v7 = v5 + 1;
        v8 = (uint128_t)as_u32((float)v5 * as_f32((uint32_t)v6));
        v9 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(v7 != a2 ? v7 : 0) * as_f32((uint32_t)v6));
        v10 = as_f32((uint32_t)sinf(v8, v6) /* likely */) * v1;
        v11 = cosf(v8) /* likely */;
        v12 = a3->f0x4_f32;
        v13 = a3->f0x10_f32;
        v14 = a3->f0x0_f32;
        v15 = a3->f0xc_f32;
        v16 = as_f32((uint32_t)v11) * v1;
        v17 = a3->f0x20_f32 * 0.0f;
        v18 = a3->f0x8_f32 * 0.0f;
        v19 = a3->f0x14_f32 * 0.0f;
        v20 = a3->f0x18_f32;
        v21 = a3->f0x1c_f32;
        v22 = v14 * v10 + v12 * v16 + v18 + a3->f0x24_f32;
        local_d8 = as_u32(v22);
        v23 = v13 * v16 + v15 * v10 + v19 + a3->f0x28_f32;
        local_d4 = as_u32(v23);
        v24 = v21 * v16 + v20 * v10 + v17 + a3->f0x2c_f32;
        local_d0 = as_u32(v24);
        v25 = as_f32((uint32_t)sinf(v9, v23, insert128(v11, as_u32(v16), 0, 32), v22) /* likely */) * v1;
        v26 = as_f32((uint32_t)cosf(v9) /* likely */) * v1;
        v27 = v13 * v26 + v15 * v25 + v19 + a3->f0x28_f32;
        v28 = v14 * v25 + v12 * v26 + v18 + a3->f0x24_f32;
        v29 = v21 * v26 + v20 * v25 + v17 + a3->f0x2c_f32;
        v30 = a1->f0x20_64;
        if (a1->f0x28_64 <= v30) {
            v31 = (((int64_t)(v30 - a1->f0x18_64) / 28) << 1) + 2;
            sub_14180b8a0((void *)a1 + 24, v31);
        }
        v32 = (struct s_14180ae20_32 *)a1->f0x20_64;
        v32->f0x4_f32 = v23;
        v32->f0x0_f32 = v22;
        v32->f0x8_f32 = v24;
        v32->f0xc_f32 = v28;
        v32->f0x10_f32 = v27;
        v32->f0x14_f32 = v29;
        v32->f0x18_32 = a4;
        a1->f0x20_64 = a1->f0x20_64 + 28;
        v5 = v7;
        v6 = (uint128_t)as_u32(v4);
    } while (v7 < v3);
    return v22;
}
