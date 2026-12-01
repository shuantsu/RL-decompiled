/* sub_14110d6b0 @ 0x14110d6b0
 * 81 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110d6c9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f41aa0 "C:\\Jenkins\\ws\\Wwise_Plugin\\CrankcaseAudio\\SoundEnginePlugin\\..."
 * globals:
 *   0x141f41a30 g_141f41a30 stored
 * interface:
 *   signature: void sub_14110d6b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41a30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

// 0x14110d6b0 sub_14110d6b0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_14110d6b0(void *a1)
{
    struct class_141f41a30 *v1;

    v1 = (struct class_141f41a30 *)VCALL(a1, 1)(a1, 56, "C:\\Jenkins\\ws\\Wwise_Plugin\\CrankcaseAudio\\SoundEnginePlugin\\REVSourceModelPlayer.cpp", 26) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f41a30;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    return;
}
