/* sub_1409cffc0 @ 0x1409cffc0
 * 807 bytes, 4 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d008c sub_1409d4760
 *   0x1409d012d sub_140a12b20
 *   0x1409d0186 sub_140a12b20
 *   0x1409d01dc sub_140a12b20
 *   0x1409d0229 sub_140a12b20
 *   0x1409d0262 sub_140a129b0
 *   0x1409d0299 sub_140a129b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fef00 g_1424fef00 read 8
 * interface:
 *   signature: void sub_1409cffc0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i32 a12@stack+0x68)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409cffc0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_1409cffc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cffc0_0) == 48, "");

struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409cffc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cffc0_32) == 28, "");

// 0x1409cffc0 sub_1409cffc0 (807 bytes)
// likely: that there is no result (heuristic)
void sub_1409cffc0(struct s_1409cffc0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint32_t a13)
{
    uint64_t v1, v3, v4, v25;
    uint128_t v2;
    uint32_t v5, v7, v10;
    float v6, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22;
    struct s_140a124b0_0 *v8;
    struct s_1409cffc0_32 *v9;
    int64_t v19, v21, v23, v24;
    uint32_t local_118;
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;

    v1 = *(uint64_u *)&g_1424fef00;
    v2 = *(uint128_u *)a11;
    v3 = a12;
    *(uint128_u *)local_f8 = v2;
    v4 = v3 != 0 ? v3 : v1;
    v5 = a13;
    a13 = -v5;
    v6 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) * a1->f0x0_f32;
    v7 = (uint32_t)-(int32_t)(v5 != 0) & 2;
    local_b8 = 0;
    *(float_u *)&local_f8[12] = v6;
    local_d8 = 0;
    local_c8 = 0;
    v8 = (struct s_140a124b0_0 *)sub_1409d4760(a1, 1, 0, v4, v7, &local_d8);
    v9 = (struct s_1409cffc0_32 *)a1->f0x28_64;
    if (v9 == NULL) {
        v10 = 0xffffffff;
    } else {
        v10 = v9->f0x18_32;
    }
    v11 = as_f32(a7);
    v12 = as_f32(a8);
    *(float_u *)&a11 = v11;
    v13 = a2 + as_f32(a5);
    v14 = a3 + as_f32(a6);
    v15 = a3 * a4;
    local_e0 = 0;
    v16 = a2 * a4 + 0.0f;
    local_118 = v10;
    *(float_u *)((uint8_t *)&a11 + 4) = v12;
    local_e4 = as_u32(v15);
    local_dc = as_u32(a4);
    v17 = v13 * a4 + 0.0f;
    local_e8 = as_u32(v16);
    v18 = v14 * a4;
    v19 = sub_140a12b20(v8, &local_e8, &a11, local_f8);
    *(float_u *)((uint8_t *)&a11 + 4) = v12;
    v20 = v11 + as_f32(a9);
    local_e8 = as_u32(v17);
    local_e4 = as_u32(v15);
    local_dc = as_u32(a4);
    local_e0 = 0;
    *(float_u *)&a11 = v20;
    local_118 = v10;
    v21 = sub_140a12b20(v8, &local_e8, &a11, local_f8);
    v22 = v12 + as_f32(a10);
    *(float_u *)&a11 = v11;
    local_e8 = as_u32(v16);
    local_e4 = as_u32(v18);
    local_dc = as_u32(a4);
    *(float_u *)((uint8_t *)&a11 + 4) = v22;
    local_e0 = 0;
    local_118 = v10;
    v23 = sub_140a12b20(v8, &local_e8, &a11, local_f8);
    *(float_u *)&a11 = v20;
    *(float_u *)((uint8_t *)&a11 + 4) = v22;
    local_e8 = as_u32(v17);
    local_e4 = as_u32(v18);
    local_dc = as_u32(a4);
    local_e0 = 0;
    local_118 = v10;
    v24 = (uint32_t)sub_140a12b20(v8, &local_e8, &a11, local_f8);
    local_b8 = 0;
    v25 = (uint32_t)v19;
    local_d8 = 0;
    local_c8 = 0;
    sub_140a129b0(v8, v25, (uint32_t)v21, v24, v4, v7, &local_d8);
    local_b8 = 0;
    local_d8 = 0;
    local_c8 = 0;
    sub_140a129b0(v8, v25, v24, (uint32_t)v23, v4, v7, &local_d8);
    return;
}
