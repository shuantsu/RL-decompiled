/* sub_140f49810 @ 0x140f49810
 * 299 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f49834 sub_14038f5c0
 *   0x140f498ae class_141b5e8a8::class_141b5e8a8
 *   0x140f498d0 sub_1403ad9a0
 *   0x140f498dc sub_1403ae6f0
 *   0x140f498fe sub_140901c20
 *   0x140f4990a sub_140904f30
 *   0x140f4991c sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e88cd2 u"SkeletalMeshActorMAT_Products_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff9c8 g_1424ff9c8 read|write 8
 *   0x142516250 g_142516250 read|write 8
 * interface:
 *   signature: i64@rax sub_140f49810()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f49810 sub_140f49810 (299 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f49810(void)
{
    void *v1, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_142516250;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 1000, 0, 0, u"SkeletalMeshActorMAT_Products_TA", u"TAGame", u"Engine", 0x408408400004000, class_141ee4980__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_142516250 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_142516250;
    }
    v5 = *(ptr_u *)&g_1424ff9c8;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424ff9c8 = sub_140901c20(u"Engine");
        sub_140904f30();
        v5 = *(ptr_u *)&g_1424ff9c8;
    }
    sub_14033a060(v5, v3, v4);
    return *(ptr_u *)&g_142516250;
}
