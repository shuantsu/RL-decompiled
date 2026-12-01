/* sub_140a85e30 @ 0x140a85e30
 * 823 bytes, 13 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a85e83 sub_140a73000
 *   0x140a860fb sub_14041a810
 *   0x140a8612a sub_140a82230
 *   0x140a86139 __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 read 4
 *   0x1422b1524 g_1422b1524 read 4
 *   0x1422b1528 g_1422b1528 read 4
 *   0x1422b152c g_1422b152c read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a85e30(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rsi, r8, r9, r12, r13, r14, r15, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a85e30 sub_140a85e30 (823 bytes)
// likely: that there is no result (heuristic)
void sub_140a85e30(uint64_t a1, uint128_t a2, uint32_t a3)
{
    uint64_t v1, v8, v12, v13, v14, v15, v18, v25, v26, v27, v28, v31, v34;
    float v2, v3, v4, v5, v6, v7, v16, v17, v19, v20, v21, v22, v23, v24, v29, v30;
    uint32_t v9, v10, v11;
    void *v32, *v33;
    uint8_t local_2a8[64];
    uint8_t local_268[8];
    uint8_t local_258[128];
    uint8_t local_1d8[48];
    uint8_t local_1a8[80];
    uint8_t local_158[4];
    uint8_t local_154[252];

    *(uint64_u *)local_268 = a1;
    v1 = sub_140a73000(a2, local_258, 16);
    v2 = *(float_u *)&local_268[4];
    v3 = *(float_u *)local_268;
    v4 = *(float_u *)&g_1422b152c;
    v5 = *(float_u *)&g_1422b1528;
    v6 = *(float_u *)&g_1422b1524;
    v7 = *(float_u *)&g_1422b1520;
    if ((uint32_t)v1 < 4) {
        if ((uint32_t)v1 == 0) goto L_b9;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (((uint32_t)v1 - 4) >> 2) + 1;
        v11 = v10 << 2;
        v8 = 0;
        v12 = (uint64_t)local_154;
        v13 = v10;
        do {
            v14 = v8 << 3;
            v15 = (uint64_t)local_2a8 + v14;
            v16 = *(float_u *)(v15 + 84);
            v17 = *(float_u *)(v15 + 80);
            v18 = (uint64_t)local_1a8 + v14;
            *(float_u *)(v18 - 48) = v17 * v3;
            *(float_u *)(v18 - 44) = v17 * v2;
            *(float_u *)(v12 - 4) = v16 * v7;
            *(float_u *)v12 = v16 * v6;
            *(float_u *)(v12 + 4) = v16 * v5;
            *(float_u *)(v12 + 8) = v16 * v4;
            v19 = *(float_u *)(v15 + 92);
            v20 = *(float_u *)(v15 + 88);
            *(float_u *)(v18 - 40) = v20 * v3;
            *(float_u *)(v18 - 36) = v20 * v2;
            *(float_u *)(v12 + 12) = v19 * v7;
            *(float_u *)(v12 + 16) = v19 * v6;
            *(float_u *)(v12 + 20) = v19 * v5;
            *(float_u *)(v12 + 24) = v19 * v4;
            v21 = *(float_u *)(v15 + 100);
            v22 = *(float_u *)(v15 + 96);
            *(float_u *)(v18 - 32) = v22 * v3;
            *(float_u *)(v18 - 28) = v22 * v2;
            *(float_u *)(v12 + 28) = v21 * v7;
            *(float_u *)(v12 + 32) = v21 * v6;
            *(float_u *)(v12 + 36) = v21 * v5;
            *(float_u *)(v12 + 40) = v21 * v4;
            v23 = *(float_u *)(v15 + 108);
            v24 = *(float_u *)(v15 + 104);
            *(float_u *)(v18 - 24) = v24 * v3;
            *(float_u *)(v18 - 20) = v24 * v2;
            v8 = v8 + 4;
            *(float_u *)(v12 + 44) = v23 * v7;
            *(float_u *)(v12 + 48) = v23 * v6;
            *(float_u *)(v12 + 52) = v23 * v5;
            *(float_u *)(v12 + 56) = v23 * v4;
            v12 = v12 + 64;
            v13 = v13 - 1;
        } while (v13 != 0);
        if (v11 >= (uint32_t)v1) goto L_b9;
        v9 = v11;
    }
    v25 = v8 << 3;
    v26 = (uint64_t)local_154 + (v8 << 4);
    v27 = (uint32_t)v1 - v9;
    do {
        v28 = (uint64_t)local_2a8 + v25;
        v29 = *(float_u *)(v28 + 84);
        v30 = *(float_u *)(v28 + 80);
        v25 = v25 + 8;
        v31 = (uint64_t)local_1a8 + v25;
        *(float_u *)(v31 - 56) = v30 * v3;
        *(float_u *)(v31 - 52) = v30 * v2;
        *(float_u *)(v26 - 4) = v29 * v7;
        *(float_u *)v26 = v29 * v6;
        *(float_u *)(v26 + 4) = v29 * v5;
        *(float_u *)(v26 + 8) = v29 * v4;
        v26 = v26 + 16;
        v27 = v27 - 1;
    } while (v27 != 0);
L_b9:
    v32 = *(ptr_u *)&g_142506988;
    if (a3 == 0) {
        v33 = v32 + 192;
    } else {
        v33 = v32 + 800;
    }
    v34 = *(uint64_u *)v33;
    sub_140a82230(sub_14041a810(), v34, local_1d8, local_158, (uint32_t)v1, 0xbf800000bf800000, 0x4000000040000000);
    return;
}
