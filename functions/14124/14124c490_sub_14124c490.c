/* sub_14124c490 @ 0x14124c490
 * 155 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124c495 __chkstk
 *   0x14124c4a8 sub_1411ecba0
 *   0x14124c4c7 sub_1411f1650
 *   0x14124c4ee sub_1411ecb70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a728 g_14251a728 read|write 8
 *   0x14251a730 g_14251a730 read|write 8
 *   0x14251a744 g_14251a744 write 4
 * interface:
 *   signature: void sub_14124c490()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1650_16; /* likely: accessed elsewhere (types.h) */

// 0x14124c490 sub_14124c490 (155 bytes)
// likely: that there is no result (heuristic)
void sub_14124c490(void)
{
    uint64_t v1;
    struct s_1411f1650_16 *v2;

    __chkstk();
    *(uint64_u *)&g_14251a728 = 0;
    v1 = sub_1411ecba0();
    *(uint64_u *)&g_14251a730 = v1;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14251a728;
    } else {
        v2 = (struct s_1411f1650_16 *)sub_1411f1650(sub_14124c5a0, sub_14124c530);
        *(ptr_u *)&g_14251a728 = v2;
        v1 = *(uint64_u *)&g_14251a730;
    }
    if (v2 == NULL) {
        sub_1411ecb70(v1);
        *(uint64_u *)&g_14251a730 = 0;
        *(uint32_u *)&g_14251a744 = 0;
        return;
    }
    *(uint32_u *)&g_14251a744 = 1;
    if (v1 == 0) {
        *(uint32_u *)&g_14251a744 = 0;
    }
    return;
}
