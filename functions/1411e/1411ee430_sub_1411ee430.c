/* sub_1411ee430 @ 0x1411ee430
 * source (likely, from 4 reporter calls): crypto\o_str.c:272-279
 * contains code of (likely; no name: none is this function's alone): ossl_buf2hexstr_sep (crypto\o_str.c:273, in 2 functions)
 * 266 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ee441 __chkstk
 *   0x1411ee4a8 sub_1411e16d0
 *   0x1411ee4b5 sub_1411f1920
 *   0x1411ee4cd sub_1411f1a40
 *   0x1411ee4dd sub_1411f1b40
 *   0x1411ee4fa sub_1411ee1c0
 *   0x1411ee518 sub_1411e1720
 * tail calls:
 *   sub_1411e1a00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65c68 "crypto\\o_str.c"
 *   0x141f65cb0 "ossl_buf2hexstr_sep"
 * interface:
 *   signature: i64@rax sub_1411ee430(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ee430 sub_1411ee430 (266 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ee430(void *a1, int32_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    int32_t v2;
    void *v4;

    __chkstk();
    v1 = a2;
    if (a2 == 0) {
        return sub_1411e1a00(1);
    }
    if (a3 != 0) {
        v2 = a2 * 3;
    } else {
        v2 = (v1 << 1) + 1;
    }
    v3 = v2;
    v4 = (void *)sub_1411e16d0(v3);
    if (v4 != NULL) {
        if ((uint32_t)sub_1411ee1c0(v4, v3, 0, a1, v1, a3) != 0) {
            return (uint64_t)v4;
        }
        sub_1411e1720();
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\o_str.c", 273, "ossl_buf2hexstr_sep");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 15), 0xc0100, 0) /* likely */;
    }
    return 0;
}
