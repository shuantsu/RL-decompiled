/* sub_1410fafd0 @ 0x1410fafd0
 * 94 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fafe9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f404d0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f40490 g_141f40490 stored
 * interface:
 *   signature: i64@rax sub_1410fafd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40490; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x78_8, f0x7c_32, f0x80_16 */

// 0x1410fafd0 sub_1410fafd0 (94 bytes)
// likely: the result (heuristic)
struct class_141f40490 *sub_1410fafd0(void *a1)
{
    struct class_141f40490 *v1;

    v1 = (struct class_141f40490 *)VCALL(a1, 1)(a1, 136, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkMeter\\AkMeterFX.cpp", 31) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x7c_32 = 0x3f800000;
    v1->vt = (void *)&g_141f40490;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x78_8 = 0;
    v1->f0x80_16 = 1;
    return v1;
}
