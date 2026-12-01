/* sub_1411001c0 @ 0x1411001c0
 * 131 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411001d9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f40fb0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * globals:
 *   0x141f40f80 g_141f40f80 stored
 * interface:
 *   signature: i64@rax sub_1411001c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_64, f0x1c_32, f0x20_32, f0x24_32, f0x28_64, f0x30_32, f0x34_64, f0x3c_32, f0x40_16 */

// 0x1411001c0 sub_1411001c0 (131 bytes)
// likely: the result (heuristic)
struct class_141f40f80 *sub_1411001c0(void *a1)
{
    struct class_141f40f80 *v1;

    v1 = (struct class_141f40f80 *)VCALL(a1, 1)(a1, 72, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFXParams.cpp", 21) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x10_32 = 0x43340000;
    v1->vt = (void *)&g_141f40f80;
    v1->f0x8_64 = 0;
    v1->f0x3c_32 = 0;
    v1->f0x14_64 = 0x3f800000;
    v1->f0x1c_32 = 0x43340000;
    v1->f0x20_32 = 0x3f800000;
    v1->f0x24_32 = 0x3f800000;
    v1->f0x28_64 = 0x3f800000;
    v1->f0x30_32 = 0x3f800000;
    v1->f0x34_64 = 0x3e800000;
    v1->f0x40_16 = 2;
    return v1;
}
