/* sub_14102bfd0 @ 0x14102bfd0
 * 74 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102bfeb sub_1410044b0
 *   0x14102c005 sub_141008940
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 45, class_141f1c5e8 slot 45, class_141f1c930 slot 45, class_141f1dd40 slot 45, class_141f1e098 slot 45, class_141f1e3f0 slot 45, class_141f1e9d8 slot 45, class_141f1ed40 slot 45, … (17 in all)
 * vtable slots:
 *   slot 45 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 45 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 45 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 45 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 45 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 45 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 45 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 45 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 45 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 45 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 45 of 0x141f20220 vtable_141f20220 [code]
 *   slot 45 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 45 of 0x141f22528 vtable_141f22528 [code]
 *   slot 45 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 45 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 45 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_14102bfd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000a70_1; /* likely: accessed elsewhere (types.h) */

struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1cf78; /* likely: a class, its layout is in types.h */

// 0x14102bfd0 sub_14102bfd0 (74 bytes)
// likely: that there is no result (heuristic)
void sub_14102bfd0(struct s_141000a70_1 *a1, struct s_141034890_1 *a2, uint64_t a3, uint32_t a4)
{
    struct class_141f1cf78 *v1;

    v1 = (struct class_141f1cf78 *)sub_1410044b0(a1, a2, 1) /* likely */;
    if (v1 != NULL) {
        sub_141008940(a1, v1, 0.0, (uint32_t)a3, a4);
    }
    return;
}
