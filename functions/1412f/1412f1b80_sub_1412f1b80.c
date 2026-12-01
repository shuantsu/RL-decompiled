/* sub_1412f1b80 @ 0x1412f1b80
 * source (likely, from 1 reporter call): crypto\err\err_prn.c:43
 * 534 bytes, 12 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f1b94 __chkstk
 *   0x1412f1bb3 sub_1411ecae0
 *   0x1412f1bda sub_1411e8ab0
 *   0x1412f1c1d memset (import)
 *   0x1412f1c45 sub_1411ee430
 *   0x1412f1c68 sub_1412083e0
 *   0x1412f1ca7 sub_1411e9950
 *   0x1412f1cee sub_1412083e0
 *   0x1412f1d03 sub_1411e1720
 *   0x1412f1d25 (indirect)
 *   0x1412f1d4a sub_1411e8ab0
 *   0x1412f1d83 __security_check_cookie
 * structure: 6 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f85bbc "<null>"
 *   0x141fd37f8 "%s:"
 *   0x141fd3800 ":%s:%d:%s\n"
 *   0x141fd3810 "crypto\\err\\err_prn.c"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: void sub_1412f1b80(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412f1b80 sub_1412f1b80 (534 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1412f1b80(fn_t a1, void *a2)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_1078;
    uint32_t local_1074;
    uint64_t local_1070;
    uint32_t local_1068;
    uint64_t local_1060;
    uint64_t local_1058;
    uint8_t local_1048[4096];

    __chkstk();
    local_1068 = (uint32_t)sub_1411ecae0();
    v1 = (uint32_t)sub_1411e8ab0(&local_1058, &local_1074, &local_1060, &local_1070, &local_1078);
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        memset(local_1048, 0, 4096) /* likely */;
        local_1070 = (local_1078 & 2) != 0 ? local_1070 : (uint64_t)&g_141d8c2b8;
        v3 = sub_1411ee430(&local_1068, 4, 0);
        sub_1412083e0(local_1048, 4096, "%s:", v3 == 0 ? (uint64_t)"<null>" : v3) /* likely */;
        v4 = 0xffffffffffffffff;
        do {
            v4 = v4 + 1;
        } while (*(uint8_t *)(local_1048 + v4) != 0);
        v5 = (int32_t)v4;
        v6 = (uint64_t)local_1048 + v5;
        sub_1411e9950(v2, local_1060, v6, 4096 - v5);
        v7 = 0xffffffffffffffff;
        do {
            v7 = v7 + 1;
        } while (*(uint8_t *)(v6 + v7) != 0);
        v8 = (int32_t)((uint32_t)v7 + (uint32_t)v4);
        sub_1412083e0(local_1048 + v8, 4096 - v8, ":%s:%d:%s\n", local_1058, local_1074, local_1070) /* likely */;
        sub_1411e1720();
        v9 = 0xffffffffffffffff;
        do {
            v9 = v9 + 1;
        } while (*(uint8_t *)(local_1048 + v9) != 0);
        if ((int32_t)a1(local_1048, v9, a2) /* likely */ < 1) break;
        v10 = (uint32_t)sub_1411e8ab0(&local_1058, &local_1074, &local_1060, &local_1070, &local_1078);
        v2 = v10;
    } while (v2 != 0);
    return;
}
