/* sub_140c13ae0 @ 0x140c13ae0
 * 176 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de830
 * calls:
 *   0x140c13aff ordinal_23 (import)
 *   0x140c13b13 sub_14038f5c0
 *   0x140c13b30 class_141d839f0::class_141d839f0
 *   0x140c13b5f sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d83d70 u"FSocketWin::FSocketWin this=%p Socket=%p"
 * globals:
 *   0x141d83c60 g_141d83c60 stored
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140c13ae0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdb400_2; /* likely: accessed elsewhere (types.h) */

struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c13ae0 sub_140c13ae0 (176 bytes)
// likely: the result (heuristic)
uint64_t sub_140c13ae0(uint64_t a1, struct s_140bdb400_2 *a2)
{
    uint64_t v1;
    struct class_141d83c60 *v2;

    v1 = ((fn_t)*(uint64_u *)&g_141a4bea0)(2, 2, 17) /* likely */;
    if (v1 == -1) {
        return 0;
    }
    v2 = (struct class_141d83c60 *)sub_14038f5c0(40) /* likely */;
    if (v2 != NULL) {
        class_141d839f0__ctor((struct class_141d839f0 *)v2, 1, a2);
        v2->vt = (void *)&g_141d83c60;
        v2->f0x20_64 = v1;
        sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSocketWin::FSocketWin this=%p Socket=%p", v2, v1) /* likely */;
    }
    return (uint64_t)v2;
}
