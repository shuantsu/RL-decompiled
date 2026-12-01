/* sub_1404ada10 @ 0x1404ada10
 * 407 bytes, 3 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2670, unwind sub_1419c26a0
 * calls:
 *   0x1404ada31 sub_14038f5c0
 *   0x1404ada4d class_141ba3ad8::class_141ba3ad8
 *   0x1404ada6f sub_140437a00
 *   0x1404adab0 sub_1409ae9a0
 *   0x1404adad3 sub_1405674f0
 *   0x1404adaf1 sub_1405674f0
 *   0x1404adb0f sub_1405674f0
 *   0x1404adb2d sub_1405674f0
 *   0x1404adb4b sub_1405674f0
 *   0x1404adb69 sub_1405674f0
 *   0x1404adb87 sub_140567530
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb0400 u"LightMapDensityParameters"
 *   0x141bb0438 u"BuiltLightingAndSelectedFlags"
 *   0x141bb0478 u"DensitySelectedColor"
 *   0x141bb04a8 u"LightMapResolutionScale"
 *   0x141bb04d8 u"LightMapDensityDisplayOptions"
 *   0x141bb0518 u"VertexMappedColor"
 *   0x141bb0540 u"GridTexture"
 * globals:
 *   0x141bb0160 g_141bb0160 stored
 *   0x141bb01c8 g_141bb01c8 stored
 * interface:
 *   signature: void sub_1404ada10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_1404ada10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ada10_0) == 32, "");

struct class_141bb0160; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_64, f0x3b0_32, f0x3b6_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404ada10 sub_1404ada10 (407 bytes)
// likely: that there is no result (heuristic)
void sub_1404ada10(struct s_1404ada10_0 *a1)
{
    struct class_141bb0160 *v1;
    void *v2;

    v1 = (struct class_141bb0160 *)sub_14038f5c0(960) /* likely */;
    if (v1 != NULL) {
        class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
        v1->vt = (void *)&g_141bb0160;
        v1->f0x28_64 = (uint64_t)&g_141bb01c8;
        v2 = (void *)v1 + 280;
        sub_140437a00(v2);
        v1->f0x390_64 = 0;
        v1->f0x398_64 = 0;
        v1->f0x3a0_64 = 0;
        v1->f0x3a8_64 = 0;
        v1->f0x3b0_32 = 0;
        v1->f0x3b6_16 = 0;
        sub_1409ae9a0(v2, a1->f0x18_64);
        sub_1405674f0((void *)v1 + 912, a1->f0x18_64, u"LightMapDensityParameters");
        sub_1405674f0((void *)v1 + 918, a1->f0x18_64, u"BuiltLightingAndSelectedFlags");
        sub_1405674f0((void *)v1 + 924, a1->f0x18_64, u"DensitySelectedColor");
        sub_1405674f0((void *)v1 + 930, a1->f0x18_64, u"LightMapResolutionScale");
        sub_1405674f0((void *)v1 + 936, a1->f0x18_64, u"LightMapDensityDisplayOptions");
        sub_1405674f0((void *)v1 + 942, a1->f0x18_64, u"VertexMappedColor");
        sub_140567530((void *)v1 + 948, a1->f0x18_64, u"GridTexture");
    }
    return;
}
