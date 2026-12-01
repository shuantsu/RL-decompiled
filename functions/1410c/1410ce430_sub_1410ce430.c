/* sub_1410ce430 @ 0x1410ce430
 * 405 bytes, 4 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ce44f (indirect)
 *   0x1410ce47f sub_1410d00f0
 *   0x1410ce488 sub_1410d00f0
 *   0x1410ce491 sub_140a88a10
 *   0x1410ce49a sub_1405a7a60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f3ebb0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3eb60 g_141f3eb60 stored
 * interface:
 *   signature: i64@rax sub_1410ce430(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3eb60; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x70_64, f0x78_32, f0x7c_32, f0x80_16, f0x84_64, f0x8c_32, f0x90_32, f0x94_16, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_16, f0xac_64, … (33 in all) */

// 0x1410ce430 sub_1410ce430 (405 bytes)
// likely: the result (heuristic)
struct class_141f3eb60 *sub_1410ce430(void *a1)
{
    struct class_141f3eb60 *v1;

    v1 = (struct class_141f3eb60 *)VCALL(a1, 1)(a1, 280, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkGuitarDistortion\\AkGuitarDistortionFX.cpp", 22) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141f3eb60;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    sub_1410d00f0((void *)v1 + 32);
    sub_1410d00f0((void *)v1 + 48);
    sub_140a88a10((void *)v1 + 64);
    sub_1405a7a60((void *)v1 + 92);
    v1->f0x70_64 = 0;
    v1->f0x78_32 = 0x447a0000;
    v1->f0x7c_32 = 0x3f800000;
    v1->f0x80_16 = 256;
    v1->f0x84_64 = 0;
    v1->f0x8c_32 = 0x447a0000;
    v1->f0x90_32 = 0x3f800000;
    v1->f0x94_16 = 256;
    v1->f0x98_64 = 0;
    v1->f0xa0_32 = 0x447a0000;
    v1->f0xa4_32 = 0x3f800000;
    v1->f0xa8_16 = 256;
    v1->f0xac_64 = 0;
    v1->f0xb4_32 = 0x447a0000;
    v1->f0xb8_32 = 0x3f800000;
    v1->f0xbc_16 = 256;
    v1->f0xc0_64 = 0;
    v1->f0xc8_32 = 0x447a0000;
    v1->f0xcc_32 = 0x3f800000;
    v1->f0xd0_16 = 256;
    v1->f0xd4_64 = 0;
    v1->f0xdc_32 = 0x447a0000;
    v1->f0xe0_32 = 0x3f800000;
    v1->f0xe4_16 = 256;
    v1->f0xe8_32 = 0;
    v1->f0xec_32 = 0x42480000;
    v1->f0xf0_64 = 0x42480000;
    v1->f0xf8_8 = 1;
    v1->f0xfc_32 = 0x3f800000;
    v1->f0x100_32 = 0x42c80000;
    return v1;
}
