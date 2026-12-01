/* sub_1404a25f0 @ 0x1404a25f0
 * 342 bytes, 4 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a2633 (indirect)
 *   0x1404a2659 (indirect)
 *   0x1404a267f (indirect)
 *   0x1404a26a5 (indirect)
 *   0x1404a26eb (indirect)
 *   0x1404a272a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba1cb0 u"Enable depth visualization"
 *   0x141ba1ce8 u"HighContrast_DepthVisEnable"
 *   0x141ba1d20 u"Max distance for depth visualization"
 *   0x141ba1d70 u"HighContrast_DepthVisMaxDistance"
 *   0x141ba1dc0 u"Exponent for depth visualization"
 *   0x141ba1e08 u"HighContrast_DepthVisExponent"
 *   0x141ba1e50 u"Strength of High Contrast Grayscale effect"
 *   0x141ba1ea8 u"HighContrast_GrayscaleStrength"
 *   0x141ba1ef0 u"SetHighContrastColor <TeamID> <ColorString>"
 *   0x141ba1f48 u"SetHighContrastColor"
 *   0x141ba1f80 u"SetHighContrastPreset <PresetName>"
 *   0x141ba1fc8 u"SetHighContrastPreset"
 * globals:
 *   0x141ba7ed8 g_141ba7ed8 stored
 *   0x1422bc488 g_1422bc488 arg
 *   0x1422bc48c g_1422bc48c arg
 *   0x1422bc490 g_1422bc490 arg
 *   0x1422bc494 g_1422bc494 arg
 *   0x1423c17e8 g_1423c17e8 read 8
 *   0x1424f4f60 g_1424f4f60 read|write 1
 * interface:
 *   signature: void sub_1404a25f0()  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h */

// 0x1404a25f0 sub_1404a25f0 (342 bytes)
// likely: that there is no result (heuristic)
void sub_1404a25f0(void)
{
    struct class_141e4bf40 *v1;
    struct class_141e4bf40 *v2;
    struct class_141e4bf40 *v3;
    struct class_141e4bf40 *v4;
    struct class_141e4bf40 *v5;
    void *v6, *v8;
    struct class_141e4bf40 *v7;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_10;

    if (*(uint8_t *)&g_1424f4f60 == 0) {
        v1 = *(ptr_u *)&g_1423c17e8;
        v1->vt->vf5__purecall(v1, u"HighContrast_DepthVisEnable", &g_1422bc488, u"Enable depth visualization", 0) /* likely */;
        v2 = *(ptr_u *)&g_1423c17e8;
        v2->vt->vf4__purecall(v2, u"HighContrast_DepthVisMaxDistance", &g_1422bc48c, u"Max distance for depth visualization", 0) /* likely */;
        v3 = *(ptr_u *)&g_1423c17e8;
        v3->vt->vf4__purecall(v3, u"HighContrast_DepthVisExponent", &g_1422bc490, u"Exponent for depth visualization", 0) /* likely */;
        v4 = *(ptr_u *)&g_1423c17e8;
        v4->vt->vf4__purecall(v4, u"HighContrast_GrayscaleStrength", &g_1422bc494, u"Strength of High Contrast Grayscale effect", 0) /* likely */;
        v5 = *(ptr_u *)&g_1423c17e8;
        v6 = (void *)(uint64_t)v5->vt;
        local_40 = (uint64_t)sub_140495380;
        local_10 = (uint64_t)&local_48;
        local_48 = (uint64_t)&g_141ba7ed8;
        ((struct class_141e4bf40_vtbl *)v6)->vf10__purecall(v5, u"SetHighContrastColor", u"SetHighContrastColor <TeamID> <ColorString>", &local_48, 0) /* likely */;
        v7 = *(ptr_u *)&g_1423c17e8;
        v8 = (void *)(uint64_t)v7->vt;
        local_40 = (uint64_t)sub_140495540;
        local_10 = (uint64_t)&local_48;
        local_48 = (uint64_t)&g_141ba7ed8;
        ((struct class_141e4bf40_vtbl *)v8)->vf10__purecall(v7, u"SetHighContrastPreset", u"SetHighContrastPreset <PresetName>", &local_48, 0) /* likely */;
        *(uint8_t *)&g_1424f4f60 = 1;
    }
    return;
}
