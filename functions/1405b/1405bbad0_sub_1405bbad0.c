/* sub_1405bbad0 @ 0x1405bbad0
 * 306 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bbaef sub_14038f5c0
 *   0x1405bbb60 class_141b5e8a8::class_141b5e8a8
 *   0x1405bbb82 sub_1403ad9a0
 *   0x1405bbb8e sub_1403ae6f0
 *   0x1405bbba1 sub_1405cbbe0
 *   0x1405bbbaf sub_14033a060
 *   0x1405bbbd5 sub_1403ad9a0
 *   0x1405bbbe1 sub_1403ae6f0
 * tail calls:
 *   sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c0bd4a u"AIController"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7c50 g_1424f7c50 read 8
 *   0x1424f7ed0 g_1424f7ed0 read|write 8
 * interface:
 *   signature: void sub_1405bbad0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x1405bbad0 sub_1405bbad0 (306 bytes)
// likely: that there is no result (heuristic)
void sub_1405bbad0(void)
{
    struct class_141b5e8a8 *v1;
    struct class_141b5e8a8 *v2;
    uint64_t v3;
    struct s_14033a060_1 *v4;
    void *v5;

    v1 = *(ptr_u *)&g_1424f7ed0;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 != NULL) {
            v1 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 1184, 0, (uint32_t)(uint64_t)v1, u"AIController", u"Engine", u"Engine", 0x408408400004000, class_141c2a9e0__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424f7ed0 = v1;
        v3 = *(uint64_u *)&g_142471e78;
        if (v3 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v3 = *(uint64_u *)&g_142471e78;
            v1 = *(ptr_u *)&g_1424f7ed0;
        }
        sub_14033a060(sub_1405cbbe0(), v1, v3);
        v1 = *(ptr_u *)&g_1424f7ed0;
    }
    v4 = *(ptr_u *)&g_1424f7c50;
    v5 = *(ptr_u *)&g_142471e78;
    if (v5 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v5 = *(ptr_u *)&g_142471e78;
    }
    sub_14033a060(v5, v4, v1); return;
}
