/* sub_140e61c40 @ 0x140e61c40
 * 262 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e61c5f sub_14038f5c0
 *   0x140e61cdc class_141b5e8a8::class_141b5e8a8
 *   0x140e61cef sub_140e61d50
 *   0x140e61d11 sub_140339080
 *   0x140e61d1d sub_14033a1d0
 *   0x140e61d2f sub_14033a060
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e5275a u"ExplosionCollisionShapes_X"
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x1423de3f0 g_1423de3f0 read|write 8
 *   0x142512480 g_142512480 read|write 8
 * interface:
 *   signature: i64@rax sub_140e61c40()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

// 0x140e61c40 sub_140e61c40 (262 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140e61c40(void)
{
    void *v1, *v6;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;
    struct s_14033a060_1 *v5;

    v1 = *(ptr_u *)&g_142512480;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 136, 1, 0, u"ExplosionCollisionShapes_X", u"ProjectX", u"Engine", 0x408408400004000, class_141e660c0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_142512480 = v3;
    v4 = sub_140e61d50();
    v5 = *(ptr_u *)&g_142512480;
    v6 = *(ptr_u *)&g_1423de3f0;
    if (v6 == NULL) {
        *(uint64_u *)&g_1423de3f0 = sub_140339080(u"Core");
        sub_14033a1d0();
        v6 = *(ptr_u *)&g_1423de3f0;
    }
    sub_14033a060(v6, v5, v4);
    return *(ptr_u *)&g_142512480;
}
