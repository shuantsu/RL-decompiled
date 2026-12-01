/* sub_140347be0 @ 0x140347be0
 * 361 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140347c09 sub_14038f5c0
 *   0x140347c86 class_141b5e8a8::class_141b5e8a8
 *   0x140347ca9 sub_1403ad9a0
 *   0x140347cb5 sub_1403ae6f0
 *   0x140347cd3 sub_1403ad9a0
 *   0x140347cdf sub_1403ae6f0
 *   0x140347d00 sub_14030ec60
 *   0x140347d09 sub_1403ab660
 *   0x140347d16 sub_14030ec60
 *   0x140347d26 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b5a85a u"TextBuffer"
 * globals:
 *   0x1423de3b0 g_1423de3b0 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_140347be0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x80_64, f0x1f0_64 */

// 0x140347be0 sub_140347be0 (361 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140347be0(void)
{
    void *v1, *v4, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v6;

    v1 = *(ptr_u *)&g_1423de3b0;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 144, 0x10000000, 0, u"TextBuffer", u"Core", u"Engine", 0x408408400004000, class_141b5d610__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1423de3b0 = v3;
    v4 = *(ptr_u *)&g_142471e78;
    if (v4 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(ptr_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_1423de3b0;
    }
    if (v4 != NULL) {
        v5 = v4;
    } else {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v5 = *(ptr_u *)&g_142471e78;
    }
    v3->f0x80_64 = v5 == v3 ? 0 : (uint64_t)v5;
    v3->f0x1f0_64 = (uint64_t)v4;
    v3->f0x50_64 = sub_14030ec60();
    if ((uint32_t)sub_1403ab660() != 0) {
        v6 = v3->f0x50_64;
        if (v6 == sub_14030ec60()) {
            v3->vt->vf35(v3) /* likely */;
        }
    }
    return *(ptr_u *)&g_1423de3b0;
}
