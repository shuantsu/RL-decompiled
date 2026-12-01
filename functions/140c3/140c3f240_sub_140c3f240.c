/* sub_140c3f240 @ 0x140c3f240
 * 286 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3f25f sub_14038f5c0
 *   0x140c3f2d9 class_141b5e8a8::class_141b5e8a8
 *   0x140c3f2fb sub_1403ad9a0
 *   0x140c3f307 sub_1403ae6f0
 *   0x140c3f329 sub_1403ad9a0
 *   0x140c3f335 sub_1403ae6f0
 *   0x140c3f347 sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d82692 u"ClientBeaconAddressResolver"
 *   0x141d84450 u"IpDrv"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250ace0 g_14250ace0 read|write 8
 * interface:
 *   signature: i64@rax sub_140c3f240()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140c3f240 sub_140c3f240 (286 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140c3f240(void)
{
    void *v1, *v4, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;

    v1 = *(ptr_u *)&g_14250ace0;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 112, 0, 0, u"ClientBeaconAddressResolver", u"IpDrv", u"Engine", 0x408408400004000, class_141d850a8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_14250ace0 = v3;
    v4 = *(ptr_u *)&g_142471e78;
    if (v4 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(ptr_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_14250ace0;
    }
    if (v4 != NULL) {
        v5 = v4;
    } else {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v5 = *(ptr_u *)&g_142471e78;
    }
    sub_14033a060(v5, v3, v4);
    return *(ptr_u *)&g_14250ace0;
}
