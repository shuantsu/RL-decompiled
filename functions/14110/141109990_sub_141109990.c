/* sub_141109990 @ 0x141109990
 * 283 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411099a9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f415b0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f41560 g_141f41560 stored
 * interface:
 *   signature: i64@rax sub_141109990(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x64_64, f0x6c_32, f0x70_32, f0x74_32, … (32 in all) */

// 0x141109990 sub_141109990 (283 bytes)
// likely: the result (heuristic)
struct class_141f41560 *sub_141109990(void *a1)
{
    struct class_141f41560 *v1;

    v1 = (struct class_141f41560 *)VCALL(a1, 1)(a1, 200, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkPitchShifter\\AkPitchShifterFX.cpp", 21) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x60_32 = 0xffffffff;
    v1->vt = (void *)&g_141f41560;
    v1->f0xb8_8 = 0;
    v1->f0xb8_32 = v1->f0xb8_32 & 0xff;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x64_64 = 0;
    v1->f0x6c_32 = 0x3f800000;
    v1->f0x70_32 = 0x447a0000;
    v1->f0x74_32 = 0x3f800000;
    v1->f0x78_64 = 0x3f800000;
    v1->f0x80_32 = 0x3f800000;
    v1->f0x84_32 = 0x3f800000;
    v1->f0x88_32 = 0x42480000;
    v1->f0x8c_16 = 0;
    v1->f0x90_32 = 0;
    v1->f0x94_32 = 0x3f800000;
    v1->f0x98_32 = 0x447a0000;
    v1->f0x9c_32 = 0x3f800000;
    v1->f0xa0_64 = 0x3f800000;
    v1->f0xa8_32 = 0x3f800000;
    v1->f0xac_32 = 0x3f800000;
    v1->f0xb0_32 = 0x42480000;
    v1->f0xb4_16 = 0;
    v1->f0x58_64 = 0;
    return v1;
}
