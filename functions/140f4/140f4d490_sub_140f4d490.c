/* sub_140f4d490 @ 0x140f4d490
 * 302 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f4d4b4 sub_14038f5c0
 *   0x140f4d531 class_141b5e8a8::class_141b5e8a8
 *   0x140f4d54f sub_1406b8ac0
 *   0x140f4d55b sub_1406bc770
 *   0x140f4d581 sub_140e395c0
 *   0x140f4d58d sub_140e42040
 *   0x140f4d59f sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e5ebb0 u"ProjectX"
 *   0x141e946fa u"LocalPlayer_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x1424fb828 g_1424fb828 read|write 8
 *   0x1425123a8 g_1425123a8 read|write 8
 *   0x142515a40 g_142515a40 read|write 8
 * interface:
 *   signature: i64@rax sub_140f4d490()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f4d490 sub_140f4d490 (302 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f4d490(void)
{
    void *v1, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_142515a40;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 1424, 12, 0, u"LocalPlayer_TA", u"TAGame", u"Engine", 0x408408400004000, class_141ec4a88__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_142515a40 = v3;
    v4 = *(uint64_u *)&g_1424fb828;
    if (v4 == 0) {
        *(uint64_u *)&g_1424fb828 = sub_1406b8ac0(u"Engine");
        sub_1406bc770();
        v4 = *(uint64_u *)&g_1424fb828;
        v3 = *(ptr_u *)&g_142515a40;
    }
    v5 = *(ptr_u *)&g_1425123a8;
    if (v5 == NULL) {
        *(uint64_u *)&g_1425123a8 = sub_140e395c0(u"ProjectX");
        sub_140e42040();
        v5 = *(ptr_u *)&g_1425123a8;
    }
    sub_14033a060(v5, v3, v4);
    return *(ptr_u *)&g_142515a40;
}
