/* sub_1410e9b20 @ 0x1410e9b20
 * 88 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410e9b3b (indirect)
 *   0x1410e9b54 sub_1410ea040
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3fb30 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\samples\\Pl..."
 * globals:
 *   0x141f3fae0 g_141f3fae0 stored
 * interface:
 *   signature: void sub_1410e9b20(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3fae0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

// 0x1410e9b20 sub_1410e9b20 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1410e9b20(void *a1)
{
    struct class_141f3fae0 *v1;

    v1 = (struct class_141f3fae0 *)VCALL(a1, 1)(a1, 96, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\samples\\Plugins\\AkDelay\\Sources\\AudioEngineFX\\AkDelayFX.cpp", 29) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f3fae0;
    sub_1410ea040((void *)v1 + 8);
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    return;
}
