/* sub_140d42ff0 @ 0x140d42ff0
 * 293 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4300f sub_14038f5c0
 *   0x140d4308c class_141b5e8a8::class_141b5e8a8
 *   0x140d430ae sub_140c1f460
 *   0x140d430ba sub_140c27b10
 *   0x140d430e0 sub_140c1f0a0
 *   0x140d430ec sub_140c278b0
 *   0x140d430fe sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d84450 u"IpDrv"
 *   0x141e08a1a u"OnlineGameInterfaceSteamworks"
 *   0x141e151c0 u"OnlineSubsystemSteamworks"
 * globals:
 *   0x14250acc0 g_14250acc0 read|write 8
 *   0x14250ae00 g_14250ae00 read|write 8
 *   0x14250dcd8 g_14250dcd8 read|write 8
 * interface:
 *   signature: i64@rax sub_140d42ff0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140d42ff0 sub_140d42ff0 (293 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140d42ff0(void)
{
    void *v1, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14250dcd8;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 1336, 4, 0, u"OnlineGameInterfaceSteamworks", u"OnlineSubsystemSteamworks", u"Engine", 0x408408400004000, class_141e15aa0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_14250dcd8 = v3;
    v4 = *(uint64_u *)&g_14250acc0;
    if (v4 == 0) {
        *(uint64_u *)&g_14250acc0 = sub_140c1f460(u"IpDrv");
        sub_140c27b10();
        v4 = *(uint64_u *)&g_14250acc0;
        v3 = *(ptr_u *)&g_14250dcd8;
    }
    v5 = *(ptr_u *)&g_14250ae00;
    if (v5 == NULL) {
        *(uint64_u *)&g_14250ae00 = sub_140c1f0a0(u"IpDrv");
        sub_140c278b0();
        v5 = *(ptr_u *)&g_14250ae00;
    }
    sub_14033a060(v5, v3, v4);
    return *(ptr_u *)&g_14250dcd8;
}
