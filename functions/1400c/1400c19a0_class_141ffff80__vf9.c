/* class_141ffff80::vf9 @ 0x1400c19a0
 * name: class_141ffff80::vf9 (vtable); C name class_141ffff80__vf9
 * 74 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c19b9 _byteswap_ulong (import)
 *   0x1400c19da sub_1400c19f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ffff80 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141ffff80 vtable_141ffff80 [code]
 * interface:
 *   signature: void class_141ffff80__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffff80; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x28_64 */

// 0x1400c19a0 class_141ffff80__vf9 (74 bytes)
// likely: that there is no result (heuristic)
void class_141ffff80__vf9(struct class_141ffff80 *this, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_38;

    v1 = (void *)this->f0x28_64;
    *(uint32_u *)v1 = (uint32_t)_byteswap_ulong(this->f0x8_32) /* likely */;
    this->f0x8_32 = this->f0x8_32 + 1;
    v2 = this->f0x20_64;
    v3 = this->f0x28_64;
    local_38 = 0;
    sub_1400c19f0(a2, a3, v3, v2, __unset(stack_28), __unset(stack_30));
    return;
}
