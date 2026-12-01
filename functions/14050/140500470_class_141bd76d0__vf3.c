/* class_141bd76d0::vf3 @ 0x140500470
 * name: class_141bd76d0::vf3 (vtable); C name class_141bd76d0__vf3
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140500480 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bd76d0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd76d0 vtable_141bd76d0 [code]
 * interface:
 *   signature: void class_141bd76d0__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd76d0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x140500470 class_141bd76d0__vf3 (38 bytes)
// likely: that there is no result (heuristic)
void class_141bd76d0__vf3(struct class_141bd76d0 *this, uint64_t a2, void *a3)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    VCALL(v1, 3)(v1) /* likely */;
    *(uint128_u *)a3 = *(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return;
}
