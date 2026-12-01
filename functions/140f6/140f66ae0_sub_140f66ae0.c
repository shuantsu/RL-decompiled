/* sub_140f66ae0 @ 0x140f66ae0
 * 246 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f66afd sub_14038f5c0
 *   0x140f66b77 class_141b5e8a8::class_141b5e8a8
 *   0x140f66b99 sub_1403ad9a0
 *   0x140f66ba5 sub_1403ae6f0
 *   0x140f66bb8 sub_140f559c0
 *   0x140f66bc6 sub_14033a060
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e8f5ba u"RBActorStatGraph_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142515ad0 g_142515ad0 read|write 8
 * interface:
 *   signature: void sub_140f66ae0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f66ae0 sub_140f66ae0 (246 bytes)
// likely: that there is no result (heuristic)
void sub_140f66ae0(void)
{
    struct class_141b5e8a8 *v1;
    struct class_141b5e8a8 *v2;
    uint64_t v3;

    if (*(uint64_u *)&g_142515ad0 != 0) {
        return;
    }
    v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 272, 0, 0, u"RBActorStatGraph_TA", u"TAGame", u"Engine", 0x408408400004000, class_141ee8ba0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_142515ad0 = v2;
    v3 = *(uint64_u *)&g_142471e78;
    if (v3 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v3 = *(uint64_u *)&g_142471e78;
        v2 = *(ptr_u *)&g_142515ad0;
    }
    sub_14033a060(sub_140f559c0(), v2, v3);
    return;
}
