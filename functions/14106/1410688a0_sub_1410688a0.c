/* sub_1410688a0 @ 0x1410688a0
 * 50 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410688b9 (indirect)
 * tail calls:
 *   class_141f20680::class_141f20680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f206f0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: void sub_1410688a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h */

// 0x1410688a0 sub_1410688a0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1410688a0(void *a1)
{
    struct class_141f20680 *v1;

    v1 = (struct class_141f20680 *)VCALL(a1, 1)(a1, 616, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Win32\\AkSinkCoreAudio.cpp", 75) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141f20680__ctor(v1); return;
}
