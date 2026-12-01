/* sub_140d87fb0 @ 0x140d87fb0
 * 63 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d87fc2 EOS_Platform_Release (import)
 *   0x140d87fc8 EOS_Shutdown (import)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f070 g_14250f070 write 1
 *   0x14250f700 g_14250f700 read 8
 *   0x14250fda8 g_14250fda8 read 8
 * interface:
 *   signature: void sub_140d87fb0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2c4f8; /* likely: a class, its layout is in types.h */

// 0x140d87fb0 sub_140d87fb0 (63 bytes)
// likely: that there is no result (heuristic)
void sub_140d87fb0(void)
{
    uint64_t v1;
    struct class_141e2c4f8 *v2;

    v1 = *(uint64_u *)&g_14250fda8;
    *(uint8_t *)&g_14250f070 = 1;
    EOS_Platform_Release(v1) /* likely */;
    EOS_Shutdown() /* likely */;
    v2 = *(ptr_u *)&g_14250f700;
    if (v2 == NULL) {
        return;
    }
    v2->vt->vf3_deleting_dtor(v2, 1) /* likely */; return;
}
