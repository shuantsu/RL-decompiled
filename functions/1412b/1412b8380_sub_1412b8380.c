/* sub_1412b8380 @ 0x1412b8380
 * 85 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b8385 __chkstk
 *   0x1412b8394 sub_1411ec550
 *   0x1412b83a3 ENGINE_finish
 *   0x1412b83af sub_1411ec550
 *   0x1412b83c0 sub_1411ec2e0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a850 g_14251a850 read|write 8
 * interface:
 *   signature: void sub_1412b8380()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b8380 sub_1412b8380 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1412b8380(void)
{
    struct s_141228be0_0 *v1;

    __chkstk();
    v1 = (struct s_141228be0_0 *)sub_1411ec550(*(uint64_u *)&g_14251a850);
    while (v1 != NULL) {
        ENGINE_finish(v1);
        v1 = (struct s_141228be0_0 *)sub_1411ec550(*(uint64_u *)&g_14251a850);
    }
    sub_1411ec2e0(*(uint64_u *)&g_14251a850);
    *(uint64_u *)&g_14251a850 = 0;
    return;
}
