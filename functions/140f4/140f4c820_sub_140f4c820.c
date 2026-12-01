/* sub_140f4c820 @ 0x140f4c820
 * 290 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f4c83f sub_14038f5c0
 *   0x140f4c8b9 class_141b5e8a8::class_141b5e8a8
 *   0x140f4c8db sub_140e38bc0
 *   0x140f4c8e7 sub_140e418e0
 *   0x140f4c90d sub_140e39160
 *   0x140f4c919 sub_140e41d00
 *   0x140f4c92b sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e5ebb0 u"ProjectX"
 *   0x141e8f902 u"FXTrait_BoostParticle_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x142512698 g_142512698 read|write 8
 *   0x1425127c8 g_1425127c8 read|write 8
 *   0x142515ce0 g_142515ce0 read|write 8
 * interface:
 *   signature: i64@rax sub_140f4c820()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f4c820 sub_140f4c820 (290 bytes)
// likely: the result (heuristic)
uint64_t sub_140f4c820(void)
{
    uint64_t v1, v4;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v5;

    v1 = *(uint64_u *)&g_142515ce0;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 176, 0, 0, u"FXTrait_BoostParticle_TA", u"TAGame", u"Engine", 0x408408400004000, class_141eb91f0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_142515ce0 = v3;
    v4 = *(uint64_u *)&g_1425127c8;
    if (v4 == 0) {
        *(uint64_u *)&g_1425127c8 = sub_140e38bc0(u"ProjectX");
        sub_140e418e0();
        v4 = *(uint64_u *)&g_1425127c8;
        v3 = *(ptr_u *)&g_142515ce0;
    }
    v5 = *(ptr_u *)&g_142512698;
    if (v5 == NULL) {
        *(uint64_u *)&g_142512698 = sub_140e39160(u"ProjectX");
        sub_140e41d00();
        v5 = *(ptr_u *)&g_142512698;
    }
    sub_14033a060(v5, v3, v4);
    return *(uint64_u *)&g_142515ce0;
}
