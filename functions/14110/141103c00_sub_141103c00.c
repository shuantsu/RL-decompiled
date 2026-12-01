/* sub_141103c00 @ 0x141103c00
 * 225 bytes, 4 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141103c1f (indirect)
 *   0x141103c93 sub_141104670
 *   0x141103c9f sub_1410da670
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f41310 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f412c0 g_141f412c0 stored
 * interface:
 *   signature: i64@rax sub_141103c00(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f412c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_8, f0x38_32, f0x3c_64, f0x44_64, f0x4c_32, f0x50_32, f0x54_32, f0x58_8, f0x5c_32, … (20 in all) */

// 0x141103c00 sub_141103c00 (225 bytes)
// likely: the result (heuristic)
struct class_141f412c0 *sub_141103c00(void *a1)
{
    struct class_141f412c0 *v1;

    v1 = (struct class_141f412c0 *)VCALL(a1, 1)(a1, 312, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkTimeStretch\\AkTimeStretchFX.cpp", 22) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141f412c0;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 2048;
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    v1->f0x2c_32 = 0x3f800000;
    v1->f0x30_32 = 0x3c23d70a;
    v1->f0x34_8 = 0;
    v1->f0x38_32 = 0;
    v1->f0x3c_64 = 2048;
    v1->f0x44_64 = 0;
    v1->f0x4c_32 = 0;
    v1->f0x50_32 = 0x3f800000;
    v1->f0x54_32 = 0x3c23d70a;
    v1->f0x58_8 = 0;
    v1->f0x5c_32 = 0;
    sub_141104670((void *)v1 + 112);
    sub_1410da670((void *)v1 + 208);
    v1->f0x108_64 = 0;
    v1->f0x110_64 = 0;
    v1->f0x128_64 = 0;
    v1->f0x130_64 = 0;
    return v1;
}
