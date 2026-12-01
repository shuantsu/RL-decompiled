/* sub_1412aeea0 @ 0x1412aeea0
 * 363 bytes, 1 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412aeeb0 __chkstk
 *   0x1412aeeff sub_1412adb80
 *   0x1412aefbd sub_1412aa7a0
 *   0x1412aefcf sub_1412aaa20
 *   0x1412aefdb sub_1412ac100
 *   0x1412aefe9 sub_14000b700
 *   0x1412aeff5 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412aeea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412aeea0 sub_1412aeea0 (363 bytes)
// likely: that there is no result (heuristic)
void sub_1412aeea0(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_158[48];
    uint8_t local_128[40];
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[16];

    __chkstk();
    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(a2 + 16);
    *(uint128_u *)local_28 = v2;
    *(uint128_u *)local_38 = v1;
    *(uint8_t *)local_38 = (uint8_t)v1 & 0xf8;
    *(uint8_t *)&local_28[15] = ((uint8_t)(v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) >> 56) & 0x3f) | 0x40;
    sub_1412adb80(local_128, local_38);
    v3 = local_100;
    v4 = local_d8;
    v5 = local_b4;
    v6 = local_fc;
    local_60 = v4 - v3;
    v7 = local_d4;
    local_88 = v3 + v4;
    v8 = local_f8;
    local_5c = v7 - v6;
    v9 = local_d0;
    local_84 = v6 + v7;
    v10 = local_f4;
    local_58 = v9 - v8;
    v11 = local_cc;
    local_80 = v8 + v9;
    v12 = local_f0;
    local_54 = v11 - v10;
    v13 = local_c8;
    local_7c = v10 + v11;
    v14 = local_ec;
    local_50 = v13 - v12;
    v15 = local_c4;
    local_78 = v12 + v13;
    v16 = local_e8;
    local_4c = v15 - v14;
    v17 = local_c0;
    local_74 = v14 + v15;
    v18 = local_e4;
    local_48 = v17 - v16;
    v19 = local_bc;
    local_70 = v16 + v17;
    v20 = local_e0;
    local_44 = v19 - v18;
    v21 = local_b8;
    local_6c = v18 + v19;
    local_40 = v21 - v20;
    v22 = local_dc;
    local_68 = v20 + v21;
    local_3c = v5 - v22;
    local_64 = v22 + v5;
    sub_1412aa7a0(local_158, &local_60);
    sub_1412aaa20(&local_88, &local_88, local_158);
    sub_1412ac100(a1, &local_88);
    sub_14000b700(local_38, 32);
    return;
}
