/* class_141d4a208::vf108 @ 0x140b23b90
 * name: class_141d4a208::vf108 (vtable); C name class_141d4a208__vf108
 * 85 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b23bb4 (indirect)
 * tail calls:
 *   sub_1402f0540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d4a208 (slot 108, overrides class_141d49ea0::vf108) [likely]
 * vtable slots:
 *   slot 108 of 0x141d4a208 vtable_141d4a208 [code]
 * interface:
 *   signature: void class_141d4a208__vf108(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4a208; /* likely: a class, its layout is in types.h */

// 0x140b23b90 class_141d4a208__vf108 (85 bytes)
// likely: that there is no result (heuristic)
void class_141d4a208__vf108(struct class_141d4a208 *this, void *a2, uint128_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)VCALL(a2, 19)(a2, this) /* likely */;
    sub_1402f0540((void *)this + 112, a3, a4, v1); return;
}
