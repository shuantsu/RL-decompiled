/* class_141e36220::vf96 @ 0x140d9e4a0
 * name: class_141e36220::vf96 (vtable); C name class_141e36220__vf96
 * 73 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9e4b7 sub_1404dc7b0
 *   0x140d9e4c3 sub_1404e30e0
 * tail calls:
 *   sub_1403bd850
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e324e0 u"EditorMaterials.MatineeGroups.MAT_Groups_Sound_Mat"
 * globals:
 *   0x1424f57b8 g_1424f57b8 read|write 8
 * class: class_141e36220 (slot 96, overrides class_141c7ee60::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141e36220 vtable_141e36220 [code]
 * interface:
 *   signature: i64@rax class_141e36220__vf96()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140d9e4a0 class_141e36220__vf96 (73 bytes)
// likely: the result (heuristic)
uint64_t class_141e36220__vf96(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1424f57b8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
        sub_1404e30e0();
        v1 = *(ptr_u *)&g_1424f57b8;
    }
    return sub_1403bd850(v1, 0xffffffffffffffff, u"EditorMaterials.MatineeGroups.MAT_Groups_Sound_Mat", 0);
}
