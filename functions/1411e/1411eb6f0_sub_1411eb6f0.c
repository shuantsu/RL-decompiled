/* sub_1411eb6f0 @ 0x1411eb6f0
 * 390 bytes, 25 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eb700 __chkstk
 *   0x1411eb725 strchr (import)
 *   0x1411eb760 sub_14120c2c0
 *   0x1411eb7e9 memcpy (import)
 *   0x1411eb7fe memset (import)
 *   0x1411eb833 memcpy (import)
 *   0x1411eb845 sub_1411eb500
 *   0x1411eb85f __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411eb6f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411eb6f0 sub_1411eb6f0 (390 bytes)
// likely: the result (heuristic)
int32_t sub_1411eb6f0(void *a1, void *a2)
{
    int32_t v1, v2, v3, v5, v6;
    bool v4;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    __chkstk();
    if (strchr(a2, 58) /* likely */ != 0) {
        local_24 = 0xffffffff;
        local_28 = 0;
        local_20 = 0;
        if ((uint32_t)sub_14120c2c0(a2, 58, 0, sub_1411eb5f0, &local_38) == 0) {
            return 0;
        }
        v1 = local_24;
        if (v1 != -1) {
            v2 = local_28;
            if (v2 == 16) {
                return 0;
            }
            v3 = local_20;
            if (v3 > 3) {
                return 0;
            }
            if (v3 != 3) {
                if (v3 != 2) {
                    if (v1 == 0 || v1 == v2) {
                        return 0;
                    }
                    v4 = v1 < 0;
                } else if (v1 == 0) {
                    v4 = v1 < 0;
                } else {
                    if (v1 != v2) {
                        return 0;
                    }
                    v4 = v1 < 0;
                }
            } else {
                if (v2 >= 1) {
                    return 0;
                }
                v4 = v1 < 0;
            }
            if (!v4) {
                memcpy(a1, &local_38, (int64_t)v1) /* likely */;
                memset(a1 + v1, 0, (int64_t)(16 - v2)) /* likely */;
                v5 = local_28;
                v6 = local_24;
                if (v5 == v6) {
                    return 16;
                }
                memcpy(a1 + (v6 - (int64_t)v5 + 16), (void *)&local_38 + v6, (int64_t)(v5 - v6), (int64_t)v5) /* likely */;
                return 16;
            }
        } else if (local_28 != 16) {
            return 0;
        }
        *(uint128_u *)a1 = local_38;
        return 16;
    }
    if ((uint32_t)sub_1411eb500(a1, a2) != 0) {
        return 4;
    }
    return 0;
}
