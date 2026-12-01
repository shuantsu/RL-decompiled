/* sub_1411ff220 @ 0x1411ff220
 * source (likely, from 4 reporter calls): crypto\x509\x_name.c:510-542
 * contains code of (likely; no name: none is this function's alone): X509_NAME_print (crypto\x509\x_name.c:541)
 * 378 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ff22c __chkstk
 *   0x1411ff242 sub_141256c00
 *   0x1411ff270 sub_1411e1720
 *   0x1411ff2ae sub_14122e090
 *   0x1411ff2c7 sub_14122e090
 *   0x1411ff2e8 sub_1411e3460
 *   0x1411ff30a sub_1411e3460
 *   0x1411ff32e sub_1411e1720
 *   0x1411ff33a sub_1411f1920
 *   0x1411ff352 sub_1411f1a40
 *   0x1411ff363 sub_1411f1b40
 *   0x1411ff378 sub_1411e1720
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81918 "crypto\\x509\\x_name.c"
 *   0x141f81988 ", "
 *   0x141f81990 "X509_NAME_print"
 * interface:
 *   signature: i64@rax sub_1411ff220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ff220 sub_1411ff220 (378 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ff220(struct s_1411e3820_0 *a1, void *a2)
{
    void *v1, *v2, *v3;
    int8_t v4;
    uint32_t v5;
    uint64_t v6;

    __chkstk();
    v1 = (void *)sub_141256c00(a2, 0, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)v1 == 0) {
        sub_1411e1720();
        return 1;
    }
    v2 = v1 + 1;
    v3 = v2;
    for (;;) {
        if (*(uint8_t *)v2 == 47) {
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)(v2 + 1), 2) != 0) {
                v4 = *(uint8_t *)(v2 + 2);
                if (v4 == 61) goto L_1411ff2db;
                if ((uint32_t)sub_14122e090((uint32_t)v4, 2) != 0 && *(uint8_t *)(v2 + 3) == 61) goto L_1411ff2db;
            }
        }
        if (*(uint8_t *)v2 != 0) goto continue_b15;
    L_1411ff2db:
        v5 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)v3;
        if ((uint32_t)sub_1411e3460(a1, v3, v5) == v5) {
            if (*(uint8_t *)v2 != 0) {
                if ((uint32_t)sub_1411e3460(a1, ", ", 2) != 2) goto L_b17;
                if (*(uint8_t *)v2 != 0) {
                    v3 = v2 + 1;
                    goto continue_b15;
                }
            }
            sub_1411e1720();
            return 1;
        }
    L_b17:
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x_name.c", 541, "X509_NAME_print");
        sub_1411f1b40(11, 0x80007, 0) /* likely */;
        sub_1411e1720();
        v6 = 0;
        break;
    continue_b15:
        v2 = v2 + 1;
    }
    return v6;
}
