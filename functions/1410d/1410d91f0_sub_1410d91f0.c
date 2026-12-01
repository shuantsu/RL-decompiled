/* sub_1410d91f0 @ 0x1410d91f0
 * 590 bytes, 4 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d920f (indirect)
 *   0x1410d923b sub_1410da670
 *   0x1410d924c sub_1410da670
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3f380 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3f330 g_141f3f330 stored
 * interface:
 *   signature: i64@rax sub_1410d91f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x50_64, f0x58_64, f0xa0_64, f0xa8_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_32, … (59 in all) */

// 0x1410d91f0 sub_1410d91f0 (590 bytes)
// likely: the result (heuristic)
struct class_141f3f330 *sub_1410d91f0(void *a1)
{
    struct class_141f3f330 *v1;

    v1 = (struct class_141f3f330 *)VCALL(a1, 1)(a1, 440, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkHarmonizer\\AkHarmonizerFX.cpp", 21) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141f3f330;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    sub_1410da670((void *)v1 + 24);
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    sub_1410da670((void *)v1 + 104);
    v1->f0xa0_64 = 0;
    v1->f0xa8_64 = 0;
    v1->f0xb8_64 = 0;
    v1->f0xc0_64 = 0;
    v1->f0xc8_64 = 0;
    v1->f0xd0_64 = 0;
    v1->f0xd8_64 = 0;
    v1->f0xe0_64 = 0;
    v1->f0xe8_64 = 0;
    v1->f0xf0_64 = 0;
    v1->f0x100_32 = 0;
    v1->f0x104_32 = 0x3f800000;
    v1->f0x108_32 = 0x447a0000;
    v1->f0x10c_32 = 0x3f800000;
    v1->f0x110_32 = 0x3f800000;
    v1->f0x114_32 = 0x3f800000;
    v1->f0x118_8 = 0;
    v1->f0x11c_32 = 0;
    v1->f0x120_32 = 0x3f800000;
    v1->f0x124_32 = 0x447a0000;
    v1->f0x128_32 = 0x3f800000;
    v1->f0x12c_32 = 0x3f800000;
    v1->f0x130_32 = 0x3f800000;
    v1->f0x134_8 = 0;
    v1->f0x138_32 = 0;
    v1->f0x13c_32 = 0x3f800000;
    v1->f0x140_32 = 0x3f800000;
    v1->f0x144_32 = 1024;
    v1->f0x148_16 = 0;
    v1->f0x14c_32 = 0;
    v1->f0x150_32 = 0x3f800000;
    v1->f0x154_32 = 0x447a0000;
    v1->f0x158_32 = 0x3f800000;
    v1->f0x15c_32 = 0x3f800000;
    v1->f0x160_32 = 0x3f800000;
    v1->f0x164_8 = 0;
    v1->f0x168_32 = 0;
    v1->f0x16c_32 = 0x3f800000;
    v1->f0x170_32 = 0x447a0000;
    v1->f0x174_32 = 0x3f800000;
    v1->f0x178_32 = 0x3f800000;
    v1->f0x17c_32 = 0x3f800000;
    v1->f0x180_8 = 0;
    v1->f0x184_32 = 0;
    v1->f0x188_32 = 0x3f800000;
    v1->f0x18c_32 = 0x3f800000;
    v1->f0x190_32 = 1024;
    v1->f0x194_16 = 0;
    v1->f0x1a0_8 = 0;
    v1->f0x1a0_32 = v1->f0x1a0_32 & 0xff;
    v1->f0x198_32 = 0xffffffff;
    v1->f0x19c_32 = 0;
    v1->f0x1a4_32 = 0;
    v1->f0x1b0_32 = 0;
    v1->f0xf8_64 = 0;
    return v1;
}
