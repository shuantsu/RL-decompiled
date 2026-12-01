/* sub_1412047b0 @ 0x1412047b0
 * 126 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412047b7 __chkstk
 *   0x1412047c9 sub_14120d220
 *   0x1412047e4 sub_1411ecb00
 *   0x1412047f2 sub_1411ecc80
 *   0x1412047fa sub_1412589b0
 *   0x141204803 sub_1411ecb00
 *   0x141204811 sub_1411ecc80
 *   0x141204819 sub_1412589b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f81ea8 g_141f81ea8 arg
 * interface:
 *   signature: void sub_1412047b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412589b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412047b0 sub_1412047b0 (126 bytes)
// likely: that there is no result (heuristic)
void sub_1412047b0(void *a1)
{
    uint64_t v1;
    void *v2, *v4;
    struct s_1412589b0_0 *v3;
    struct s_1412589b0_0 *v5;

    __chkstk();
    v1 = sub_14120d220(a1, 5, &g_141f81ea8);
    if (v1 != 0) {
        v2 = (void *)(v1 + 24);
        v3 = (struct s_1412589b0_0 *)sub_1411ecb00(v2);
        sub_1411ecc80(v2, 0) /* likely */;
        sub_1412589b0(v3);
        v4 = (void *)(v1 + 28);
        v5 = (struct s_1412589b0_0 *)sub_1411ecb00(v4);
        sub_1411ecc80(v4, 0) /* likely */;
        sub_1412589b0(v5);
    }
    return;
}
