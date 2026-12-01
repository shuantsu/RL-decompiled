/* sub_1410da150 @ 0x1410da150
 * 180 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410da169 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f3f430 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3f3f8 g_141f3f3f8 stored
 * interface:
 *   signature: i64@rax sub_1410da150(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_8, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_8, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_8, … (21 in all) */

// 0x1410da150 sub_1410da150 (180 bytes)
// likely: the result (heuristic)
struct class_141f3f3f8 *sub_1410da150(void *a1)
{
    struct class_141f3f3f8 *v1;

    v1 = (struct class_141f3f3f8 *)VCALL(a1, 1)(a1, 88, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkHarmonizer\\AkHarmonizerFXParams.cpp", 20) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141f3f3f8;
    v1->f0x8_16 = 0;
    v1->f0xa_8 = 0;
    v1->f0xc_32 = 0;
    v1->f0x10_32 = 0x3f800000;
    v1->f0x14_32 = 0x447a0000;
    v1->f0x18_32 = 0x3f800000;
    v1->f0x1c_32 = 0x3f800000;
    v1->f0x20_32 = 0x3f800000;
    v1->f0x24_8 = 0;
    v1->f0x28_32 = 0;
    v1->f0x2c_32 = 0x3f800000;
    v1->f0x30_32 = 0x447a0000;
    v1->f0x34_32 = 0x3f800000;
    v1->f0x38_32 = 0x3f800000;
    v1->f0x3c_32 = 0x3f800000;
    v1->f0x40_8 = 0;
    v1->f0x44_32 = 0;
    v1->f0x48_32 = 0x3f800000;
    v1->f0x4c_32 = 0x3f800000;
    v1->f0x50_32 = 1024;
    v1->f0x54_16 = 0;
    return v1;
}
