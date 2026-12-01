/* sub_141328a20 @ 0x141328a20
 * source (likely, from 1 reporter call): providers\implementations\asymciphers\sm2_enc.c
 * 85 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328a2b __chkstk
 *   0x141328a44 sub_1411e1a00
 *   0x141328a5f sub_14122f1d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff5040 "providers\\implementations\\asymciphers\\sm2_enc.c"
 * interface:
 *   signature: i64@rax sub_141328a20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141328a20 sub_141328a20 (85 bytes)
// likely: the result (heuristic)
void *sub_141328a20(struct s_14122f1d0_0 *a1)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411e1a00(40);
    if (v1 != NULL) {
        *(uint64_u *)v1 = sub_14122f1d0(a1);
        return v1;
    }
    return v1;
}
