/* sub_14189f640 @ 0x14189f640
 * 753 bytes, 6 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189f767 cosf (import)
 *   0x14189f772 sinf (import)
 *   0x14189f7b8 cosf (import)
 *   0x14189f7c4 sinf (import)
 *   0x14189f89a sub_14180a360
 *   0x14189f8af sub_14180a360
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14189f640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14189f640_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189f640_2) == 12, "");

struct s_14189f640_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189f640_1) == 12, "");

struct s_14189f640_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189f640_3) == 12, "");

struct s_14189f640_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189f640_32) == 12, "");

// 0x14189f640 sub_14189f640 (753 bytes)
// likely: the result (heuristic)
int32_t sub_14189f640(void *a1, struct s_14189f640_1 *a2, struct s_14189f640_2 *a3, struct s_14189f640_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    struct s_14189f640_32 *v1;
    uint32_t v2, v3, v4, v9;
    int32_t v5;
    float v6, v7, v8, v13, v14, v18, v19, v20, v21, v22, v23, v24, v26;
    uint128_t v10, v11, v12, v15, v16, v17;
    uint64_t v25;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3->f0x0_32;
    local_f4 = a3->f0x4_32;
    local_e8 = a3->f0x8_32;
    shadow_1 = a4->f0x0_32;
    v1 = (struct s_14189f640_32 *)a5;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_32;
    local_f8 = a4->f0x4_32;
    local_ec = a4->f0x8_32;
    shadow_3 = v1->f0x0_32;
    local_f0 = v1->f0x4_32;
    v5 = a10;
    local_e4 = v1->f0x8_32;
    *(uint32_u *)&a5 = 0;
    if (v5 < 1) {
        v6 = 0.3f;
    } else {
        v6 = 3.1415927f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5));
    }
    v7 = as_f32(a6);
    v8 = as_f32(a7);
    v9 = a9;
    v10 = 0;
    for (;;) {
        v11 = cosf(v10) /* likely */;
        v12 = sinf(v10) /* likely */;
        local_d0 = v2;
        local_cc = v3;
        v13 = as_f32((uint32_t)v11) * v8 * as_f32((uint32_t)v11);
        local_c8 = v4;
        v14 = as_f32((uint32_t)v12) * v7 * as_f32((uint32_t)v12) + v13;
        v15 = (uint128_t)as_u32(v7 * v8 / v14);
        v16 = cosf(v15, insert128(v11, as_u32(v13), 0, 32), insert128(v12, as_u32(v14), 0, 32)) /* likely */;
        v17 = sinf(v15) /* likely */;
        v18 = as_f32(a8);
        v19 = as_f32((uint32_t)v16) * v18;
        v20 = as_f32((uint32_t)v17) * as_f32((uint32_t)v11) * v18;
        v21 = as_f32((uint32_t)v17) * as_f32((uint32_t)v12) * v18;
        v22 = as_f32(local_f8) * v20 + as_f32(local_f4) * v19 + as_f32(local_f0) * v21;
        v23 = as_f32(local_ec) * v20 + as_f32(local_e8) * v19;
        v24 = as_f32(local_e4) * v21;
        local_e0 = as_u32(as_f32(shadow_1) * v20 + as_f32(shadow_2) * v19 + as_f32(shadow_3) * v21 + a2->f0x0_f32);
        local_dc = as_u32(v22 + a2->f0x4_f32);
        local_d8 = as_u32(v23 + v24 + a2->f0x8_f32);
        sub_14180a360(a1, a2, &local_e0, v9);
        v25 = sub_14180a360(a1, &local_d0, &local_e0, v9);
        v26 = as_f32((uint32_t)a5) + v6;
        *(float_u *)&a5 = v26;
        if (v26 >= 6.2831855f) break;
        v10 = (uint128_t)as_u32(v26);
        v2 = local_e0;
        v3 = local_dc;
        v4 = local_d8;
    }
    return v25;
}
