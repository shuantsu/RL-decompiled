/* sub_1413016c0 @ 0x1413016c0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_xts.c:129
 * 54 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413016c7 __chkstk
 *   0x1413016d2 sub_14133e930
 * tail calls:
 *   sub_1411e1820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe2400 "providers\\implementations\\ciphers\\cipher_aes_xts.c"
 * interface:
 *   signature: void sub_1413016c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133e930_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14133e930_0; /* likely: accessed elsewhere (types.h) */

// 0x1413016c0 sub_1413016c0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1413016c0(struct s_14133e930_0 *a1)
{
    __chkstk();
    sub_14133e930(a1);
    sub_1411e1820(a1, 728, "providers\\implementations\\ciphers\\cipher_aes_xts.c", 129) /* likely */; return;
}
