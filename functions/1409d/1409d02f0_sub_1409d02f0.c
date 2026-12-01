/* sub_1409d02f0 @ 0x1409d02f0
 * 801 bytes, 4 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d03b6 sub_1409d4760
 *   0x1409d0457 sub_140a12b20
 *   0x1409d04b0 sub_140a12b20
 *   0x1409d0506 sub_140a12b20
 *   0x1409d0553 sub_140a12b20
 *   0x1409d058c sub_140a129b0
 *   0x1409d05c3 sub_140a129b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fef00 g_1424fef00 read 8
 * interface:
 *   signature: void sub_1409d02f0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i32 a12@stack+0x68)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409d02f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_1409d02f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d02f0_0) == 48, "");

struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d02f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d02f0_32) == 28, "");

// 0x1409d02f0 sub_1409d02f0 (801 bytes)
// likely: that there is no result (heuristic)
void sub_1409d02f0(struct s_1409d02f0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint32_t a13)
{
    uint64_t v1, v4, v5, v24;
    uint32_t v2, v9;
    uint128_t v3;
    float v6, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21;
    struct s_140a124b0_0 *v7;
    struct s_1409d02f0_32 *v8;
    int64_t v18, v20, v22, v23;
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
    v2 = a13;
    v3 = *(uint128_u *)a11;
    v4 = a12;
    *(uint128_u *)local_f8 = v3;
    v5 = v4 != 0 ? v4 : v1;
    v6 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7)) * a1->f0x0_f32;
    local_b8 = 0;
    *(float_u *)&local_f8[12] = v6;
    local_d8 = 0;
    local_c8 = 0;
    v7 = (struct s_140a124b0_0 *)sub_1409d4760(a1, 1, 0, v5, v2, &local_d8);
    v8 = (struct s_1409d02f0_32 *)a1->f0x28_64;
    if (v8 == NULL) {
        v9 = 0xffffffff;
    } else {
        v9 = v8->f0x18_32;
    }
    v10 = as_f32(a7);
    v11 = as_f32(a8);
    *(float_u *)&a11 = v10;
    v12 = a2 + as_f32(a5);
    v13 = a3 + as_f32(a6);
    v14 = a3 * a4;
    local_e0 = 0;
    v15 = a2 * a4 + 0.0f;
    local_118 = v9;
    *(float_u *)((uint8_t *)&a11 + 4) = v11;
    local_e4 = as_u32(v14);
    local_dc = as_u32(a4);
    v16 = v12 * a4 + 0.0f;
    local_e8 = as_u32(v15);
    v17 = v13 * a4;
    v18 = sub_140a12b20(v7, &local_e8, &a11, local_f8);
    *(float_u *)((uint8_t *)&a11 + 4) = v11;
    v19 = v10 + as_f32(a9);
    local_e8 = as_u32(v16);
    local_e4 = as_u32(v14);
    local_dc = as_u32(a4);
    local_e0 = 0;
    *(float_u *)&a11 = v19;
    local_118 = v9;
    v20 = sub_140a12b20(v7, &local_e8, &a11, local_f8);
    v21 = v11 + as_f32(a10);
    *(float_u *)&a11 = v10;
    local_e8 = as_u32(v15);
    local_e4 = as_u32(v17);
    local_dc = as_u32(a4);
    *(float_u *)((uint8_t *)&a11 + 4) = v21;
    local_e0 = 0;
    local_118 = v9;
    v22 = sub_140a12b20(v7, &local_e8, &a11, local_f8);
    *(float_u *)&a11 = v19;
    *(float_u *)((uint8_t *)&a11 + 4) = v21;
    local_e8 = as_u32(v16);
    local_e4 = as_u32(v17);
    local_dc = as_u32(a4);
    local_e0 = 0;
    local_118 = v9;
    v23 = (uint32_t)sub_140a12b20(v7, &local_e8, &a11, local_f8);
    local_b8 = 0;
    v24 = (uint32_t)v18;
    local_d8 = 0;
    local_c8 = 0;
    sub_140a129b0(v7, v24, (uint32_t)v20, v23, v5, v2, &local_d8);
    local_b8 = 0;
    local_d8 = 0;
    local_c8 = 0;
    sub_140a129b0(v7, v24, v23, (uint32_t)v22, v5, v2, &local_d8);
    return;
}
