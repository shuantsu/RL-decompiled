/* sub_140555a60 @ 0x140555a60
 * 132 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140555a73 sub_14038f5c0
 *   0x140555a9d (indirect)
 *   0x140555ad6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141beeae0 u"RenderingThread"
 * globals:
 *   0x141bf0e88 g_141bf0e88 stored
 *   0x1424f2858 g_1424f2858 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68a0 g_1424f68a0 write 4
 *   0x1424f6978 g_1424f6978 write 8
 *   0x1424f6980 g_1424f6980 read|write 8
 * interface:
 *   signature: void sub_140555a60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0e88; /* likely: a class, its layout is in types.h */

// 0x140555a60 sub_140555a60 (132 bytes)
// likely: that there is no result (heuristic)
void sub_140555a60(void)
{
    struct class_141bf0e88 *v1;
    void *v2, *v3;

    *(uint32_u *)&g_1424f68a0 = 1;
    v1 = (struct class_141bf0e88 *)sub_14038f5c0(8) /* likely */;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141bf0e88;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    *(ptr_u *)&g_1424f6980 = v1;
    VCALL(v2, 84)(v2) /* likely */;
    v3 = *(ptr_u *)&g_1424f2858;
    *(uint64_u *)&g_1424f6978 = VCALL(v3, 0)(v3, *(uint64_u *)&g_1424f6980, u"RenderingThread", 0, 0, 0, 0) /* likely */;
    return;
}
