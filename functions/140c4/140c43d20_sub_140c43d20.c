/* sub_140c43d20 @ 0x140c43d20
 * 89 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c43d57 sub_1403a9c70
 *   0x140c43d68 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b2c8 g_14250b2c8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d88650 slot 1, class_141d8a7d0 slot 1
 * vtable slots:
 *   slot 1 of 0x141d888c8 vtable_141d888c8 [code]
 *   slot 1 of 0x141d8aa50 vtable_141d8aa50 [code]
 * interface:
 *   signature: void sub_140c43d20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140c43d20 sub_140c43d20 (89 bytes)
// likely: that there is no result (heuristic)
void sub_140c43d20(struct class_141c070c0 *this)
{
    void *v1;
    uint64_t v2;

    if (*(uint64_u *)((void *)this + 16) != 0 && (*(uint8_t *)((void *)this + 24) & 2) != 0) {
        v1 = (void *)this - 96;
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 536);
        ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_14250b2c8, 0), 0, 0) /* likely */;
    }
    return;
}
