/* sub_1411043d0 @ 0x1411043d0
 * 94 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411043e9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f413c0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f41390 g_141f41390 stored
 * interface:
 *   signature: i64@rax sub_1411043d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_8, f0x28_32 */

// 0x1411043d0 sub_1411043d0 (94 bytes)
// likely: the result (heuristic)
struct class_141f41390 *sub_1411043d0(void *a1)
{
    struct class_141f41390 *v1;

    v1 = (struct class_141f41390 *)VCALL(a1, 1)(a1, 48, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkTimeStretch\\AkTimeStretchFXParams.cpp", 21) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_64 = 2048;
    v1->vt = (void *)&g_141f41390;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v1->f0x24_8 = 0;
    v1->f0x28_32 = 0;
    v1->f0x1c_32 = 0x3f800000;
    v1->f0x20_32 = 0x3c23d70a;
    return v1;
}
