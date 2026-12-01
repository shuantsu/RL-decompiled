/* sub_1410406f0 @ 0x1410406f0
 * 78 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141040709 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f1d620 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f1d5b0 g_141f1d5b0 stored
 * interface:
 *   signature: void sub_1410406f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d5b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x8_32, f0xc_64, f0x14_16 */

// 0x1410406f0 sub_1410406f0 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1410406f0(void *a1)
{
    struct class_141f1d5b0 *v1;

    v1 = (struct class_141f1d5b0 *)VCALL(a1, 1)(a1, 24, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkSinkBase.cpp", 41) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_8 = 0;
    v1->f0x8_32 = v1->f0x8_32 & 0xff;
    v1->vt = (void *)&g_141f1d5b0;
    v1->f0xc_64 = 0;
    v1->f0x14_16 = 0;
    return;
}
