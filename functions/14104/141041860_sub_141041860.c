/* sub_141041860 @ 0x141041860
 * 111 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104187d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1d710 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f1d6a8 g_141f1d6a8 stored
 * interface:
 *   signature: void sub_141041860(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d6a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xc_8, f0xc_32, f0x10_8, f0x10_32, f0x14_8, f0x16_16, f0x18_8 */

// 0x141041860 sub_141041860 (111 bytes)
// likely: that there is no result (heuristic)
void sub_141041860(void *a1)
{
    struct class_141f1d6a8 *v1;

    v1 = (struct class_141f1d6a8 *)VCALL(a1, 1)(a1, 32, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\AkAudiolib\\Common\\AkSinkPluginParams.cpp", 22) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x8_8 = 0;
    v1->vt = (void *)&g_141f1d6a8;
    v1->f0xc_8 = 12;
    v1->f0xc_32 = v1->f0xc_32 & 0xff;
    v1->f0xc_32 = v1->f0xc_32 | 0x2d63f100;
    v1->f0x10_8 = 12;
    v1->f0x10_32 = v1->f0x10_32 & 0xff;
    v1->f0x10_32 = v1->f0x10_32 | 0x2d63f100;
    v1->f0x14_8 = 1;
    v1->f0x16_16 = 32;
    v1->f0x18_8 = 0;
    return;
}
