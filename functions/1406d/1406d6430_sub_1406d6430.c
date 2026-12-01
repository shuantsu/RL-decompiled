/* sub_1406d6430 @ 0x1406d6430
 * 92 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d645c (indirect)
 *   0x1406d6466 class_141b7b258::~class_141b7b258
 *   0x1406d6479 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141c7a3f0 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c7a3f0 slot 0, class_141d47170 slot 0
 * vtable slots:
 *   slot 0 of 0x141c7a3f0 vtable_141c7a3f0 [code]
 *   slot 0 of 0x141d47170 vtable_141d47170 [code]
 * interface:
 *   signature: i64@rax sub_1406d6430(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b83ce8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1406d6430 sub_1406d6430 (92 bytes)
// likely: the result (heuristic)
struct class_141b83ce8 *sub_1406d6430(struct class_141b83ce8 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    a1->vt = (void *)&g_141b83ce8;
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 228)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
