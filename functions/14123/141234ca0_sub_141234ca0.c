/* sub_141234ca0 @ 0x141234ca0
 * 76 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234ca5 __chkstk
 *   0x141234cc0 sub_1411ec580
 *   0x141234cd7 sub_1411ecb70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a530 g_14251a530 read|write 8
 *   0x14255ca08 g_14255ca08 read|write 8
 * interface:
 *   signature: void sub_141234ca0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141234ca0 sub_141234ca0 (76 bytes)
// likely: that there is no result (heuristic)
void sub_141234ca0(void)
{
    struct s_1411ec580_0 *v1;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a530;
    if (v1 != NULL) {
        sub_1411ec580(v1, sub_141234c70);
        *(uint64_u *)&g_14251a530 = 0;
    }
    sub_1411ecb70(*(uint64_u *)&g_14255ca08);
    *(uint64_u *)&g_14255ca08 = 0;
    return;
}
