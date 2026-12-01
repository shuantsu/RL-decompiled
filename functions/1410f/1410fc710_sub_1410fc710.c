/* sub_1410fc710 @ 0x1410fc710
 * 369 bytes, 3 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fc729 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f406c0 "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plu..."
 * globals:
 *   0x141f40670 g_141f40670 stored
 * interface:
 *   signature: i64@rax sub_1410fc710(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_64, f0x2c_32, f0x30_32, f0x34_32, f0x38_64, f0x40_32, f0x44_64, f0x4c_32, f0x50_16, f0x54_64, f0x5c_32, f0x60_64, f0x68_32, … (43 in all) */

// 0x1410fc710 sub_1410fc710 (369 bytes)
// likely: the result (heuristic)
struct class_141f40670 *sub_1410fc710(void *a1)
{
    struct class_141f40670 *v1;

    v1 = (struct class_141f40670 *)VCALL(a1, 1)(a1, 288, "C:\\Jenkins\\ws\\wwise_v2023.1\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkConvolutionReverb\\AkConvolutionReverbFX.cpp", 37) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x20_32 = 0x43340000;
    v1->vt = (void *)&g_141f40670;
    v1->f0x24_64 = 0x3f800000;
    v1->f0xac_8 = 0;
    v1->f0xac_32 = v1->f0xac_32 & 0xff;
    v1->f0xb0_8 = 0;
    v1->f0xb0_32 = v1->f0xb0_32 & 0xff;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x2c_32 = 0x43340000;
    v1->f0x30_32 = 0x3f800000;
    v1->f0x34_32 = 0x3f800000;
    v1->f0x38_64 = 0x3f800000;
    v1->f0x40_32 = 0x3f800000;
    v1->f0x44_64 = 0x3e800000;
    v1->f0x4c_32 = 0;
    v1->f0x50_16 = 2;
    v1->f0x54_64 = 0;
    v1->f0x5c_32 = 0x43340000;
    v1->f0x60_64 = 0x3f800000;
    v1->f0x68_32 = 0x43340000;
    v1->f0x6c_32 = 0x3f800000;
    v1->f0x70_32 = 0x3f800000;
    v1->f0x74_64 = 0x3f800000;
    v1->f0x7c_32 = 0x3f800000;
    v1->f0x80_64 = 0x3e800000;
    v1->f0x88_32 = 0;
    v1->f0x8c_16 = 2;
    v1->f0x90_64 = 0;
    v1->f0x98_64 = 0;
    v1->f0xa0_32 = 0xffffffff;
    v1->f0xa4_32 = 0;
    v1->f0xb4_64 = 0;
    v1->f0xc0_64 = 0;
    v1->f0xd0_64 = 0;
    v1->f0xd8_64 = 0;
    v1->f0xe4_64 = 0;
    v1->f0xec_64 = 0;
    v1->f0xf4_32 = 0;
    v1->f0xf8_64 = 43;
    v1->f0x100_64 = 0;
    v1->f0x108_32 = 0;
    v1->f0x110_64 = 0;
    v1->f0x118_64 = 0;
    return v1;
}
