/* sub_140e60e60 @ 0x140e60e60
 * 293 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e60e7f sub_14038f5c0
 *   0x140e60efc class_141b5e8a8::class_141b5e8a8
 *   0x140e60f1e sub_1403ad9a0
 *   0x140e60f2a sub_1403ae6f0
 *   0x140e60f50 sub_1405b75e0
 *   0x140e60f5c sub_1405bb330
 *   0x140e60f6e sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b8c778 u"Game"
 *   0x141e5218a u"PlayerController_X"
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x142512630 g_142512630 read|write 8
 * interface:
 *   signature: i64@rax sub_140e60e60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140e60e60 sub_140e60e60 (293 bytes)
// likely: the result (heuristic)
uint64_t sub_140e60e60(void)
{
    uint64_t v1, v4;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v5;

    v1 = *(uint64_u *)&g_142512630;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 2280, 4, 0, u"PlayerController_X", u"ProjectX", u"Game", 0x408408400004000, class_141e70d08__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_142512630 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_142512630;
    }
    v5 = *(ptr_u *)&g_1424f7c98;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v5 = *(ptr_u *)&g_1424f7c98;
    }
    sub_14033a060(v5, v3, v4);
    return *(uint64_u *)&g_142512630;
}
