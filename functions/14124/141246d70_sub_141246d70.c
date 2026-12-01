/* sub_141246d70 @ 0x141246d70
 * 845 bytes, 33 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141246d91 __chkstk
 *   0x141246db4 GetStdHandle (import)
 *   0x141246dc5 GetFileType (import)
 *   0x141246dd6 sub_1402cf3b0
 *   0x141246e01 __stdio_common_vsprintf (import)
 *   0x141246e29 WriteFile (import)
 *   0x141246e3e sub_1411a5f10
 *   0x141246e68 __chkstk
 *   0x141246e96 MultiByteToWideChar (import)
 *   0x141246ff2 sub_1402cf3b0
 *   0x141247015 __stdio_common_vswprintf (import)
 *   0x141247022 sub_141246c00
 *   0x141247034 RegisterEventSourceW (import)
 *   0x141247076 ReportEventW (import)
 *   0x14124707f DeregisterEventSource (import)
 *   0x141247098 MessageBoxW (import)
 *   0x1412470a8 __security_check_cookie
 * structure: 16 ifs, 1 switches, 4 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f89db8 u"no stack?"
 *   0x141f89dd0 u"OpenSSL"
 *   0x141f89de0 u"OpenSSL: FATAL"
 * interface:
 *   signature: void sub_141246d70(...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141246d70 sub_141246d70 (845 bytes)
// likely: that there is no result (heuristic)
void sub_141246d70(/* ... */)
{
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t v1, v2, v7, v8, v9, v10, v11, v12, v14, v20, v21, v22, v24, v25, v26, v27;
    int32_t v3, v4;
    void *v5, *v13, *v15;
    uint32_t v6, v23;
    uint128_t v16, v17, v18, v19;
    uint8_t local_2a8[80];
    uint64_t local_258;
    uint8_t local_248[510];
    uint16_t local_4a;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = rcx;
    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r14;
    local_30 = r15;
    __chkstk();
    v1 = GetStdHandle(0xfffffff4) /* likely */;
    if (v1 != 0) {
        if ((uint32_t)GetFileType(v1) /* likely */ != 0) {
            v2 = sub_1402cf3b0();
            v3 = (uint32_t)__stdio_common_vsprintf(*(uint64_u *)v2 | 1, local_248, 512, shadow_0, 0, &shadow_1) /* likely */;
            v4 = v3 < 0 ? -1 : v3;
            WriteFile(v1, local_248, (uint32_t)(v4 < 0 ? 512 : v4), &local_258, 0) /* likely */;
            return;
        }
    }
    v5 = (void *)shadow_0;
    v6 = (uint32_t)(sub_1411a5f10(v5) + 1);
    v7 = (uint64_t)v6 << 1;
    v8 = v7 + 15;
    if (v8 <= v7) {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_2a8 - (v8 & 0xfffffffffffffff0);
    v10 = v9 + 80;
    if (v9 != -80) {
        *(uint32_u *)(v9 + 40) = v6;
        *(uint64_u *)(v9 + 32) = v10;
        if ((uint32_t)MultiByteToWideChar(0, 0, v5, v6, v10, v6) /* likely */ == 0 && v6 != 0) {
            if (v6 < 32) {
                v11 = 0;
            } else {
                v12 = shadow_0;
                if (v10 > v12 - 1 + v6 || v10 + (((uint64_t)v6 - 1) << 1) < v12) {
                    v13 = (void *)shadow_0;
                    v11 = 0;
                    v14 = v9 + 112;
                    do {
                        v15 = v13 + v11;
                        v16 = *(uint64_u *)v15;
                        v17 = *(uint64_u *)(v15 + 8);
                        *(uint128_u *)(v14 - 32) = v_ashr16x8(v_shuffle8x16(v16, v16, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8);
                        v18 = *(uint64_u *)(v15 + 16);
                        *(uint128_u *)(v14 - 16) = v_ashr16x8(v_shuffle8x16(v17, v17, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8);
                        v19 = *(uint64_u *)(v15 + 24);
                        v11 = v11 + 32;
                        *(uint128_u *)v14 = v_ashr16x8(v_shuffle8x16(v18, v18, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8);
                        *(uint128_u *)(v14 + 16) = v_ashr16x8(v_shuffle8x16(v19, v19, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 8);
                        v14 = v14 + 64;
                    } while (v11 < ((uint64_t)v6 & 0xffffffffffffffe0));
                } else {
                    v11 = 0;
                }
            }
            while (v11 < v6) {
                *(uint16_u *)(v10 + (v11 << 1)) = *(int8_t *)(v11 + shadow_0);
                v11 = v11 + 1;
            }
        }
        if (v6 != 0) {
            v20 = 0;
            do {
                v21 = v20 << 1;
                if (*(uint16_u *)(v10 + v21) != 37) goto L_b27;
                v22 = v9 + 82 + v21;
                for (;;) {
                    v23 = (uint32_t)*(uint16_u *)v22 - 42;
                    if (v23 > 73) break;
                    switch ((int64_t)(int32_t)v23) {
                    case 0: case 3: case 4: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                        break;
                    case 1: case 2: case 5: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72:
                        goto L_b27;
                    case 25:
                        *(uint16_u *)v22 = 99;
                        goto L_b27;
                    case 41:
                        *(uint16_u *)v22 = 115;
                        goto L_b27;
                    case 57:
                        *(uint16_u *)v22 = 67;
                        goto L_b27;
                    case 73:
                        *(uint16_u *)v22 = 83;
                        goto L_b27;
                    default:
                        __unreachable();
                    }
                    v22 = v22 + 2;
                    v20 = v20 + 1;
                }
            L_b27:
                v20 = v20 + 1;
            } while (v20 < v6);
        }
    } else {
        v10 = (uint64_t)u"no stack\?";
    }
    v24 = sub_1402cf3b0();
    v25 = v9 + 40;
    *(ptr_u *)v25 = &shadow_1;
    v26 = v9 + 32;
    *(uint64_u *)v26 = 0;
    __stdio_common_vswprintf(*(uint64_u *)v24 | 1, local_248, 255, v10, 0, &shadow_1) /* likely */;
    local_4a = 0;
    if ((int32_t)sub_141246c00() < 1) {
        MessageBoxW(0, local_248, u"OpenSSL: FATAL", 16) /* likely */;
        return;
    }
    v27 = RegisterEventSourceW(0, u"OpenSSL") /* likely */;
    if (v27 == 0) {
        return;
    }
    *(uint64_u *)(v9 + 64) = 0;
    local_258 = (uint64_t)local_248;
    *(ptr_u *)(v9 + 56) = &local_258;
    *(uint32_u *)(v9 + 48) = 0;
    *(uint16_u *)v25 = 1;
    *(uint64_u *)v26 = 0;
    ReportEventW(v27, 1, 0, 0, 0, 1, 0, &local_258, 0) /* likely */;
    DeregisterEventSource(v27) /* likely */;
    return;
}
