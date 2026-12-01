/* sub_141902ec0 @ 0x141902ec0
 * 764 bytes, 9 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141903028 rand (import)
 *   0x141903046 rand (import)
 *   0x1419030f5 sub_141901ea0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141902ec0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419019c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141902ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[28];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902ec0_0) == 88, "");

struct s_141902ec0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902ec0_3) == 12, "");

struct s_141902ec0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902ec0_2) == 25, "");

struct s_141902ec0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902ec0_32) == 12, "");

// 0x141902ec0 sub_141902ec0 (764 bytes)
// likely: the result (heuristic)
int8_t sub_141902ec0(struct s_141902ec0_0 *a1, uint64_t a2, struct s_141902ec0_2 *a3, struct s_141902ec0_3 *a4, uint64_t a5)
{
    uint64_t rax; // = rax at entry
    float v1, v2, v3, v4, v5, v9, v10, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26,
        v27, v32;
    uint128_t v6, v7, v8;
    struct s_141902ec0_32 *v11;
    uint64_t v18, v20, v28;
    uint32_t v29, v30, v31;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = a1->f0x38_f32;
    v2 = a3->f0x0_f32 - a4->f0x0_f32;
    v3 = a3->f0x4_f32 - a4->f0x4_f32;
    v4 = a3->f0x8_f32 - a4->f0x8_f32;
    v5 = f32_sqrt(v2 * v2 + v3 * v3 + v4 * v4);
    if (!f32_lessgreater(v5, 0.0f)) {
        v6 = (uint128_t)as_u32(v2);
        v7 = (uint128_t)as_u32(v3);
        v8 = (uint128_t)as_u32(v4);
    } else {
        v9 = 1.0f / v5;
        v6 = (uint128_t)as_u32(v2 * v9);
        v7 = (uint128_t)as_u32(v3 * v9);
        v8 = (uint128_t)as_u32(v4 * v9);
    }
    v10 = f32_min_x86(v5, v1 * 5.0f);
    if (v1 > v10) {
        return 1;
    }
    v11 = (struct s_141902ec0_32 *)a5;
    v12 = 0.0f;
    for (;;) {
        v13 = a1->f0x14_f32;
        v14 = v10 - (v1 + v12);
        v15 = as_f32((uint32_t)v6) * v14 + a4->f0x0_f32;
        v16 = as_f32((uint32_t)v7) * v14 + a4->f0x4_f32;
        v17 = as_f32((uint32_t)v8) * v14 + a4->f0x8_f32;
        local_b8 = as_u32(v15);
        local_b4 = as_u32(v16);
        local_b0 = as_u32(v17);
        v18 = rand(v14, insert128(v6, as_u32(v15), 0, 32), insert128(v7, as_u32(v16), 0, 32), insert128(v8, as_u32(v17), 0, 32)) /* likely */;
        v19 = a1->f0x18_f32;
        v20 = rand() /* likely */;
        v21 = as_f32(as_u32(v13) ^ 0x80000000);
        v22 = as_f32(as_u32(v19) ^ 0x80000000);
        v23 = (v13 - v21) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) * 3.0517578e-5f + v21;
        v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v20)) * 3.0517578e-5f * (v19 - v22) + v22;
        v25 = v23 * a1->f0x48_f32 + v24 * a1->f0x54_f32;
        v26 = as_f32(local_b4) + (v23 * a1->f0x44_f32 + v24 * a1->f0x50_f32);
        local_b8 = as_u32(as_f32(local_b8) + (v23 * a1->f0x40_f32 + v24 * a1->f0x4c_f32));
        v27 = as_f32(local_b0) + v25;
        local_b4 = as_u32(v26);
        local_b0 = as_u32(v27);
        v28 = sub_141901ea0(a1, &local_b8, v11);
        if ((uint8_t)v28 == 0) break;
        v29 = local_b8;
        v30 = local_b4;
        a3->f0x18_8 = 1;
        a3->f0x0_32 = v29;
        a3->f0x8_32 = local_b0;
        a3->f0x4_32 = v30;
        a3->f0xc_32 = v11->f0x0_32;
        a3->f0x10_32 = v11->f0x4_32;
        v31 = v11->f0x8_32;
        a3->f0x14_32 = v31;
        v1 = a1->f0x38_f32;
        v32 = v12 + v1;
        if (v1 + v32 > v10) {
            rax = v31;
            return 1;
        }
        v12 = v32;
    }
    return 0;
}
