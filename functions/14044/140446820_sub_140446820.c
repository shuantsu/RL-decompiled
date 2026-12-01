/* sub_140446820 @ 0x140446820
 * 352 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044684b sub_14038f5c0
 *   0x1404468bc class_141b5e8a8::class_141b5e8a8
 *   0x1404468e3 sub_1403ad9a0
 *   0x1404468ef sub_1403ae6f0
 *   0x140446911 sub_1403ad9a0
 *   0x14044691d sub_1403ae6f0
 *   0x14044692f sub_14033a060
 *   0x14044693b sub_1403ada40
 *   0x140446969 sub_1403b9410
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b87b22 u"DateTime"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f3a20 g_1424f3a20 read|write 8
 * interface:
 *   signature: i64@rax sub_140446820()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140446820 sub_140446820 (352 bytes)
// likely: the result (heuristic)
void *sub_140446820(void)
{
    struct s_1403b9410_0 *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v4, *v5;
    struct s_1403b9410_1 *v6;

    v1 = *(ptr_u *)&g_1424f3a20;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 136, 0, 0, u"DateTime", u"Engine", u"Engine", 0x408408400004000, class_141a8c940__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424f3a20 = v3;
        v4 = *(ptr_u *)&g_142471e78;
        if (v4 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(ptr_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_1424f3a20;
        }
        if (v4 != NULL) {
            v5 = v4;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_1424f3a20;
    }
    v6 = (struct s_1403b9410_1 *)sub_1403ada40();
    return (void *)sub_1403b9410(v1, v6, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
}
