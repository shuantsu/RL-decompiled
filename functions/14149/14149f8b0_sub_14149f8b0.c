/* sub_14149f8b0 @ 0x14149f8b0
 * 72 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149f8c8 sub_14135f700
 *   0x14149f8e5 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d698 g_14200d698 stored
 * destructor of class_142016db8 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142016db8 slot 0, class_142016df8 slot 0, class_1420515d0 slot 0
 * vtable slots:
 *   slot 0 of 0x142016db8 vtable_142016db8 [code]
 *   slot 0 of 0x142016df8 vtable_142016df8 [code]
 *   slot 0 of 0x1420515d0 vtable_1420515d0 [code]
 * interface:
 *   signature: i64@rax sub_14149f8b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d698; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14149f8b0 sub_14149f8b0 (72 bytes)
// likely: the result (heuristic)
struct class_14200d698 *sub_14149f8b0(struct class_14200d698 *a1, uint8_t a2)
{
    struct s_14135f700_0 *v1;

    v1 = *(ptr_u *)((void *)a1 + 8);
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->vt = (void *)&g_14200d698;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
