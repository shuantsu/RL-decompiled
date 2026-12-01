/* sub_140347200 @ 0x140347200
 * 293 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140347224 sub_14038f5c0
 *   0x1403472a5 class_141b5e8a8::class_141b5e8a8
 *   0x1403472b6 sub_1403477b0
 *   0x1403472c5 sub_1403478d0
 *   0x1403472df sub_14030ec60
 *   0x1403472e8 sub_1403ab660
 *   0x1403472f5 sub_14030ec60
 *   0x140347305 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b5bd4a u"Function"
 * globals:
 *   0x1423de420 g_1423de420 read|write 8
 * interface:
 *   signature: i64@rax sub_140347200()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x80_64, f0x1f0_64 */

// 0x140347200 sub_140347200 (293 bytes)
// likely: the result (heuristic)
uint64_t sub_140347200(void)
{
    uint64_t v1, v4, v6, v7;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v5;

    v1 = *(uint64_u *)&g_1423de420;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 352, 0x10000000, 0x80000, u"Function", u"Core", u"Engine", 0x408408400004000, class_141b5e098__ctor, sub_140347db0, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1423de420 = v3;
    v4 = sub_1403477b0();
    v5 = *(ptr_u *)&g_1423de420;
    v6 = sub_1403478d0();
    v5->f0x80_64 = v6 != (uint64_t)v5 ? v6 : 0;
    v5->f0x1f0_64 = v4;
    v5->f0x50_64 = sub_14030ec60();
    if ((uint32_t)sub_1403ab660() != 0) {
        v7 = v5->f0x50_64;
        if (v7 == sub_14030ec60()) {
            v5->vt->vf35(v5) /* likely */;
        }
    }
    return *(uint64_u *)&g_1423de420;
}
