/* sub_14111c670 @ 0x14111c670
 * 208 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111c689 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f42170 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsySideFiltter..."
 * globals:
 *   0x141f42120 g_141f42120 stored
 * interface:
 *   signature: i64@rax sub_14111c670(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42120; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x24_8, f0x24_32, f0x2c_32, f0x38_64, f0x40_64, f0xd0_64, f0xd8_64, f0x160_64, f0x168_64, f0x1f0_64, f0x1f8_64, f0x280_64, f0x288_64, … (24 in all) */

// 0x14111c670 sub_14111c670 (208 bytes)
// likely: the result (heuristic)
struct class_141f42120 *sub_14111c670(void *a1)
{
    struct class_141f42120 *v1;

    v1 = (struct class_141f42120 *)VCALL(a1, 1)(a1, 1232, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\PsySideFiltter\\SoundEnginePlugin\\PsySideFilterFX.cpp", 33) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141f42120;
    v1->f0x24_8 = 0;
    v1->f0x24_32 = v1->f0x24_32 & 0xff;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x2c_32 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0xd0_64 = 0;
    v1->f0xd8_64 = 0;
    v1->f0x160_64 = 0;
    v1->f0x168_64 = 0;
    v1->f0x1f0_64 = 0;
    v1->f0x1f8_64 = 0;
    v1->f0x280_64 = 0;
    v1->f0x288_64 = 0;
    v1->f0x310_64 = 0;
    v1->f0x318_64 = 0;
    v1->f0x3a0_64 = 0;
    v1->f0x3a8_64 = 0;
    v1->f0x430_64 = 0;
    v1->f0x438_64 = 0;
    v1->f0x4c0_64 = 0;
    v1->f0x4c8_64 = 0;
    return v1;
}
