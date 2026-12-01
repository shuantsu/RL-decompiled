/* sub_1411edcf0 @ 0x1411edcf0
 * source (likely, from 5 reporter calls): crypto\o_str.c:235-279
 * contains code of (likely; no name: none is this function's alone): buf2hexstr_sep (crypto\o_str.c:235, in 2 functions), ossl_buf2hexstr_sep (crypto\o_str.c:273, in 2 functions)
 * 331 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411edcfb __chkstk
 *   0x1411edd45 sub_1411e16d0
 *   0x1411edd52 sub_1411f1920
 *   0x1411edd6a sub_1411f1a40
 *   0x1411edd7a sub_1411f1b40
 *   0x1411edd94 sub_1411f1920
 *   0x1411eddac sub_1411f1a40
 *   0x1411eddbb sub_1411f1b40
 *   0x1411eddd0 sub_1411e1720
 * tail calls:
 *   sub_1411e1a00
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65c40 "0123456789ABCDEF"
 *   0x141f65c68 "crypto\\o_str.c"
 *   0x141f65ca0 "buf2hexstr_sep"
 *   0x141f65cb0 "ossl_buf2hexstr_sep"
 * interface:
 *   signature: i64@rax sub_1411edcf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411edcf0 sub_1411edcf0 (331 bytes)
// likely: the result (heuristic)
void *sub_1411edcf0(void *a1, int32_t a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4;

    __chkstk();
    if (a2 == 0) {
        return sub_1411e1a00(1);
    }
    v1 = a2 * 3;
    v2 = (void *)sub_1411e16d0((int64_t)v1);
    if (v2 != NULL) {
        if ((uint64_t)v1 >= (uint32_t)v1) {
            if (a2 == 0) {
                v3 = v2;
            } else {
                v3 = v2;
                v4 = a2;
                do {
                    *(uint8_t *)v3 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)*(uint8_t *)a1 >> 4));
                    *(uint8_t *)(v3 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)*(uint8_t *)a1 & 0xf));
                    *(uint8_t *)(v3 + 2) = 58;
                    v3 = v3 + 3;
                    a1 = a1 + 1;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
            *(uint8_t *)(v3 - 1) = 0;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\o_str.c", 235, "buf2hexstr_sep");
            sub_1411f1b40(15, 116, 0) /* likely */;
            sub_1411e1720();
            v2 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\o_str.c", 273, "ossl_buf2hexstr_sep");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 15), 0xc0100, 0) /* likely */;
        v2 = NULL;
    }
    return v2;
}
