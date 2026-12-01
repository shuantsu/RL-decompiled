/* sub_1402c6990 @ 0x1402c6990
 * 1009 bytes, 9 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c6a66 sinf (import)
 *   0x1402c6aa4 sqrtf (import)
 *   0x1402c6ad4 cosf (import)
 *   0x1402c6ae9 sub_14027f9b0
 *   0x1402c6d61 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1402c6990(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c34c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1402c6990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1402c6990_32 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6990_0) == 104, "");

struct s_1402c6990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6990_32) == 60, "");

// 0x1402c6990 sub_1402c6990 (1009 bytes)
// likely: the result (heuristic)
int32_t sub_1402c6990(struct s_1402c6990_0 *a1, int32_t a2)
{
    struct s_1402c6990_32 *v1;
    uint64_t v2, v3;
    float v4, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v42, v43;
    uint128_t v5, v9, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46, v47;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    v1 = (struct s_1402c6990_32 *)a1->f0x40_64;
    v2 = a2;
    v3 = v2 * 240 + a1->f0x60_64;
    v4 = *(float_u *)(v3 + 188);
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        v5 = (uint128_t)as_u32(v4 * 0.5f);
        v6 = v1->f0x18_f32;
        v7 = v1->f0x28_f32;
        v8 = v1->f0x38_f32;
        v9 = sinf(v5) /* likely */;
        v10 = v8 * v8;
        v11 = v7 * v7 + v6 * v6 + v10;
        if (0.0f > v11) {
            v12 = as_f32((uint32_t)sqrtf(v11, v10) /* likely */);
        } else {
            v12 = f32_sqrt(v11);
        }
        v13 = as_f32((uint32_t)v9) / v12;
        local_138 = as_u32(v6 * v13);
        local_134 = as_u32(v7 * v13);
        local_130 = as_u32(v8 * v13);
        local_12c = (uint32_t)cosf(v5) /* likely */;
        v2 = sub_14027f9b0(&local_f8, &local_138);
        v14 = v1->f0x20_f32;
        v15 = as_f32(local_f4);
        v16 = as_f32(local_f8);
        v17 = as_f32(local_f0);
        v18 = v1->f0x24_f32;
        v19 = v1->f0x28_f32;
        v20 = v1->f0x10_f32;
        v21 = v1->f0x30_f32;
        v22 = v1->f0x14_f32;
        v23 = v1->f0x34_f32;
        v24 = v1->f0x18_f32;
        *(uint32_u *)&local_128[12] = 0;
        *(uint32_u *)&local_118[12] = 0;
        local_148 = as_u32(v19);
        v25 = as_f32(local_e8);
        local_144 = as_u32(v14);
        local_140 = as_u32(v18);
        v26 = as_f32(local_e0);
        v27 = as_f32(local_e4);
        v28 = v19 * v15 + v24 * v16 + v1->f0x38_f32 * v17;
        v29 = as_f32(local_d4);
        v30 = v1->f0x38_f32;
        v31 = as_f32(local_148) * v27 + v24 * v25 + v30 * v26;
        v32 = as_f32(local_d8);
        v33 = as_f32(local_d0);
        v34 = as_f32(local_144);
        *(uint32_u *)&local_108[12] = 0;
        v35 = insert128(*(uint128_u *)local_128, as_u32(v14 * v15 + v20 * v16 + v21 * v17), 0, 32);
        v36 = insert128(v_shuffle32x4(v35, v35, 1, 0, 6, 7), as_u32(v18 * v15 + v22 * v16 + v23 * v17), 0, 32);
        v37 = insert128(*(uint128_u *)local_118, as_u32(v20 * v25 + v14 * v27 + v21 * v26), 0, 32);
        v38 = insert128(v_shuffle32x4(v36, v36, 2, 1, 4, 7), as_u32(v28), 0, 32);
        *(uint128_u *)(v3 + 96) = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
        v39 = *(uint128_u *)local_108;
        v40 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(v18 * v27 + v22 * v25 + v23 * v26), 0, 32);
        v41 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), as_u32(v31), 0, 32);
        v42 = as_f32(local_148) * v29;
        v43 = as_f32(local_140) * v29 + v22 * v32;
        *(uint128_u *)(v3 + 112) = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v44 = insert128(v39, as_u32(v34 * v29 + v20 * v32 + v21 * v33), 0, 32);
        v45 = insert128(v_shuffle32x4(v44, v44, 1, 0, 6, 7), as_u32(v43 + v23 * v33), 0, 32);
        v46 = insert128(v_shuffle32x4(v45, v45, 2, 1, 4, 7), as_u32(v42 + v24 * v32 + v30 * v33), 0, 32);
        v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    } else {
        *(uint128_u *)(v3 + 96) = *(uint128_u *)&v1->f0x10_32;
        *(uint128_u *)(v3 + 112) = *(uint128_u *)&v1->f0x20_32;
        v47 = *(uint128_u *)&v1->f0x30_32;
    }
    *(uint128_u *)(v3 + 128) = v47;
    return v2;
}
