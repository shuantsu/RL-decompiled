/* sub_1412456a0 @ 0x1412456a0
 * 908 bytes, 48 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412456b5 __chkstk
 *   0x1412456f1 sub_141245630
 *   0x1412457e4 sub_1412461e0
 *   0x14124582b sub_141246210
 *   0x14124583f sub_1403e9b40
 *   0x141245851 (indirect)
 *   0x141245868 (indirect)
 *   0x141245880 sub_141245630
 *   0x141245896 sub_1403e9b40
 *   0x1412458a2 sub_1411f30a0
 *   0x1412458ad sub_14122f1d0
 *   0x1412458bd sub_1411f2410
 *   0x1412458e7 sub_1411f2340
 *   0x1412458fc sub_1411f21a0
 *   0x14124591e sub_1411f24e0
 *   0x141245943 (indirect)
 *   0x14124596a sub_141245630
 *   0x141245988 (indirect)
 *   0x1412459c1 sub_141245a30
 *   0x141245a0c __security_check_cookie
 * structure: 24 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f81988 ", "
 *   0x141f89aac " + "
 *   0x141f89ab4 "; "
 *   0x141f89ab8 " = "
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a3d8 g_141f4a3d8 stored
 *   0x141f4cc10 g_141f4cc10 stored
 *   0x141f89ab0 g_141f89ab0 addr
 *   0x141f89abc g_141f89abc addr
 * interface:
 *   signature: i32@rax sub_1412456a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_141245a30_3; /* likely: accessed elsewhere (types.h) */

// 0x1412456a0 sub_1412456a0 (908 bytes)
// likely: the result (heuristic)
int32_t sub_1412456a0(uint64_t a1, void *a2, void *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v9, v15, v24, v30, v32;
    uint32_t v2, v3, v4, v10, v11, v12, v13, v14, v17, v18, v22, v26, v28, v29, v31;
    uint64_t v5, v6, v7, v21, v23, v25, v27;
    bool v8;
    struct s_1403e9b40_0 *v16;
    struct s_1411f2410_0 *v19;
    struct s_141245a30_3 *v20;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[80];

    __chkstk();
    local_e0 = 0xffffffff;
    local_c8 = (uint64_t)a3;
    v1 = a4 > -1 ? a4 : 0;
    if ((uint32_t)sub_141245630(a1, a2, (uint32_t)v1) == 0) {
        return 0xffffffff;
    }
    v2 = a5;
    v3 = v2 & 0xf0000;
    if (v3 == 0x10000) {
        local_e4 = 1;
        local_d0 = (uint64_t)&g_141f4cc10;
        local_e8 = 0;
        v4 = 1;
        v5 = (uint64_t)&g_141f89ab0;
        v6 = 1;
    } else {
        if (v3 == 0x20000) {
            v7 = (uint64_t)", ";
        } else {
            if (v3 != 0x30000) {
                if (v3 != 0x40000) {
                    return 0xffffffff;
                }
                local_e4 = 3;
                local_d0 = (uint64_t)&g_141f4a3d8;
                a3 = (void *)local_c8;
                local_e8 = v1;
                v4 = 3;
                v5 = (uint64_t)" + ";
                v6 = 1;
                goto L_b11;
            }
            v7 = (uint64_t)"; ";
        }
        local_d0 = v7;
        a3 = (void *)local_c8;
        local_e8 = 0;
        local_e4 = 3;
        v4 = 3;
        v5 = (uint64_t)" + ";
        v6 = 2;
    }
L_b11:
    v8 = (v2 & 0x800000) == 0;
    local_bc = v8 ? (uint32_t)1 : 3;
    local_b0 = v8 ? (uint64_t)&g_141f89abc : (uint64_t)" = ";
    local_c0 = v2 & 0x600000;
    v9 = (uint32_t)sub_1412461e0(a3);
    local_b8 = v9;
    local_dc = 0;
    if (v9 < 1) {
        v10 = v1;
        return v10;
    }
    v11 = v2 & 0x100000;
    v12 = v9 - 1;
    local_b4 = v11;
    local_d8 = v12;
    v13 = v12;
    v14 = v11;
    v15 = 0;
    v10 = v1;
    do {
        v16 = (struct s_1403e9b40_0 *)sub_141246210(a3, v14 == 0 ? (uint32_t)v15 : v13);
        v17 = local_e0;
        if (v17 != -1) {
            if (v17 != (uint32_t)sub_1403e9b40(v16)) {
                if ((uint32_t)((fn_t)a1)(a2, local_d0, (uint32_t)v6) /* likely */ == 0) {
                    return 0xffffffff;
                }
                v18 = local_e8;
                if ((uint32_t)sub_141245630(a1, a2, v18) == 0) {
                    return 0xffffffff;
                }
                v10 = v10 + (uint32_t)(v6 + v18);
            } else {
                if ((uint32_t)((fn_t)a1)(a2, v5, v4) /* likely */ == 0) {
                    return 0xffffffff;
                }
                v10 = v10 + v4;
            }
        }
        local_e0 = (uint32_t)sub_1403e9b40(v16);
        v19 = (struct s_1411f2410_0 *)sub_1411f30a0(v16);
        v20 = (struct s_141245a30_3 *)sub_14122f1d0(v16);
        local_a8 = (uint64_t)v20;
        v21 = sub_1411f2410(v19);
        v22 = local_c0;
        if (v22 != 0x600000) {
            if (v22 == 0x400000) {
                sub_1411f24e0(local_98, 80, v19, 1);
                v23 = (uint64_t)local_98;
                v24 = 0;
            } else if ((uint32_t)v21 == 0) {
                sub_1411f24e0(local_98, 80, v19, 1);
                v23 = (uint64_t)local_98;
                v24 = 0;
            } else if (v22 != 0) {
                if (v22 != 0x200000) {
                    v23 = (uint64_t)&g_141d8c2b8;
                    v24 = 0;
                } else {
                    v23 = sub_1411f21a0((uint32_t)v21);
                    v24 = 25;
                }
            } else {
                v23 = sub_1411f2340((uint32_t)v21);
                v24 = v22 + 10;
            }
            v25 = 0xffffffffffffffff;
            do {
                v25 = v25 + 1;
            } while (*(uint8_t *)(v23 + v25) != 0);
            if ((uint32_t)((fn_t)a1)(a2, v23, (uint32_t)v25) /* likely */ == 0) {
                return 0xffffffff;
            }
            if ((int32_t)v25 < v24 && (a5 & 0x2000000) != 0) {
                v26 = v24 - (uint32_t)v25;
                if ((uint32_t)sub_141245630(a1, a2, v26) == 0) {
                    return 0xffffffff;
                }
                v10 = v10 + v26;
            }
            v27 = local_bc;
            if ((uint32_t)((fn_t)a1)(a2, local_b0, v27) /* likely */ == 0) {
                return 0xffffffff;
            }
            v20 = (struct s_141245a30_3 *)local_a8;
            v10 = v10 + (uint32_t)(v27 + v25);
        }
        v28 = a5;
        if ((uint32_t)v21 != 0 || !((v28 >> 24) & 1)) {
            v29 = 0;
        } else {
            v29 = 128;
        }
        v30 = (uint32_t)sub_141245a30(a1, a2, (uint16_t)(v29 | v28), v20);
        if (v30 < 0) {
            return 0xffffffff;
        }
        v10 = v10 + v30;
        v31 = local_d8 - 1;
        v4 = local_e4;
        v32 = local_dc + 1;
        v14 = local_b4;
        a3 = (void *)local_c8;
        local_dc = v32;
        local_d8 = v31;
        v13 = v31;
        v15 = v32;
    } while (v15 < (int32_t)local_b8);
    return v10;
}
