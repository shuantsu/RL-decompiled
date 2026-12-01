/* sub_1405faa40 @ 0x1405faa40
 * 175 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405faa49 sub_1403b2570
 *   0x1405faa61 (indirect)
 *   0x1405faa6d sub_14038f5c0
 *   0x1405faa82 sub_140434480
 *   0x1405faaa6 sub_140301160
 *   0x1405faac6 (indirect)
 * tail calls:
 *   sub_14054d3e0
 *   sub_14054d3e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa0e0 g_1424fa0e0 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b84018 slot 17, class_141b842f8 slot 17, class_141b84838 slot 17, class_141b852b0 slot 17, class_141b86320 slot 17, class_141b86860 slot 17, class_141b8be28 slot 17, class_141b8d2e8 slot 17, … (151 in all)
 * vtable slots:
 *   slot 17 of 0x141b84018 vtable_141b84018 [code]
 *   slot 17 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 17 of 0x141b84838 vtable_141b84838 [code]
 *   slot 17 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 17 of 0x141b86320 vtable_141b86320 [code]
 *   slot 17 of 0x141b86860 vtable_141b86860 [code]
 *   slot 17 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 17 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 17 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 17 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 17 of 0x141b98540 vtable_141b98540 [code]
 *   slot 17 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 17 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 17 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 17 of 0x141b9bf90 vtable_141b9bf90 [code]
 *   slot 17 of 0x141b9c288 vtable_141b9c288 [code]
 * interface:
 *   signature: void sub_1405faa40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84018; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_8 */

struct s_140434480_0; /* likely: accessed elsewhere (types.h) */

// 0x1405faa40 sub_1405faa40 (175 bytes)
// likely: that there is no result (heuristic)
void sub_1405faa40(struct class_141b84018 *a1)
{
    struct s_140434480_0 *v1;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403b2570(a1);
    if ((a1->f0x98_8 & 1) == 0) {
        sub_14054d3e0(); return;
    }
    if ((uint32_t)a1->vt->vf14(a1) /* likely */ == 0) {
        v1 = (struct s_140434480_0 *)sub_14038f5c0(24) /* likely */;
        shadow_0 = (uint64_t)v1;
        if (v1 != NULL) {
            v1 = (struct s_140434480_0 *)sub_140434480(v1, a1);
        }
        local_18 = (uint64_t)a1;
        local_10 = (uint64_t)v1;
        sub_140301160(&g_1424fa0e0, &shadow_0, &local_18, 0);
        sub_14054d3e0(); return;
    }
    if ((a1->f0x98_8 & 1) != 0) {
        a1->vt->vf82(a1, 0) /* likely */;
        if ((a1->f0x98_8 & 1) != 0) {
            sub_14054d3e0(); return;
        }
    }
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    sub_14054d3e0(); return;
}
