/* sub_140a74970 @ 0x140a74970
 * 641 bytes, 1 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a74b9a (indirect)
 *   0x140a74ba7 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422f8fb8 g_1422f8fb8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a74970(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 68 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a74970 sub_140a74970 (641 bytes)
// likely: that there is no result (heuristic)
void sub_140a74970(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13)
{
    float v1, v4, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v2;
    int64_t v3, v12;
    void *v8;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;

    v1 = *(float_u *)&g_1422c2088;
    v2 = a13;
    v3 = a9;
    v4 = a1 - v1;
    v5 = as_f32(a5);
    v6 = as_f32(a6);
    v7 = a2 - v1;
    v8 = *(ptr_u *)&g_1424f43b0;
    local_130 = v2;
    local_110 = v2;
    local_f0 = v2;
    local_d0 = v2;
    v9 = v5 + as_f32(a7);
    v10 = a1 + a3 - v1;
    local_12c = 0x3f800000;
    local_10c = 0x3f800000;
    v11 = (float)v3;
    v12 = a10;
    local_ec = 0x3f800000;
    local_cc = 0x3f800000;
    v13 = a2 + a4 - v1;
    v14 = (float)v12;
    v15 = (float)(int64_t)(uint64_t)a11;
    v16 = (float)(int64_t)(uint64_t)a12;
    v17 = 1.0f - (v7 + v7) / v14;
    v18 = v5 / v15;
    v19 = (v6 + as_f32(a8)) / v16;
    v20 = v6 / v16;
    v21 = v9 / v15;
    v22 = (v4 + v4) / v11 - 1.0f;
    local_e4 = as_u32(v19);
    v23 = (v10 + v10) / v11 - 1.0f;
    local_c4 = as_u32(v19);
    local_138 = as_u32(v22);
    v24 = 1.0f - (v13 + v13) / v14;
    local_134 = as_u32(v17);
    local_128 = as_u32(v18);
    local_124 = as_u32(v20);
    local_118 = as_u32(v23);
    local_114 = as_u32(v17);
    local_108 = as_u32(v21);
    local_104 = as_u32(v20);
    local_f8 = as_u32(v22);
    local_f4 = as_u32(v24);
    local_e8 = as_u32(v18);
    local_d8 = as_u32(v23);
    local_d4 = as_u32(v24);
    local_c8 = as_u32(v21);
    VCALL(v8, 172)(v8, 0, 0, 4, 2, &g_1422f8fb8, 2, &local_138, 32) /* likely */;
    return;
}
