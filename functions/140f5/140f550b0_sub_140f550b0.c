/* sub_140f550b0 @ 0x140f550b0
 * 302 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f550d4 sub_14038f5c0
 *   0x140f55151 class_141b5e8a8::class_141b5e8a8
 *   0x140f55173 sub_1403ad9a0
 *   0x140f5517f sub_1403ae6f0
 *   0x140f551a1 sub_1408db2a0
 *   0x140f551ad sub_1408ddd90
 *   0x140f551bf sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e891aa u"SkeletalMeshComponent_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x1425162c0 g_1425162c0 read|write 8
 * interface:
 *   signature: i64@rax sub_140f550b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f550b0 sub_140f550b0 (302 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f550b0(void)
{
    void *v1, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1425162c0;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 1984, 4, 0, u"SkeletalMeshComponent_TA", u"TAGame", u"Engine", 0x408408400004000, class_141ee55e0__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1425162c0 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_1425162c0;
    }
    v5 = *(ptr_u *)&g_1424ff820;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
        sub_1408ddd90();
        v5 = *(ptr_u *)&g_1424ff820;
    }
    sub_14033a060(v5, v3, v4);
    return *(ptr_u *)&g_1425162c0;
}
