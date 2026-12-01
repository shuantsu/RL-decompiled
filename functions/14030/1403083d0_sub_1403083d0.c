/* sub_1403083d0 @ 0x1403083d0
 * 414 bytes, 12 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b80f0, unwind sub_1419b8110
 * calls:
 *   0x140308412 sub_14038f5c0
 *   0x140308490 class_141b5e8a8::class_141b5e8a8
 *   0x1403084b3 sub_1403ad9a0
 *   0x1403084bf sub_1403ae6f0
 *   0x1403084dd sub_1403ad9a0
 *   0x1403084e9 sub_1403ae6f0
 *   0x1403084fb sub_14033a060
 *   0x140308507 sub_1403ada40
 *   0x14030853b sub_1403b9410
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b51382 u"PropertyChangeDispatcher"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423db620 g_1423db620 read|write 8
 *   0x1423db730 g_1423db730 read|write 8
 *   0x1423db738 g_1423db738 read|write 4
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i64@rax sub_1403083d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x1403083d0 sub_1403083d0 (414 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403083d0(void)
{
    uint32_t v1;
    struct s_1403b9410_0 *v2;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    void *v5, *v6, *v8;
    struct s_1403b9410_1 *v7;

    v1 = *(uint32_u *)&g_1423db738;
    if (((uint8_t)v1 & 1) != 0) {
        return *(ptr_u *)&g_1423db730;
    }
    *(uint32_u *)&g_1423db738 = v1 | 1;
    v2 = *(ptr_u *)&g_1423db620;
    if (v2 == NULL) {
        v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 112, 0x10000000, 0, u"PropertyChangeDispatcher", u"Core", u"Engine", 0x408408400004000, class_141b514a8__ctor, sub_14030ed70, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1423db620 = v4;
        v5 = *(ptr_u *)&g_142471e78;
        if (v5 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(ptr_u *)&g_142471e78;
            v4 = *(ptr_u *)&g_1423db620;
        }
        if (v5 != NULL) {
            v6 = v5;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v6 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v6, v4, v5);
        v2 = *(ptr_u *)&g_1423db620;
    }
    v7 = (struct s_1403b9410_1 *)sub_1403ada40();
    v8 = (void *)sub_1403b9410(v2, v7, 0, 0x4000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(ptr_u *)&g_1423db730 = v8;
    return v8;
}
