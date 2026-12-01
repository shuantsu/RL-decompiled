/* sub_141117420 @ 0x141117420
 * 86 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111743b (indirect)
 *   0x141117454 sub_1411177c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41d90 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyDynamicDela..."
 * globals:
 *   0x141f41d40 g_141f41d40 stored
 * interface:
 *   signature: void sub_141117420(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41d40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64 */

// 0x141117420 sub_141117420 (86 bytes)
// likely: that there is no result (heuristic)
void sub_141117420(void *a1)
{
    struct class_141f41d40 *v1;

    v1 = (struct class_141f41d40 *)VCALL(a1, 1)(a1, 128, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsyDynamicDelay\\SoundEnginePlugin\\PsyDynamicDelayFX.cpp", 35) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f41d40;
    sub_1411177c0((void *)v1 + 8);
    v1->f0x68_64 = 0;
    v1->f0x70_64 = 0;
    v1->f0x78_64 = 0;
    return;
}
