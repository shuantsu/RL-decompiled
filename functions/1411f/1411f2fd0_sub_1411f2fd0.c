/* sub_1411f2fd0 @ 0x1411f2fd0
 * 117 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f2fd5 __chkstk
 *   0x1411f2feb sub_1411f1800
 *   0x1411f2ffe sub_1411f1200
 *   0x1411f3011 sub_1411f1200
 *   0x1411f3024 sub_1411f1200
 *   0x1411f3030 sub_1411f13b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a140 g_14251a140 read|write 8
 * interface:
 *   signature: void sub_1411f2fd0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1800_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f13b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f2fd0 sub_1411f2fd0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1411f2fd0(void)
{
    struct s_1411f1800_0 *v1;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a140;
    if (v1 != NULL) {
        sub_1411f1800(v1, 0);
        sub_1411f1200(*(uint64_u *)&g_14251a140, sub_1411f2ec0);
        sub_1411f1200(*(uint64_u *)&g_14251a140, sub_1411f2ee0);
        sub_1411f1200(*(uint64_u *)&g_14251a140, sub_1411f2ef0);
        sub_1411f13b0(*(uint64_u *)&g_14251a140);
        *(uint64_u *)&g_14251a140 = 0;
    }
    return;
}
