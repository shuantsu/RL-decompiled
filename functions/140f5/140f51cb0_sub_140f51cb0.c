/* sub_140f51cb0 @ 0x140f51cb0
 * 255 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f51ccf sub_14038f5c0
 *   0x140f51d49 class_141b5e8a8::class_141b5e8a8
 *   0x140f51d6b sub_1403ad9a0
 *   0x140f51d77 sub_1403ae6f0
 *   0x140f51d8a sub_140f51bb0
 *   0x140f51d98 sub_14033a060
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e7c8b2 u"ProductOverride_ParticleSystemVectorParameter_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1425160a8 g_1425160a8 read|write 8
 * interface:
 *   signature: i64@rax sub_140f51cb0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f51cb0 sub_140f51cb0 (255 bytes)
// likely: the result (heuristic)
uint64_t sub_140f51cb0(void)
{
    uint64_t v1, v4;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;

    v1 = *(uint64_u *)&g_1425160a8;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 136, 0, 0, u"ProductOverride_ParticleSystemVectorParameter_TA", u"TAGame", u"Engine", 0x408408400004000, class_141ed7640__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1425160a8 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_1425160a8;
    }
    sub_14033a060(sub_140f51bb0(), v3, v4);
    return *(uint64_u *)&g_1425160a8;
}
