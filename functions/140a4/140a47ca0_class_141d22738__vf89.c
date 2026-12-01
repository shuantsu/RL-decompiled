/* class_141d22738::vf89 @ 0x140a47ca0
 * name: class_141d22738::vf89 (vtable); C name class_141d22738__vf89
 * 102 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a47cb7 (indirect)
 *   0x140a47ce6 sub_1403a9c70
 *   0x140a47cf9 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc300 g_1424fc300 read 8
 * class: class_141d22738 (slot 89, introduced)
 * vtable slots:
 *   slot 89 of 0x141d22738 vtable_141d22738 [code]
 * interface:
 *   signature: void class_141d22738__vf89(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22738; /* likely: a class, its layout is in types.h */

// 0x140a47ca0 class_141d22738__vf89 (102 bytes)
// likely: that there is no result (heuristic)
void class_141d22738__vf89(struct class_141d22738 *this, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = this->vt->vf81(this, 4) /* likely */;
    v2 = *(uint64_u *)&g_1424fc300;
    shadow_0_4 = a2;
    v3 = (void *)(uint64_t)this->vt;
    shadow_0 = (uint32_t)v1 != 0;
    v4 = *(uint64_u *)(v3 + 536);
    ((fn_t)v4)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    return;
}
