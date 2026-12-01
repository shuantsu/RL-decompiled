/* sub_140c3f010 @ 0x140c3f010
 * 258 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3f02f sub_14038f5c0
 *   0x140c3f0ac class_141b5e8a8::class_141b5e8a8
 *   0x140c3f0ce sub_1403ad9a0
 *   0x140c3f0da sub_1403ae6f0
 *   0x140c3f0ed sub_140c3eee0
 *   0x140c3f0fb sub_14033a060
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d7beb2 u"TcpLink"
 *   0x141d84450 u"IpDrv"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250ad38 g_14250ad38 read|write 8
 * interface:
 *   signature: i64@rax sub_140c3f010()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140c3f010 sub_140c3f010 (258 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140c3f010(void)
{
    void *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14250ad38;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 728, 8, 0, u"TcpLink", u"IpDrv", u"Engine", 0x408408400004000, class_141d86230__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_14250ad38 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_14250ad38;
    }
    sub_14033a060(sub_140c3eee0(), v3, v4);
    return *(ptr_u *)&g_14250ad38;
}
