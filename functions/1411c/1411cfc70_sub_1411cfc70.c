/* sub_1411cfc70 @ 0x1411cfc70
 * source (likely, from 1 reporter call): ssl\record\ssl3_record.c:56
 * 98 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cfc7b __chkstk
 *   0x1411cfcb0 sub_1411e1720
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f627c0 "ssl\\record\\ssl3_record.c"
 * interface:
 *   signature: void sub_1411cfc70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411cfc70 sub_1411cfc70 (98 bytes)
// likely: that there is no result (heuristic)
void sub_1411cfc70(void *a1, uint64_t a2)
{
    void *v1;

    if (a2 != 0) {
        __chkstk();
        v1 = a1 + 48;
        do {
            sub_1411e1720();
            *(uint64_u *)v1 = 0;
            v1 = v1 + 72;
            a2 = a2 - 1;
        } while (a2 != 0);
    }
    return;
}
