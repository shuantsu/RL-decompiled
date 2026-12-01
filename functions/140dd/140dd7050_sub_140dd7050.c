/* sub_140dd7050 @ 0x140dd7050
 * 293 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd7072 sub_14038f5c0
 *   0x140dd70ef class_141b5e8a8::class_141b5e8a8
 *   0x140dd7111 sub_1403ad9a0
 *   0x140dd711d sub_1403ae6f0
 *   0x140dd713f sub_140615ef0
 *   0x140dd714b sub_14061bf50
 *   0x140dd715d sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e4663a u"XAudio2Device"
 *   0x141e486a8 u"XAudio2"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb2f0 g_1424fb2f0 read|write 8
 *   0x142510ed8 g_142510ed8 read|write 8
 * interface:
 *   signature: void sub_140dd7050()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140dd7050 sub_140dd7050 (293 bytes)
// likely: that there is no result (heuristic)
void sub_140dd7050(void)
{
    struct class_141b5e8a8 *v1;
    struct class_141b5e8a8 *v2;
    uint64_t v3;
    void *v4;

    if (*(uint64_u *)&g_142510ed8 != 0) {
        return;
    }
    v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 1120, 0x10000004, 0, u"XAudio2Device", u"XAudio2", u"Engine", 0x408408400004000, class_141e483c8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_142510ed8 = v2;
    v3 = *(uint64_u *)&g_142471e78;
    if (v3 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v3 = *(uint64_u *)&g_142471e78;
        v2 = *(ptr_u *)&g_142510ed8;
    }
    v4 = *(ptr_u *)&g_1424fb2f0;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424fb2f0 = sub_140615ef0(u"Engine");
        sub_14061bf50();
        v4 = *(ptr_u *)&g_1424fb2f0;
    }
    sub_14033a060(v4, v2, v3);
    return;
}
