/* sub_1410d2000 @ 0x1410d2000
 * 126 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d2019 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f3ee30 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3edf0 g_141f3edf0 stored
 * interface:
 *   signature: i64@rax sub_1410d2000(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3edf0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x1c_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x4c_32, f0x80_64, f0x88_32 */

// 0x1410d2000 sub_1410d2000 (126 bytes)
// likely: the result (heuristic)
struct class_141f3edf0 *sub_1410d2000(void *a1)
{
    struct class_141f3edf0 *v1;

    v1 = (struct class_141f3edf0 *)VCALL(a1, 1)(a1, 144, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkParametricEQ\\AkParametricEQFX.cpp", 39) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x4c_32 = 28;
    v1->vt = (void *)&g_141f3edf0;
    v1->f0x1c_32 = 0x3f800000;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x18_32 = 0;
    *(uint128_u *)((void *)v1 + 80) = 0;
    *(uint128_u *)((void *)v1 + 96) = 0;
    *(uint128_u *)((void *)v1 + 112) = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_32 = 0;
    v1->f0x8_64 = 0;
    return v1;
}
