/* sub_1412fa9e0 @ 0x1412fa9e0
 * source (likely, from 1 reporter call): crypto\pkcs7\pk7_attr.c:99
 * contains code of (likely; no name: none is this function's alone): PKCS7_add0_attrib_signing_time (crypto\pkcs7\pk7_attr.c:99)
 * 117 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fa9e7 __chkstk
 *   0x1412fa9fc sub_14120e750
 *   0x1412faa06 sub_1411f1920
 *   0x1412faa1e sub_1411f1a40
 *   0x1412faa2f sub_1411f1b40
 * tail calls:
 *   sub_1412cb100
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda400 "crypto\\pkcs7\\pk7_attr.c"
 *   0x141fda418 "PKCS7_add0_attrib_signing_time"
 * interface:
 *   signature: i32@rax sub_1412fa9e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cc040_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412fa9e0 sub_1412fa9e0 (117 bytes)
// likely: the result (heuristic)
int32_t sub_1412fa9e0(void *a1, uint64_t a2)
{
    __chkstk();
    if (a2 == 0) {
        a2 = sub_14120e750(0, a2);
        if (a2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs7\\pk7_attr.c", 99, "PKCS7_add0_attrib_signing_time");
            sub_1411f1b40(33, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    return sub_1412cb100(a1, 52, 23, a2);
}
