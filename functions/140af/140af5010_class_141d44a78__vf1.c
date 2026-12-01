/* class_141d44a78::vf1 @ 0x140af5010
 * name: class_141d44a78::vf1 (vtable); C name class_141d44a78__vf1
 * 68 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af5028 sub_140b0d380
 *   0x140af5034 sub_140af8960
 *   0x140af503f sub_140af4ea0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d44a78 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d44a78 vtable_141d44a78 [code]
 * interface:
 *   signature: void class_141d44a78__vf1(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a78; /* likely: a class, its layout is in types.h */

// 0x140af5010 class_141d44a78__vf1 (68 bytes)
// likely: that there is no result (heuristic)
void class_141d44a78__vf1(struct class_141d44a78 *this, uint128_t a2, uint32_t a3)
{
    sub_140b0d380(this, a2);
    if (a3 != 0) {
        sub_140af8960(this);
        sub_140af4ea0(this);
    }
    return;
}
