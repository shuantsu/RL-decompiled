/* sub_1412b9120 @ 0x1412b9120
 * source (likely, from 2 reporter calls): crypto\dso\dso_win32.c:468
 * contains code of (likely; no name: none is this function's alone): win32_name_converter (crypto\dso\dso_win32.c:468)
 * 281 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b9130 __chkstk
 *   0x1412b9166 strstr (import)
 *   0x1412b917a strstr (import)
 *   0x1412b918e strstr (import)
 *   0x1412b91bd sub_1411e16d0
 *   0x1412b91ca sub_1411f1920
 *   0x1412b91e2 sub_1411f1a40
 *   0x1412b91f0 sub_1411f1b40
 *   0x1412b9221 sub_140dd6340
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141fc2f90 "crypto\\dso\\dso_win32.c"
 *   0x141fc3018 "win32_name_converter"
 *   0x141fc3030 "%s.dll"
 * globals:
 *   0x141c3c8a8 g_141c3c8a8 arg
 *   0x141f63cdc g_141f63cdc arg
 *   0x141f89a68 g_141f89a68 arg
 * interface:
 *   signature: i64@rax sub_1412b9120(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b9120 sub_1412b9120 (281 bytes)
// likely: the result (heuristic)
uint64_t sub_1412b9120(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v4, v6;
    void *v2;
    uint64_t v5, v7;

    __chkstk();
    v1 = 0;
    v2 = a2;
    while (*(uint8_t *)v2 != 0) {
        if (v1 > 0x7fffffff) break;
        v2 = v2 + 1;
        v1 = v1 + 1;
    }
    if (strstr(a2, &g_141c3c8a8) /* likely */ != 0) {
        v3 = 1;
        v4 = 0;
    } else if (strstr(a2, &g_141f89a68) /* likely */ != 0) {
        v3 = 1;
        v4 = 0;
    } else {
        v5 = strstr(a2, &g_141f63cdc) /* likely */;
        if (v5 != 0) {
            v3 = 1;
            v4 = 0;
        } else {
            v6 = v5 + 1;
            v3 = v6 + 4;
            v4 = v6;
        }
    }
    v7 = sub_1411e16d0((int64_t)(int32_t)(v3 + (v1 & 0x7fffffff)));
    if (v7 != 0) {
        sub_140dd6340(v7, v4 == 0 ? (uint64_t)"%s" : (uint64_t)"%s.dll", a2) /* likely */;
        return v7;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dso\\dso_win32.c", 468, "win32_name_converter");
    sub_1411f1b40((uint32_t)(v7 + 37), (uint32_t)(v7 + 109), 0) /* likely */;
    return 0;
}
