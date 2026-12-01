/* sub_141200fa0 @ 0x141200fa0
 * source (likely, from 2 reporter calls): crypto\async\async.c:75-420
 * 156 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141200fa7 __chkstk
 *   0x141200fb6 sub_1411ecb00
 *   0x141200fc6 sub_141201040
 *   0x141200fce sub_1411ec2e0
 *   0x141200fe3 sub_1411e1720
 *   0x141200ff1 sub_1411ecc80
 *   0x141200ff6 sub_141257240
 *   0x141201002 sub_1411ecb00
 *   0x141201013 sub_1411ecc80
 * tail calls:
 *   sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81b50 "crypto\\async\\async.c"
 * globals:
 *   0x14251a148 g_14251a148 arg
 *   0x14251a14c g_14251a14c arg
 * interface:
 *   signature: void sub_141200fa0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141200fa0 sub_141200fa0 (156 bytes)
// likely: that there is no result (heuristic)
void sub_141200fa0(void)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411ecb00(&g_14251a14c);
    if (v1 != NULL) {
        sub_141201040(v1);
        sub_1411ec2e0(*(uint64_u *)v1);
        sub_1411e1720();
        sub_1411ecc80(&g_14251a14c, 0) /* likely */;
    }
    sub_141257240();
    sub_1411ecb00(&g_14251a148);
    if ((uint32_t)sub_1411ecc80(&g_14251a148, 0) /* likely */ == 0) {
        return;
    }
    sub_1411e1720(); return;
}
