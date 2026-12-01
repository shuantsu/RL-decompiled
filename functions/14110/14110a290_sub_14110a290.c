/* sub_14110a290 @ 0x14110a290
 * 116 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110a2a9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f41660 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f41630 g_141f41630 stored
 * interface:
 *   signature: void sub_14110a290(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41630; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_64, f0x24_32, f0x28_32, f0x2c_32, f0x30_16 */

// 0x14110a290 sub_14110a290 (116 bytes)
// likely: that there is no result (heuristic)
void sub_14110a290(void *a1)
{
    struct class_141f41630 *v1;

    v1 = (struct class_141f41630 *)VCALL(a1, 1)(a1, 56, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkPitchShifter\\AkPitchShifterFXParams.cpp", 20) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->vt = (void *)&g_141f41630;
    v1->f0x8_16 = 0;
    v1->f0xc_32 = 0;
    v1->f0x10_32 = 0x3f800000;
    v1->f0x14_32 = 0x447a0000;
    v1->f0x18_32 = 0x3f800000;
    v1->f0x1c_64 = 0x3f800000;
    v1->f0x24_32 = 0x3f800000;
    v1->f0x28_32 = 0x3f800000;
    v1->f0x2c_32 = 0x42480000;
    v1->f0x30_16 = 0;
    return;
}
