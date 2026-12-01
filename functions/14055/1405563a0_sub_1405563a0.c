/* sub_1405563a0 @ 0x1405563a0
 * 204 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405563b8 sub_140846920
 *   0x1405563c0 (indirect)
 *   0x1405563c6 sub_14054d3e0
 *   0x1405563e8 (indirect)
 *   0x140556400 (indirect)
 *   0x140556421 (indirect)
 *   0x140556439 (indirect)
 *   0x140556447 sub_140839540
 * tail calls:
 *   sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1410 g_1422b1410 read 8
 *   0x1424f2858 g_1424f2858 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 read|write 4
 *   0x1424f6978 g_1424f6978 read|write 8
 *   0x1424f6980 g_1424f6980 read|write 8
 * interface:
 *   signature: void sub_1405563a0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140839540_0; /* likely: accessed elsewhere (types.h) */

struct class_141bf0e88; /* likely: a class, its layout is in types.h */

// 0x1405563a0 sub_1405563a0 (204 bytes)
// likely: that there is no result (heuristic)
void sub_1405563a0(void)
{
    struct s_140839540_0 *v1;
    void *v2, *v3, *v5;
    struct class_141bf0e88 *v4;

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        return;
    }
    v1 = (struct s_140839540_0 *)sub_140846920(0);
    ((fn_t)*(uint64_u *)&g_1422b1410)() /* likely */;
    sub_14054d3e0();
    if (*(uint32_u *)&g_1424f68a0 != 0) {
        v2 = *(ptr_u *)&g_1424f6978;
        *(uint32_u *)&g_1424f68a0 = 0;
        VCALL(v2, 5)(v2) /* likely */;
        v3 = *(ptr_u *)&g_1424f2858;
        VCALL(v3, 1)(v3, *(uint64_u *)&g_1424f6978) /* likely */;
        v4 = *(ptr_u *)&g_1424f6980;
        *(uint64_u *)&g_1424f6978 = 0;
        if (v4 != NULL) {
            v4->vt->vf4_deleting_dtor(v4, 1) /* likely */;
        }
        v5 = *(ptr_u *)&g_1424f43b0;
        *(uint64_u *)&g_1424f6980 = 0;
        VCALL(v5, 83)(v5) /* likely */;
    }
    if (v1 != NULL) {
        sub_140839540(v1);
        sub_14038f780(); return;
    }
    return;
}
