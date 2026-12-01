/* sub_140d3ea90 @ 0x140d3ea90
 * 302 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3eaa7 sub_140d42c70
 *   0x140d3eabf sub_14038f5c0
 *   0x140d3eb3c class_141b5e8a8::class_141b5e8a8
 *   0x140d3eb5e sub_1403ad9a0
 *   0x140d3eb6a sub_1403ae6f0
 *   0x140d3eb90 sub_140c1f5a0
 *   0x140d3eb9c sub_140c27c10
 *   0x140d3ebae sub_14033a060
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d84450 u"IpDrv"
 *   0x141e13692 u"IpNetConnectionSteamworks"
 *   0x141e151c0 u"OnlineSubsystemSteamworks"
 * globals:
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250add0 g_14250add0 read|write 8
 *   0x14250bb90 g_14250bb90 read|write 8
 * interface:
 *   signature: void sub_140d3ea90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140d3ea90 sub_140d3ea90 (302 bytes)
// likely: that there is no result (heuristic)
void sub_140d3ea90(void)
{
    struct class_141b5e8a8 *v1;
    struct class_141b5e8a8 *v2;
    uint64_t v3;
    void *v4;

    if (*(uint32_u *)&g_1423b8e1c != 0) {
        return;
    }
    sub_140d42c70();
    if (*(uint64_u *)&g_14250bb90 != 0) {
        return;
    }
    v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 0xb220, 0x1000000c, 0, u"IpNetConnectionSteamworks", u"OnlineSubsystemSteamworks", u"Engine", 0x408408400004000, class_141e18e90__ctor, sub_140bb27a0, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_14250bb90 = v2;
    v3 = *(uint64_u *)&g_142471e78;
    if (v3 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v3 = *(uint64_u *)&g_142471e78;
        v2 = *(ptr_u *)&g_14250bb90;
    }
    v4 = *(ptr_u *)&g_14250add0;
    if (v4 == NULL) {
        *(uint64_u *)&g_14250add0 = sub_140c1f5a0(u"IpDrv");
        sub_140c27c10();
        v4 = *(ptr_u *)&g_14250add0;
    }
    sub_14033a060(v4, v2, v3);
    return;
}
