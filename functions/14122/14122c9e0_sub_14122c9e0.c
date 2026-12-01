/* sub_14122c9e0 @ 0x14122c9e0
 * source (likely, from 2 reporter calls): crypto\asn1\x_int64.c:127
 * contains code of (likely; no name: none is this function's alone): uint32_new (crypto\asn1\x_int64.c:127)
 * 110 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122c9e7 __chkstk
 *   0x14122ca00 sub_1411e1a00
 *   0x14122ca0d sub_1411f1920
 *   0x14122ca25 sub_1411f1a40
 *   0x14122ca36 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85948 "crypto\\asn1\\x_int64.c"
 *   0x141f85990 "uint32_new"
 * interface:
 *   signature: i32@rax sub_14122c9e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122c9e0 sub_14122c9e0 (110 bytes)
// likely: the result (heuristic)
int32_t sub_14122c9e0(void *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411e1a00(4);
    *(uint64_u *)a1 = v1;
    if (v1 != 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\x_int64.c", 127, "uint32_new");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return 0;
}
