/* sub_141281a30 @ 0x141281a30
 * source (likely, from 1 reporter call): crypto\core_fetch.c:54
 * contains code of (likely; no name: none is this function's alone): ossl_method_construct_postcondition (crypto\core_fetch.c:54)
 * 119 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281a35 __chkstk
 *   0x141281a47 sub_1411f1920
 *   0x141281a5f sub_1411f1a40
 *   0x141281a70 sub_1411f1b40
 *   0x141281a90 sub_14124a2d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d758 "crypto\\core_fetch.c"
 *   0x141f9d770 "ossl_method_construct_postcondition"
 * interface:
 *   signature: i32@rax sub_141281a30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124a2d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14124a2d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141281a30 sub_141281a30 (119 bytes)
// likely: the result (heuristic)
int32_t sub_141281a30(struct s_14124a2d0_0 *a1, int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a5;
    __chkstk();
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\core_fetch.c", 54, "ossl_method_construct_postcondition");
        sub_1411f1b40(15, 0xc0102, 0) /* likely */;
        return 0;
    }
    *(uint32_u *)v1 = 1;
    if (a3 != 0) {
        v2 = 1;
    } else if ((uint32_t)sub_14124a2d0(a1, (int64_t)a2) != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
