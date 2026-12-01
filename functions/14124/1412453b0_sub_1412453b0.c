/* sub_1412453b0 @ 0x1412453b0
 * 456 bytes, 27 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412453bb __chkstk
 *   0x1412453f6 sub_1412083e0
 *   0x141245409 (indirect)
 *   0x141245439 sub_1412083e0
 *   0x14124544c (indirect)
 *   0x14124549d (indirect)
 *   0x1412454c1 (indirect)
 *   0x1412454d5 (indirect)
 *   0x141245503 sub_1412083e0
 *   0x141245516 (indirect)
 *   0x14124554a (indirect)
 *   0x141245568 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f89a58 "\\W%08lX"
 *   0x141f89a60 "\\U%04lX"
 *   0x141f89a6c "\\%02X"
 *   0x141f89a74 "\\\\"
 * globals:
 *   0x141f89920 g_141f89920 read|addr|indexed 2
 *   0x141f89a68 g_141f89a68 arg
 * interface:
 *   signature: i32@rax sub_1412453b0(i32 a0@rcx, i16 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412453b0 sub_1412453b0 (456 bytes)
// likely: the result (heuristic)
int32_t sub_1412453b0(uint32_t a1, uint16_t a2, void *a3, fn_t a4, uint64_t a5)
{
    uint64_t v1;
    uint16_t v2, v3;
    uint8_t local_28[8];
    uint8_t local_20[16];

    __chkstk();
    v1 = a5;
    if (a1 < 0x10000) {
        if (a1 < 256) {
            if ((uint8_t)a1 < 128) {
                v2 = *(uint16_u *)(g_141f89920 + ((uint64_t)(uint8_t)a1 << 1));
            } else {
                v2 = 4;
            }
            v3 = v2 & a2;
            if (((uint8_t)v3 & 0x61) == 0) {
                if ((v3 & 0x406) != 0) {
                    sub_1412083e0(local_20, 11, "\\%02X", (uint8_t)a1, (uint8_t)a1) /* likely */;
                    if ((uint32_t)a4(v1, local_20, 3) /* likely */ == 0) {
                        return 0xffffffff;
                    }
                    return 3;
                }
                if ((uint8_t)a1 == 92 && (a2 & 0x40f) != 0) {
                    if ((uint32_t)a4(v1, "\\\\", 2) /* likely */ == 0) {
                        return 0xffffffff;
                    }
                    return 2;
                }
            } else {
                if (((uint8_t)v3 & 8) == 0) {
                    if ((uint32_t)a4(v1, &g_141f89a68, 1) /* likely */ == 0) {
                        return 0xffffffff;
                    }
                    if ((uint32_t)a4(v1, local_28, 1) /* likely */ != 0) {
                        return 2;
                    }
                    return 0xffffffff;
                }
                if (a3 != NULL) {
                    *(uint8_t *)a3 = 1;
                }
            }
            if ((uint32_t)a4(v1, local_28, 1) /* likely */ != 0) {
                return 1;
            }
        } else {
            sub_1412083e0(local_20, 11, "\\U%04lX", a1) /* likely */;
            if ((uint32_t)a4(v1, local_20, 6) /* likely */ != 0) {
                return 6;
            }
        }
    } else {
        sub_1412083e0(local_20, 11, "\\W%08lX", a1) /* likely */;
        if ((uint32_t)a4(v1, local_20, 10) /* likely */ != 0) {
            return 10;
        }
    }
    return 0xffffffff;
}
