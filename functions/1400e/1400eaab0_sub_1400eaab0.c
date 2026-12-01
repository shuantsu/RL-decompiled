/* sub_1400eaab0 @ 0x1400eaab0
 * 116 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400eab30, unwind sub_1400eac10
 * calls:
 *   0x1400eaae1 sub_140138020
 *   0x1400eaaee sub_140138020
 *   0x1400eab13 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: i64@rax sub_1400eaab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002820; /* likely: a class, its layout is in types.h; fields used here: f0x48_8 */

// 0x1400eaab0 sub_1400eaab0 (116 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142002820 *sub_1400eaab0(void *a1, struct class_142002820 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    a2->vt = (void *)&g_142002820;
    sub_140138020((void *)a2 + 8);
    sub_140138020((void *)a2 + 40);
    a2->f0x48_8 = 1;
    VCALL(a1, 12)(a1, a2, a3, a4, 1) /* likely */;
    return a2;
}
