/* sub_140347090 @ 0x140347090
 * 300 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403470b4 sub_14038f5c0
 *   0x140347133 class_141b5e8a8::class_141b5e8a8
 *   0x140347155 sub_1403ad9a0
 *   0x140347161 sub_1403ae6f0
 *   0x14034717f sub_1403ad9a0
 *   0x14034718b sub_1403ae6f0
 *   0x14034719d sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b5b1f2 u"Field"
 * globals:
 *   0x1423de400 g_1423de400 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_140347090()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140347090 sub_140347090 (300 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140347090(void)
{
    void *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_1423de400;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 112, 0x10000001, 1, u"Field", u"Core", u"Engine", 0x408408400004000, class_141a8b970__ctor_4, sub_140347d90, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1423de400 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0() /* likely */;
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_1423de400;
    }
    if (v4 != 0) {
        v5 = v4;
    } else {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0() /* likely */;
        v5 = *(uint64_u *)&g_142471e78;
    }
    sub_14033a060(v5, v3, v4) /* likely */;
    return *(ptr_u *)&g_1423de400;
}
