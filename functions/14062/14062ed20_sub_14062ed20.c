/* sub_14062ed20 @ 0x14062ed20
 * 122 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062ed40 sub_140324820
 *   0x14062ed6a (indirect)
 *   0x14062ed74 class_141b7b258::~class_141b7b258
 *   0x14062ed87 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b930 g_141b8b930 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141c4c0b8 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c4c0b8 slot 0, class_141c95828 slot 0
 * vtable slots:
 *   slot 0 of 0x141c4c0b8 vtable_141c4c0b8 [code]
 *   slot 0 of 0x141c95828 vtable_141c95828 [code]
 * interface:
 *   signature: i64@rax sub_14062ed20(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140765830 at 0x140765b8e, through class_141c95828::vf0 (vf0_deleting_dtor)
 */
struct class_141b8b930; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x14062ed20 sub_14062ed20 (122 bytes)
// likely: the result (heuristic)
struct class_141b8b930 *sub_14062ed20(struct class_141b8b930 *a1, uint8_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3;

    *(uint64_u *)((void *)a1 + 56) = 0;
    v1 = (void *)a1 + 48;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    a1->vt = (void *)&g_141b8b930;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 229)(v4, v3) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
