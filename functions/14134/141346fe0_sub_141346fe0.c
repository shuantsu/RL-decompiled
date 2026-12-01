/* sub_141346fe0 @ 0x141346fe0
 * source (likely, from 1 reporter call): providers\implementations\rands\drbg.c:857
 * 57 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141346feb __chkstk
 *   0x141346ff9 sub_1411ecb70
 *   0x14134700e sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 * interface:
 *   signature: void sub_141346fe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141346fe0 sub_141346fe0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_141346fe0(void *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_1411ecb70(*(uint64_u *)a1);
        sub_1411e1720();
    }
    return;
}
