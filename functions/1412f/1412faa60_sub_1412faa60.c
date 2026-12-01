/* sub_1412faa60 @ 0x1412faa60
 * 131 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412faa75 __chkstk
 *   0x1412faa86 sub_1411f0e60
 *   0x1412faa9c sub_141242fc0
 *   0x1412faab4 sub_1412cb100
 *   0x1412faac7 sub_1411f0cf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412faa60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cc040_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412faa60 sub_1412faa60 (131 bytes)
// likely: the result (heuristic)
int32_t sub_1412faa60(void *a1, void *a2, uint32_t a3)
{
    struct s_141242ee0_0 *v1;

    __chkstk();
    v1 = (struct s_141242ee0_0 *)sub_1411f0e60();
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141242fc0(v1, a2, a3) != 0) {
        if ((uint32_t)sub_1412cb100(a1, 51, 4, v1) != 0) {
            return 1;
        }
    }
    sub_1411f0cf0(v1);
    return 0;
}
