/* sub_1412a47d0 @ 0x1412a47d0
 * source (likely, from 3 reporter calls): crypto\conf\conf_def.c:853-875
 * contains code of (likely; no name: none is this function's alone): get_next_file (crypto\conf\conf_def.c:853)
 * 450 bytes, 22 blocks, 121 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1412a47df __chkstk
 *   0x1412a4820 sub_14120ca60
 *   0x1412a486b sub_14122e040
 *   0x1412a488c sub_14122e040
 *   0x1412a48b0 sub_1411e1a00
 *   0x1412a48cb sub_1411ee140
 *   0x1412a48dd sub_1411ee0c0
 *   0x1412a48eb sub_1411ee0c0
 *   0x1412a48fa BIO_new_file
 *   0x1412a4912 sub_1411e1720
 *   0x1412a4922 sub_14120ca60
 *   0x1412a493a sub_1411f1920
 *   0x1412a4952 sub_1411f1a40
 *   0x1412a4963 sub_1411f1b40
 *   0x1412a496b sub_14120ca00
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1412a47d0: likely: the text leaves out a computation its likely facts hide: add at 0x1412a4861 from add at 0x1412a485d (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1412a486b, 0x1412a488c
 * strings:
 *   0x141fba1e8 "crypto\\conf\\conf_def.c"
 *   0x141fba2d4 ".conf"
 *   0x141fba2dc ".cnf"
 *   0x141fba2e8 "get_next_file"
 * globals:
 *   0x141c3c8a8 g_141c3c8a8 arg
 *   0x141f81620 g_141f81620 arg
 * interface:
 *   signature: i64@rax sub_1412a47d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rsi, rdi, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a47d0 sub_1412a47d0 (450 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1412a47d0(void *a1, void *a2)
{
    uint32_t v1, v5, v7;
    void *v2, *v3, *v6, *v10, *v11;
    uint128_t v4;
    uint64_t v8, v9;

    __chkstk();
    v1 = 0;
    v2 = a1;
    while (*(uint8_t *)v2 != 0) {
        if (v1 > 0x7fffffff) break;
        v2 = v2 + 1;
        v1 = v1 + 1;
    }
    v3 = (void *)sub_14120ca60(a2, a1, /*out xmm0*/ &v4);
    while (v3 != NULL) {
        v5 = 0;
        v6 = v3;
        while (*(uint8_t *)v6 != 0) {
            if (v5 > 0x7fffffff) break;
            v6 = v6 + 1;
            v5 = v5 + 1;
        }
        v7 = v5 & 0x7fffffff;
        if (v7 >= 6) {
            v8 = sub_14122e040(v3 + ((uint64_t)v7 - 5), ".conf", v4, /*out xmm0*/ &v4);
            if ((uint32_t)v8 == 0) goto L_b12;
        }
        if (v7 < 5) goto continue_b16;
        if ((uint32_t)sub_14122e040(v3 + ((uint64_t)v7 - 4), ".cnf", v4) != 0) goto continue_b16;
    L_b12:
        v9 = (uint64_t)v7 + 2 + (v1 & 0x7fffffff);
        v10 = (void *)sub_1411e1a00(v9);
        if (v10 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\conf\\conf_def.c", 853, "get_next_file");
            sub_1411f1b40(14, 0xc0100, 0) /* likely */;
            goto L_b20;
        }
        if (*(uint8_t *)v10 == 0) {
            sub_1411ee140(v10, a1, v9);
            sub_1411ee0c0(v10, &g_141c3c8a8, v9);
        }
        sub_1411ee0c0(v10, v3, v9);
        v11 = (void *)BIO_new_file(v10, &g_141f81620);
        sub_1411e1720();
        if (v11 != NULL) {
            return v11;
        }
    continue_b16:
        v3 = (void *)sub_14120ca60(a2, a1, /*out xmm0*/ &v4);
    }
L_b20:
    sub_14120ca00(a2);
    *(uint64_u *)a2 = 0;
    return NULL;
}
