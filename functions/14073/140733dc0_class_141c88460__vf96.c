/* class_141c88460::vf96 @ 0x140733dc0
 * name: class_141c88460::vf96 (vtable); C name class_141c88460__vf96
 * 88 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140733dd7 sub_1404dc7b0
 *   0x140733de3 sub_1404e30e0
 *   0x140733e0e sub_1403c39d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c904d0 u"EditorMaterials.MatineeGroups.MAT_Groups_Toggle_Mat"
 * globals:
 *   0x1424f57b8 g_1424f57b8 read|write 8
 * class: class_141c88460 (slot 96, overrides class_141c7ee60::vf96; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141c88460 vtable_141c88460 [code]
 *   slot 96 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 96 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 96 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 96 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 96 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 96 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 96 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: i64@rax class_141c88460__vf96()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140733dc0 class_141c88460__vf96 (88 bytes)
// likely: the result (heuristic)
uint64_t class_141c88460__vf96(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1424f57b8;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
        sub_1404e30e0();
        v1 = *(uint64_u *)&g_1424f57b8;
    }
    return sub_1403c39d0(v1, 0, u"EditorMaterials.MatineeGroups.MAT_Groups_Toggle_Mat", 0, 0, 0, 1) /* likely */;
}
