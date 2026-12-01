/* class_141e16708::vf79 @ 0x140d21050
 * name: class_141e16708::vf79 (vtable); C name class_141e16708__vf79
 * 109 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d21061 sub_140d43490
 *   0x140d21069 sub_1403ada40
 *   0x140d21095 sub_1403b9410
 *   0x140d210ac (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb810 g_1424fb810 write 8
 * class: class_141e16708 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141e16708 vtable_141e16708 [code]
 * interface:
 *   signature: void class_141e16708__vf79()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140d21050 class_141e16708__vf79 (109 bytes)
// likely: that there is no result (heuristic)
void class_141e16708__vf79(void)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    void *v3;

    v1 = (struct s_1403b9410_0 *)sub_140d43490();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (void *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(ptr_u *)&g_1424fb810 = v3;
    if (v3 != NULL) {
        VCALL(v3, 79)(v3) /* likely */;
    }
    return;
}
