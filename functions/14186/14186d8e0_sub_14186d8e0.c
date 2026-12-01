/* sub_14186d8e0 @ 0x14186d8e0
 * 361 bytes, 6 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186d96f sinf (import)
 *   0x14186d99f cosf (import)
 *   0x14186d9b5 sub_140b0e4c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14186d8e0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186d8e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d8e0_1) == 16, "");

struct s_14186d8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[740];
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186d8e0_0) == 752, "");

// 0x14186d8e0 sub_14186d8e0 (361 bytes)
// likely: the result; parameter a3 (heuristic)
uint128_t sub_14186d8e0(struct s_14186d8e0_0 *a1, struct s_14186d8e0_1 *a2, float a3)
{
    uint64_t r8; // = r8 at entry
    float v1, v2, v3, v4, v5, v6, v8, v10, v11, v12, v13, v14, v15, v16;
    uint128_t v7, v9, v17;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = a1->f0x2e4_f32;
    v2 = a1->f0x2e8_f32;
    v3 = a1->f0x2ec_f32;
    v4 = v2 * v2;
    v5 = v3 * v3;
    v6 = v1 * v1 + v4 + v5;
    if (!f32_lessgreater(v6, 0.0f)) {
        v7 = (uint128_t)as_u32(v4);
    } else {
        v8 = f32_sqrt(v6);
        v9 = (uint128_t)as_u32(v8 * a3 * 0.5f);
        v10 = as_f32((uint32_t)sinf(v9, v5, r8, v6) /* likely */) / v8;
        local_78 = as_u32(v1 * v10);
        local_74 = as_u32(v2 * v10);
        local_70 = as_u32(v3 * v10);
        local_6c = (uint32_t)cosf(v9) /* likely */;
        sub_140b0e4c0(a2, &local_78, a2);
        v11 = a2->f0x8_f32;
        v12 = a2->f0x4_f32;
        v13 = a2->f0x0_f32;
        v14 = a2->f0xc_f32;
        v15 = v12 * v12;
        v16 = f32_sqrt(v13 * v13 + v15 + v11 * v11 + v14 * v14);
        if (!f32_lessgreater(v16, 0.0f)) {
            v7 = (uint128_t)as_u32(v15);
        } else {
            v17 = insert128(0x3f800000, as_u32(1.0f / v16), 0, 32);
            v7 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v7);
        }
    }
    return v7;
}
