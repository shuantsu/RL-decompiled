/* sub_140cde830 @ 0x140cde830
 * 73 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cde848 sub_14135f700
 *   0x140cde866 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a62110 g_141a62110 stored
 * destructor of class_141dffa68 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dffa68 slot 0, class_141dffc90 slot 0
 * vtable slots:
 *   slot 0 of 0x141dffa68 vtable_141dffa68 [code]
 *   slot 0 of 0x141dffc90 vtable_141dffc90 [code]
 * interface:
 *   signature: i64@rax sub_140cde830(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cde830 sub_140cde830 (73 bytes)
// likely: the result (heuristic)
struct class_141a62110 *sub_140cde830(struct class_141a62110 *a1, uint8_t a2)
{
    struct s_14135f700_0 *v1;

    v1 = (struct s_14135f700_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->vt = (void *)&g_141a62110;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
