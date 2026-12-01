/* sub_140e63480 @ 0x140e63480
 * 227 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6349f sub_14038f5c0
 *   0x140e6351c class_141b5e8a8::class_141b5e8a8
 *   0x140e6352f sub_140e63570
 *   0x140e6353e sub_140e63650
 *   0x140e6354c sub_14033a060
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e4f4ea u"OnlinePlayerAuthentication_X"
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x1425124c0 g_1425124c0 read|write 8
 * interface:
 *   signature: i64@rax sub_140e63480()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x140e63480 sub_140e63480 (227 bytes)
// likely: the result (heuristic)
uint64_t sub_140e63480(void)
{
    uint64_t v1, v4;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    struct s_14033a060_1 *v5;

    v1 = *(uint64_u *)&g_1425124c0;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 616, 4, 0, u"OnlinePlayerAuthentication_X", u"ProjectX", u"Engine", 0x408408400004000, class_141e76f28__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1425124c0 = v3;
    v4 = sub_140e63570();
    v5 = *(ptr_u *)&g_1425124c0;
    sub_14033a060(sub_140e63650(), v5, v4);
    return *(uint64_u *)&g_1425124c0;
}
