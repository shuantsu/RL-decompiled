/* sub_14102c890 @ 0x14102c890
 * 105 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102c8b0 sub_1410044b0
 *   0x14102c8e4 sub_1410086d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 43, class_141f1c5e8 slot 43, class_141f1c930 slot 43, class_141f1dd40 slot 43, class_141f1e098 slot 43, class_141f1e3f0 slot 43, class_141f1e9d8 slot 43, class_141f1ed40 slot 43, … (17 in all)
 * vtable slots:
 *   slot 43 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 43 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 43 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 43 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 43 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 43 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 43 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 43 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 43 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 43 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 43 of 0x141f20220 vtable_141f20220 [code]
 *   slot 43 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 43 of 0x141f22528 vtable_141f22528 [code]
 *   slot 43 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 43 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 43 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_14102c890(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

struct s_141000a70_1; /* likely: accessed elsewhere (types.h) */

struct s_1410086d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14102c890 sub_14102c890 (105 bytes)
// likely: that there is no result (heuristic)
void sub_14102c890(struct s_141000a70_1 *a1, uint32_t a2, struct s_141034890_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    struct s_1410086d0_1 *v4;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = (struct s_1410086d0_1 *)sub_1410044b0(a1, a3, 1) /* likely */;
    if (v4 != NULL) {
        sub_1410086d0(a1, v4, a2, v2, a4, v1, v3);
    }
    return;
}
