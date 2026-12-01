/* sub_1410cc590 @ 0x1410cc590
 * 99 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cc5a9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f3ea30 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * globals:
 *   0x141f3e9e0 g_141f3e9e0 stored
 * interface:
 *   signature: i64@rax sub_1410cc590(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_8, f0x28_32, f0x40_64, f0x48_64, f0x54_32, f0x58_32 */

// 0x1410cc590 sub_1410cc590 (99 bytes)
// likely: the result (heuristic)
struct class_141f3e9e0 *sub_1410cc590(void *a1)
{
    struct class_141f3e9e0 *v1;

    v1 = (struct class_141f3e9e0 *)VCALL(a1, 1)(a1, 104, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkPeakLimiter\\AkPeakLimiterFX.cpp", 24) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x54_32 = 0xffffffff;
    v1->vt = (void *)&g_141f3e9e0;
    v1->f0x28_8 = 0;
    v1->f0x28_32 = v1->f0x28_32 & 0xff;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x58_32 = 0;
    return v1;
}
