/* sub_1418560e0 @ 0x1418560e0
 * 621 bytes, 28 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185618c (indirect)
 *   0x1418561c5 __security_check_cookie
 *   0x1418561e2 isalpha (import)
 *   0x141856203 isalpha (import)
 *   0x141856282 sub_140d54f00
 *   0x1418562aa sub_140d54f00
 *   0x1418562e5 sub_140d54f00
 *   0x141856307 sub_140d54f00
 *   0x141856329 sub_140d54f00
 *   0x141856341 __report_rangecheckfailure
 *   0x141856347 __report_rangecheckfailure
 * structure: 11 ifs, 1 switches, 3 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d294 "%d"
 *   0x142090568 "%%"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14255b950 g_14255b950 read 8
 * interface:
 *   signature: i64@rax sub_1418560e0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418560e0 sub_1418560e0 (621 bytes)
// likely: the result (heuristic)
void *sub_1418560e0(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v10, v12, v22;
    uint64_t v2, v9, v11, v13, v14, v19, v20, v24;
    uint8_t v3, v4, v23;
    int8_t v5;
    uint16_t v6, v7;
    void *v8;
    int64_t v15, v16, v17, v18, v21;
    uint8_t local_568[32];
    uint8_t local_548[256];
    uint8_t local_448[1024];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = a3;
    shadow_3 = (uint64_t)a4;
    if (*(uint64_u *)&g_14255b950 == 0) {
        return (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_568);
    }
    v1 = 0;
    v2 = (uint64_t)&shadow_1;
    for (;;) {
        v3 = *(uint8_t *)a2;
        if (v3 != 0) {
            v4 = v3;
            for (;;) {
                if (v4 != 37) goto continue_141856155;
                v5 = *(uint8_t *)a2;
                if (v5 == 0) break;
                if ((uint32_t)isalpha((uint32_t)v5) /* likely */ != 0) {
                    v6 = 0;
                } else {
                    v7 = 0;
                    for (;;) {
                        v8 = a2 + 1;
                        v6 = v7 + 1;
                        *(uint8_t *)(local_568 + v7 + 32) = *(uint8_t *)a2;
                        if ((uint32_t)isalpha((uint32_t)*(int8_t *)v8) /* likely */ == 0) {
                            a2 = v8;
                            v7 = v6;
                        } else {
                            a2 = v8;
                            break;
                        }
                    }
                }
                v9 = (uint64_t)local_568 + v6 + 32;
                *(uint8_t *)v9 = *(uint8_t *)a2;
                v10 = (uint32_t)v6 + 1;
                if (v10 > 255) {
                    __report_rangecheckfailure();
                    __trap("bp");
                }
                *(uint8_t *)(local_568 + v10 + 32) = 0;
                v11 = (uint16_t)(1023 - (uint16_t)v1);
                v12 = (int32_t)*(int8_t *)v9 - 37;
                if (v12 > 83) goto continue_b24;
                switch ((int64_t)(int32_t)v12) {
                case 0:
                    v13 = (uint64_t)"%%";
                    v14 = 0;
                    v15 = sub_140d54f00(local_448 + (int32_t)v1, v11, v13, v14) /* likely */;
                    break;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 33: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 67: case 69: case 70: case 71: case 72: case 76: case 77: case 79: case 81: case 82:
                    goto continue_b24;
                case 32: case 34: case 64: case 65: case 66:
                    v2 = v2 + 8;
                    v16 = sub_140d54f00(local_448 + (int32_t)v1, v11, local_548, *(uint64_u *)v2) /* likely */;
                    v1 = v1 + (uint32_t)v16;
                    goto continue_b24;
                case 51: case 63: case 68: case 74: case 80: case 83:
                    v2 = v2 + 8;
                    v17 = sub_140d54f00(local_448 + (int32_t)v1, v11, local_548, *(uint32_u *)v2) /* likely */;
                    v1 = v1 + (uint32_t)v17;
                    goto continue_b24;
                case 62:
                    v2 = v2 + 8;
                    v15 = sub_140d54f00(local_448 + (int32_t)v1, v11, local_448, (uint32_t)*(int8_t *)v2) /* likely */;
                    break;
                case 73:
                    v18 = sub_140d54f00(local_448 + (int32_t)v1, v11, "%d", v1) /* likely */;
                    v1 = v1 + (uint32_t)v18;
                    goto continue_b24;
                case 75: case 78:
                    v2 = v2 + 8;
                    v19 = (uint64_t)local_548;
                    v20 = *(uint64_u *)v2;
                    v21 = sub_140d54f00(local_448 + (int32_t)v1, v11, v19, v20) /* likely */;
                    v1 = v1 + (uint32_t)v21;
                    goto continue_b24;
                default:
                    __unreachable();
                }
                v1 = v1 + (uint32_t)v15;
                goto continue_b24;
            continue_141856155:
                a2 = a2 + 1;
                v22 = v1 + 1;
                *(uint8_t *)(local_568 + (int32_t)v1 + 288) = v4;
                v23 = *(uint8_t *)a2;
                if (v23 == 0) {
                    v1 = v22;
                    break;
                }
                v4 = v23;
                v1 = v22;
            }
        }
    L_b6:
        if (v1 > 1023) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint8_t *)(local_568 + (int32_t)v1 + 288) = 0;
        v24 = ((fn_t)*(uint64_u *)&g_14255b950)(a1, local_448) /* likely */;
        return (void *)v24;
    continue_b24:
        if ((int32_t)v1 >= 1023) goto L_b6;
        a2 = a2 + 1;
    }
}
