/* sub_141209540 @ 0x141209540
 * 767 bytes, 42 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141209552 __chkstk
 *   0x141209714 sub_141208cf0
 *   0x141209742 sub_141208cf0
 *   0x141209773 sub_141208cf0
 *   0x1412097a4 sub_141208cf0
 *   0x1412097d8 sub_141208cf0
 *   0x141209804 sub_141208cf0
 *   0x14120981f __security_check_cookie
 *   0x141209839 __report_rangecheckfailure
 * structure: 25 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f65a30 "0x"
 *   0x141f82f10 "0123456789ABCDEF"
 *   0x141f82f28 "0123456789abcdef"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4cc08 g_141f4cc08 addr
 * interface:
 *   signature: i32@rax sub_141209540(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141209540 sub_141209540 (767 bytes)
// likely: the result (heuristic)
int32_t sub_141209540(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    int32_t v1, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v29, v32;
    uint32_t v2, v4, v6, v9, v10, v11, v22;
    uint64_t v3, v8, v14;
    void *v5;
    int64_t v7, v30, v31;
    bool v18;
    uint8_t v26, v28;
    int8_t v27;
    uint8_t local_b8[48];
    uint32_t local_88;
    uint32_t local_84;

    __chkstk();
    v1 = a8;
    v2 = a9;
    local_88 = 0;
    v3 = a5;
    local_84 = v1 > -1 ? v1 : 0;
    if (((uint8_t)v2 & 0x40) == 0) {
        if ((int64_t)v3 > -1) {
            if (((uint8_t)v2 & 2) == 0) {
                local_88 = ((uint8_t)v2 & 4) != 0 ? (uint32_t)32 : 0;
            } else {
                local_88 = 43;
            }
        } else {
            local_88 = 45;
            v3 = -v3;
        }
    }
    v4 = a6;
    if (((uint8_t)v2 & 8) == 0) {
        v5 = (void *)&g_141d8c2b8;
    } else {
        v5 = (void *)(v4 != 16 ? (v4 != 8 ? (uint64_t)&g_141d8c2b8 : (uint64_t)&g_141f4cc08) : (uint64_t)"0x");
    }
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = v3 / v4;
        v9 = v6 + 1;
        *(uint8_t *)(local_b8 + v7 + 64) = *(uint8_t *)(v3 % v4 + (((uint8_t)v2 & 0x20) != 0 ? (uint64_t)"0123456789ABCDEF" : (uint64_t)"0123456789abcdef"));
        v7 = v7 + 1;
        if (v8 == 0 || v7 >= 26) {
            break;
        } else {
            v3 = v8;
            v6 = v9;
        }
    }
    v10 = local_88;
    v11 = v6 != 25 ? v9 : v6;
    if (v11 > 25) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    v12 = local_84;
    *(uint8_t *)(local_b8 + (int32_t)v11 + 64) = 0;
    v13 = v12 - v11;
    v14 = 0xffffffffffffffff;
    do {
        v14 = v14 + 1;
    } while (*(uint8_t *)(v5 + v14) != 0);
    v15 = a7 - (v12 >= (int32_t)v11 ? (uint32_t)v12 : v11) - (v10 != 0) - (uint32_t)v14;
    v16 = v13 > -1 ? v13 : 0;
    v17 = v15 > -1 ? v15 : 0;
    v18 = (v2 & 0x10) == 0;
    if (v18) {
        v19 = v16;
    } else {
        v19 = v16 >= v17 ? v16 : v17;
    }
    v20 = v18 ? v17 : 0;
    a9 = ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    v21 = (uint8_t)a9 == 0 ? v20 : -v20;
    if (v21 < 1) {
        v22 = v10;
        v23 = v21;
    } else {
        v24 = v21;
        do {
            if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 32) /* likely */ == 0) {
                return 0;
            }
            v25 = v24 - 1;
            v24 = v25;
        } while (v24 > 0);
        v22 = local_88;
        v23 = v25;
    }
    if (v22 != 0) {
        if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, v22) /* likely */ == 0) {
            return 0;
        }
    }
    v26 = *(uint8_t *)v5;
    v27 = v26;
    while (v27 != 0) {
        if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, (int32_t)v27) /* likely */ == 0) {
            return 0;
        }
        v5 = v5 + 1;
        v28 = *(uint8_t *)v5;
        v27 = v28;
    }
    if (v19 >= 1) {
        do {
            if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 48) /* likely */ == 0) {
                return 0;
            }
            v29 = v19 - 1;
            v19 = v29;
        } while (v19 > 0);
    }
    if ((int32_t)v11 >= 1) {
        v30 = (int32_t)v11;
        do {
            v31 = v30 - 1;
            if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, (int32_t)*(int8_t *)(local_b8 + v30 + 63)) /* likely */ == 0) {
                return 0;
            }
            v30 = v31;
        } while (v30 > 0);
    }
    if (v23 <= -1) {
        do {
            if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 32) /* likely */ == 0) {
                return 0;
            }
            v32 = v23 + 1;
            v23 = v32;
        } while (v23 < 0);
    }
    return 1;
}
