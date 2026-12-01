/* sub_14040c810 @ 0x14040c810
 * 248 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040c82f sub_14038f5c0
 *   0x14040c8a2 class_141b5e8a8::class_141b5e8a8
 *   0x14040c8c4 sub_1403ad9a0
 *   0x14040c8d0 sub_1403ae6f0
 *   0x14040c8e3 sub_14040c6f0
 *   0x14040c8f1 sub_14033a060
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b7c9e2 u"AnimationCompressionAlgorithm_BitwiseCompressOnly"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f3360 g_1424f3360 read|write 8
 * interface:
 *   signature: i64@rax sub_14040c810()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14040c810 sub_14040c810 (248 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14040c810(void)
{
    void *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1424f3360;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 120, 0, 0, u"AnimationCompressionAlgorithm_BitwiseCompressOnly", u"Engine", u"Engine", 0x408408400004000, class_141b81a10__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1424f3360 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_1424f3360;
    }
    sub_14033a060(sub_14040c6f0(), v3, v4);
    return *(ptr_u *)&g_1424f3360;
}
