/* sub_141281bf0 @ 0x141281bf0
 * source (likely, from 1 reporter call): crypto\property\property.c:94
 * 57 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141281bfb __chkstk
 *   0x141281c09 sub_141262d40
 *   0x141281c1e sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d7b0 "crypto\\property\\property.c"
 * interface:
 *   signature: void sub_141281bf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141281bf0 sub_141281bf0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_141281bf0(void *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_141262d40(*(uint64_u *)a1) /* likely */;
        sub_1411e1720();
    }
    return;
}
