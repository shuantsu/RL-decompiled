/* sub_1408291f0 @ 0x1408291f0
 * 314 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082921b sub_14038f5c0
 *   0x140829288 class_141b5e8a8::class_141b5e8a8
 *   0x1408292a6 sub_1406b8ac0
 *   0x1408292b2 sub_1406bc770
 *   0x1408292c5 sub_1406cc3c0
 *   0x1408292d3 sub_14033a060
 *   0x1408292f5 sub_1409d6400
 *   0x140829301 sub_1409daae0
 * tail calls:
 *   sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca5142 u"GameViewportClient"
 * globals:
 *   0x1424fb828 g_1424fb828 read|write 8
 *   0x1424febf0 g_1424febf0 read 8
 *   0x1424fec08 g_1424fec08 read|write 8
 *   0x142500980 g_142500980 read|write 8
 * interface:
 *   signature: void sub_1408291f0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x1408291f0 sub_1408291f0 (314 bytes)
// likely: that there is no result (heuristic)
void sub_1408291f0(void)
{
    struct class_141b5e8a8 *v1;
    struct class_141b5e8a8 *v2;
    uint64_t v3;
    struct s_14033a060_1 *v4;
    void *v5;

    v1 = *(ptr_u *)&g_1424fec08;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 != NULL) {
            v1 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 680, 12, (uint32_t)(uint64_t)v1, u"GameViewportClient", u"Engine", u"Engine", 0x408408400004000, class_141ca7270__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424fec08 = v1;
        v3 = *(uint64_u *)&g_1424fb828;
        if (v3 == 0) {
            *(uint64_u *)&g_1424fb828 = sub_1406b8ac0(u"Engine");
            sub_1406bc770();
            v3 = *(uint64_u *)&g_1424fb828;
            v1 = *(ptr_u *)&g_1424fec08;
        }
        sub_14033a060(sub_1406cc3c0(), v1, v3);
        v1 = *(ptr_u *)&g_1424fec08;
    }
    v4 = *(ptr_u *)&g_1424febf0;
    v5 = *(ptr_u *)&g_142500980;
    if (v5 == NULL) {
        *(uint64_u *)&g_142500980 = sub_1409d6400(u"Engine");
        sub_1409daae0();
        v5 = *(ptr_u *)&g_142500980;
    }
    sub_14033a060(v5, v4, v1); return;
}
