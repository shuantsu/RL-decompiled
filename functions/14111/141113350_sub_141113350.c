/* sub_141113350 @ 0x141113350
 * 79 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111336b (indirect)
 *   0x141113384 sub_141113160
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41b50 "C:\\Jenkins\\ws\\Wwise_Plugin\\CrankcaseAudio\\SoundEnginePlugin\\..."
 * globals:
 *   0x141f41b20 g_141f41b20 stored
 * interface:
 *   signature: void sub_141113350(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41b20; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

// 0x141113350 sub_141113350 (79 bytes)
// likely: that there is no result (heuristic)
void sub_141113350(void *a1)
{
    struct class_141f41b20 *v1;

    v1 = (struct class_141f41b20 *)VCALL(a1, 1)(a1, 232, "C:\\Jenkins\\ws\\Wwise_Plugin\\CrankcaseAudio\\SoundEnginePlugin\\REVSourceModelPlayerParams.cpp", 14) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f41b20;
    sub_141113160((void *)v1 + 8);
    v1->f0xe0_8 = 0;
    return;
}
