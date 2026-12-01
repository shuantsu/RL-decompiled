/* sub_14122c750 @ 0x14122c750
 * source (likely, from 2 reporter calls): crypto\asn1\x_int64.c:32
 * contains code of (likely; no name: none is this function's alone): uint64_new (crypto\asn1\x_int64.c:32)
 * 110 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122c757 __chkstk
 *   0x14122c770 sub_1411e1a00
 *   0x14122c77d sub_1411f1920
 *   0x14122c795 sub_1411f1a40
 *   0x14122c7a6 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85948 "crypto\\asn1\\x_int64.c"
 *   0x141f85960 "uint64_new"
 * interface:
 *   signature: i32@rax sub_14122c750(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122c750 sub_14122c750 (110 bytes)
// likely: the result (heuristic)
int32_t sub_14122c750(void *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411e1a00(8);
    *(uint64_u *)a1 = v1;
    if (v1 != 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\x_int64.c", 32, "uint64_new");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return 0;
}
