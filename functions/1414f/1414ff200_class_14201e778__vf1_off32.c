/* class_14201e778::vf1_off32 @ 0x1414ff200
 * name: class_14201e778::vf1_off32 (vtable); C name class_14201e778__vf1_off32
 * 92 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ff22c sub_1413c9bf0
 *   0x1414ff238 sub_141374610
 *   0x1414ff251 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14201e778 (slot 1 of its table at +0x20, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const)
 * vtable slots:
 *   slot 1 of 0x14201e7c0 vtable_14201e7c0 [code]
 * interface:
 *   signature: i64@rax class_14201e778__vf1_off32(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

// 0x1414ff200 class_14201e778__vf1_off32 (92 bytes)
// likely: the result (heuristic)
uint64_t class_14201e778__vf1_off32(struct class_14201a6b0 *this)
{
    void *v1, *v2;
    uint8_t local_58[64];

    v1 = (void *)sub_1413c9bf0(*(uint64_u *)((void *)this + 72), local_58, 64, 10);
    v2 = (void *)this + 80;
    sub_141374610(v2, v1);
    return (*(uint64_u *)v2 & 0xfffffffffffffffc) + 12;
}
