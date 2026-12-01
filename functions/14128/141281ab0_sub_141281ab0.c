/* sub_141281ab0 @ 0x141281ab0
 * source (likely, from 1 reporter call): crypto\core_fetch.c
 * contains code of (likely; no name: none is this function's alone): ossl_method_construct_precondition (crypto\core_fetch.c)
 * 109 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281ab7 __chkstk
 *   0x141281ac7 sub_1411f1920
 *   0x141281add sub_1411f1a40
 *   0x141281aed sub_1411f1b40
 *   0x141281b00 sub_14124a3f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d730 "ossl_method_construct_precondition"
 *   0x141f9d758 "crypto\\core_fetch.c"
 * interface:
 *   signature: i32@rax sub_141281ab0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124a3f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14124a3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141281ab0 sub_141281ab0 (109 bytes)
// likely: the result (heuristic)
int32_t sub_141281ab0(struct s_14124a3f0_0 *a1, int32_t a2, uint64_t a3, void *a4)
{
    __chkstk();
    if (a4 != NULL) {
        if ((uint32_t)sub_14124a3f0(a1, (int64_t)a2, a4) != 0) {
            *(uint32_u *)a4 = *(uint32_u *)a4 == 0;
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\core_fetch.c", (uint32_t)((uint64_t)a4 + 32), "ossl_method_construct_precondition");
        sub_1411f1b40((uint32_t)((uint64_t)a4 + 15), 0xc0102, 0) /* likely */;
    }
    return 0;
}
