/* sub_140347660 @ 0x140347660
 * 335 bytes, 11 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140347689 sub_14038f5c0
 *   0x14034770a class_141b5e8a8::class_141b5e8a8
 *   0x14034772d sub_1403ad9a0
 *   0x140347739 sub_1403ae6f0
 *   0x14034774c sub_1403478d0
 *   0x140347766 sub_14030ec60
 *   0x14034776f sub_1403ab660
 *   0x14034777c sub_14030ec60
 *   0x14034778c (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b5ba6a u"ScriptStruct"
 * globals:
 *   0x1423de418 g_1423de418 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_140347660()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x80_64, f0x1f0_64 */

// 0x140347660 sub_140347660 (335 bytes)
// likely: the result (heuristic)
uint64_t sub_140347660(void)
{
    uint64_t v1, v4, v5, v6;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;

    v1 = *(uint64_u *)&g_1423de418;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 344, 0x10000000, 16, u"ScriptStruct", u"Core", u"Engine", 0x408408400004000, class_141b5ddd8__ctor_2, sub_140347db0, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1423de418 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v3 = *(ptr_u *)&g_1423de418;
        v4 = *(uint64_u *)&g_142471e78;
    }
    v5 = sub_1403478d0();
    v3->f0x80_64 = v5 != (uint64_t)v3 ? v5 : 0;
    v3->f0x1f0_64 = v4;
    v3->f0x50_64 = sub_14030ec60();
    if ((uint32_t)sub_1403ab660() != 0) {
        v6 = v3->f0x50_64;
        if (v6 == sub_14030ec60()) {
            v3->vt->vf35(v3) /* likely */;
        }
    }
    return *(uint64_u *)&g_1423de418;
}
