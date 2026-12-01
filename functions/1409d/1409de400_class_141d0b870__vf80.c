/* class_141d0b870::vf80 @ 0x1409de400
 * name: class_141d0b870::vf80 (vtable); C name class_141d0b870__vf80
 * 70 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409de426 sub_1403a9c70
 *   0x1409de439 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc4b0 g_1424fc4b0 read 8
 * class: class_141d0b870 (slot 80, introduced; also inherited by 8 classes)
 * vtable slots:
 *   slot 80 of 0x141d0b870 vtable_141d0b870 [code]
 *   slot 80 of 0x141d0bda8 vtable_141d0bda8 [code]
 *   slot 80 of 0x141d0c580 vtable_141d0c580 [code]
 *   slot 80 of 0x141d0c818 vtable_141d0c818 [code]
 *   slot 80 of 0x141d0cab0 vtable_141d0cab0 [code]
 *   slot 80 of 0x141d0cfe0 vtable_141d0cfe0 [code]
 *   slot 80 of 0x141d0d278 vtable_141d0d278 [code]
 *   slot 80 of 0x141d0d510 vtable_141d0d510 [code]
 *   slot 80 of 0x141d0d7a8 vtable_141d0d7a8 [code]
 * interface:
 *   signature: void class_141d0b870__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0b870; /* likely: a class, its layout is in types.h */

// 0x1409de400 class_141d0b870__vf80 (70 bytes)
// likely: that there is no result (heuristic)
void class_141d0b870__vf80(struct class_141d0b870 *this, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    shadow_0 = a2;
    v2 = *(uint64_u *)(v1 + 536);
    ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc4b0, 0), &shadow_0, 0) /* likely */;
    return;
}
