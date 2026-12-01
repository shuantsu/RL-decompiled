/* sub_14133ca20 @ 0x14133ca20
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133ca2b __chkstk
 *   0x14133ca43 sub_1411f30a0
 *   0x14133ca51 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc28 g_14251bc28 read 8
 * interface:
 *   signature: void sub_14133ca20(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14133ca20 sub_14133ca20 (66 bytes)
// likely: that there is no result (heuristic)
void sub_14133ca20(void *a1)
{
    uint64_t v1;

    __chkstk();
    if (*(uint64_u *)&g_14251bc28 != 0) {
        v1 = sub_1411f30a0(a1);
        ((fn_t)*(uint64_u *)&g_14251bc28)(v1) /* likely */;
    }
    return;
}
