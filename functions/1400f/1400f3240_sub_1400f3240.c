/* sub_1400f3240 @ 0x1400f3240
 * 123 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f32c0, unwind sub_1400f3390
 * calls:
 *   0x1400f329a sub_1401382e0
 *   0x1400f32ab sub_1401382e0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: i64@rax sub_1400f3240(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f2e40_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_142002820; /* likely: a class, its layout is in types.h; fields used here: f0x48_8 */

// 0x1400f3240 sub_1400f3240 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_1400f3240(uint64_t a1, void *a2, void *a3, struct class_142002820 *a4)
{
    uint64_t local_38;

    local_38 = (uint64_t)a4;
    if (a2 != a3) {
        for (;;) {
            a4->vt = (void *)&g_142002820;
            sub_1401382e0((void *)a4 + 8, a2 + 8);
            sub_1401382e0((void *)a4 + 40, a2 + 40);
            a4->f0x48_8 = *(uint8_t *)(a2 + 72);
            a4 = (void *)a4 + 80;
            a2 = a2 + 80;
            if (a2 == a3) {
                return (uint64_t)a4;
            }
        }
    }
    return (uint64_t)a4;
}
