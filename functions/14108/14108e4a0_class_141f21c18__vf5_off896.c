/* class_141f21c18::vf5_off896 @ 0x14108e4a0
 * name: class_141f21c18::vf5_off896 (vtable); C name class_141f21c18__vf5_off896
 * 93 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e4bf sub_14100e7e0
 *   0x14108e4e8 sub_141028a20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21c18 (slot 5 of its table at +0x380, overrides _purecall)
 * vtable slots:
 *   slot 5 of 0x141f21d48 vtable_141f21d48 [code]
 * interface:
 *   signature: void class_141f21c18__vf5_off896(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22230; /* likely: a class, its layout is in types.h */

// 0x14108e4a0 class_141f21c18__vf5_off896 (93 bytes)
// likely: that there is no result (heuristic)
void class_141f21c18__vf5_off896(struct class_141f22230 *this, uint64_t a2, uint128_t a3)
{
    uint32_t v1;
    uint64_t local_28;
    uint32_t local_20;

    sub_14100e7e0((void *)this - 872);
    v1 = local_20 & 0xffffff76;
    local_28 = a2;
    local_20 = v1 | 0x76;
    sub_141028a20((void *)this - 896, &local_28, a3);
    return;
}
