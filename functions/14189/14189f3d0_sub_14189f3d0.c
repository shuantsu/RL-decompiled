/* sub_14189f3d0 @ 0x14189f3d0
 * 612 bytes, 5 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189f494 sinf (import)
 *   0x14189f4bd cosf (import)
 *   0x14189f51b sub_14180a360
 *   0x14189f557 sinf (import)
 *   0x14189f580 cosf (import)
 *   0x14189f5db sub_14180a360
 *   0x14189f5ee sub_14180a360
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14189f3d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14189f3d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189f3d0_1) == 12, "");

struct s_14189f3d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189f3d0_3) == 12, "");

struct s_14189f3d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189f3d0_2) == 12, "");

// 0x14189f3d0 sub_14189f3d0 (612 bytes)
// likely: the result (heuristic)
int32_t sub_14189f3d0(void *a1, struct s_14189f3d0_1 *a2, struct s_14189f3d0_2 *a3, struct s_14189f3d0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v3, v7, v20, v21;
    float v2, v5, v6, v8, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28;
    int32_t v4;
    uint128_t v9, v10, v11;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;

    v1 = a2->f0x4_32;
    v2 = as_f32(a5);
    local_88 = a2->f0x0_32;
    v3 = a2->f0x8_32;
    local_84 = v1;
    local_80 = v3;
    v4 = a9;
    if (v4 < 1) {
        v5 = 0.3f;
    } else {
        v5 = 3.1415927f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4));
    }
    v6 = as_f32(a6);
    v7 = a8;
    v8 = as_f32(a7);
    if (v2 >= v6) {
        v9 = v1;
    } else {
        v10 = (uint128_t)as_u32(v2);
        v11 = v1;
        do {
            v12 = as_f32((uint32_t)sinf(v10, v11) /* likely */) * v8;
            v13 = v12 * a4->f0x0_f32;
            v14 = v12 * a4->f0x4_f32;
            v15 = v12 * a4->f0x8_f32;
            v16 = as_f32((uint32_t)cosf(v10) /* likely */) * v8;
            v17 = v16 * a3->f0x4_f32 + a2->f0x4_f32 + v14;
            v18 = v16 * a3->f0x8_f32 + a2->f0x8_f32 + v15;
            local_98 = as_u32(v16 * a3->f0x0_f32 + a2->f0x0_f32 + v13);
            local_94 = as_u32(v17);
            local_90 = as_u32(v18);
            sub_14180a360(a1, &local_88, &local_98, v7);
            v19 = as_f32((uint32_t)v10) + v5;
            v20 = local_94;
            local_88 = local_98;
            v21 = local_90;
            local_84 = v20;
            local_80 = v21;
            v10 = insert128(v10, as_u32(v19), 0, 32);
            v11 = v20;
        } while (!(v19 >= v6));
        v9 = v20;
    }
    v22 = as_f32((uint32_t)sinf(v6, v9) /* likely */) * v8;
    v23 = v22 * a4->f0x0_f32;
    v24 = v22 * a4->f0x4_f32;
    v25 = v22 * a4->f0x8_f32;
    v26 = as_f32((uint32_t)cosf(v6) /* likely */) * v8;
    v27 = v26 * a3->f0x4_f32 + a2->f0x4_f32 + v24;
    v28 = v26 * a3->f0x8_f32 + a2->f0x8_f32 + v25;
    local_98 = as_u32(v26 * a3->f0x0_f32 + a2->f0x0_f32 + v23);
    local_94 = as_u32(v27);
    local_90 = as_u32(v28);
    sub_14180a360(a1, &local_88, &local_98, v7);
    return sub_14180a360(a1, &local_98, a2, v7);
}
