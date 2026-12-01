/* class_141d49ea0::vf107 @ 0x140b23bf0
 * name: class_141d49ea0::vf107 (vtable); C name class_141d49ea0__vf107
 * 34 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b23c02 sub_1402ee5e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d49ea0 (slot 107, overrides sub_14028b4b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 107 of 0x141d49ea0 vtable_141d49ea0 [code]
 *   slot 107 of 0x141d4a208 vtable_141d4a208 [code]
 * interface:
 *   signature: void class_141d49ea0__vf107(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d49ea0; /* likely: a class, its layout is in types.h */

// 0x140b23bf0 class_141d49ea0__vf107 (34 bytes)
// likely: that there is no result (heuristic)
void class_141d49ea0__vf107(struct class_141d49ea0 *this)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1402ee5e0((void *)this + 112, shadow_1, shadow_0);
    return;
}
