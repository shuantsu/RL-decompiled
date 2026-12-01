/* sub_141234e00 @ 0x141234e00
 * source (likely, from 2 reporter calls): crypto\engine\eng_lib.c:129
 * contains code of (likely; no name: none is this function's alone): int_cleanup_item (crypto\engine\eng_lib.c:129)
 * 105 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234e07 __chkstk
 *   0x141234e20 sub_1411e16d0
 *   0x141234e2a sub_1411f1920
 *   0x141234e42 sub_1411f1a40
 *   0x141234e53 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86a20 "crypto\\engine\\eng_lib.c"
 *   0x141f86a48 "int_cleanup_item"
 * interface:
 *   signature: i64@rax sub_141234e00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141234e00 sub_141234e00 (105 bytes)
// likely: the result (heuristic)
void *sub_141234e00(uint64_t a1)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411e16d0(8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = a1;
        return v1;
    }
    sub_1411f1920() /* likely */;
    sub_1411f1a40("crypto\\engine\\eng_lib.c", 129, "int_cleanup_item") /* likely */;
    sub_1411f1b40(38, 0xc0100, 0) /* likely */;
    return NULL;
}
