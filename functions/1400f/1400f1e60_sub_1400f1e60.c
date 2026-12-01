/* sub_1400f1e60 @ 0x1400f1e60
 * 108 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f1ed0, unwind sub_1400f1fb0
 * calls:
 *   0x1400f1e9b class_141fff7e0::class_141fff7e0
 *   0x1400f1ea8 class_141fff7e0::class_141fff7e0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_1400f1e60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f1d20_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct class_142002818; /* likely: a class, its layout is in types.h; fields used here: f0x68_8 */

// 0x1400f1e60 sub_1400f1e60 (108 bytes)
// likely: the result (heuristic)
uint64_t sub_1400f1e60(uint64_t a1, struct class_142002818 *a2, uint64_t a3)
{
    uint64_t local_30;

    if (a3 != 0) {
        local_30 = (uint64_t)a2;
        do {
            a2->vt = (void *)&g_142002818;
            class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a2 + 8));
            class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a2 + 56));
            a2->f0x68_8 = 1;
            a2 = (void *)a2 + 112;
            a3 = a3 - 1;
        } while (a3 != 0);
    }
    return (uint64_t)a2;
}
