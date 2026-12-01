/* sub_141244590 @ 0x141244590
 * 71 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141244595 __chkstk
 *   0x1412445ab sub_1411ec580
 *   0x1412445c2 sub_1411ec2e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a708 g_14251a708 read|write 8
 *   0x14251a710 g_14251a710 read|write 8
 * interface:
 *   signature: void sub_141244590()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141244590 sub_141244590 (71 bytes)
// likely: that there is no result (heuristic)
void sub_141244590(void)
{
    struct s_1411ec2e0_0 *v1;

    __chkstk();
    sub_1411ec580(*(uint64_u *)&g_14251a708, sub_1412445e0);
    v1 = *(ptr_u *)&g_14251a710;
    *(uint64_u *)&g_14251a708 = 0;
    sub_1411ec2e0(v1);
    *(uint64_u *)&g_14251a710 = 0;
    return;
}
