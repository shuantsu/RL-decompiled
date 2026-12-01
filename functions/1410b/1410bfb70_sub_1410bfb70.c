/* sub_1410bfb70 @ 0x1410bfb70
 * 53 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bfb89 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f37540 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f37510 g_141f37510 stored
 * interface:
 *   signature: void sub_1410bfb70(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f37510; /* likely: a class, its layout is in types.h */

// 0x1410bfb70 sub_1410bfb70 (53 bytes)
// likely: that there is no result (heuristic)
void sub_1410bfb70(void *a1)
{
    struct class_141f37510 *v1;

    v1 = (struct class_141f37510 *)VCALL(a1, 1)(a1, 32, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkCompressor\\AkCompressorFXParams.cpp", 20) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f37510;
    return;
}
