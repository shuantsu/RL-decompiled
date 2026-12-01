/* class_1420149d8::vf4 @ 0x141432c90
 * name: class_1420149d8::vf4 (vtable); C name class_1420149d8__vf4
 * 44 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141432cb2 sub_14142fe20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420149d8 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x1420149d8 vtable_1420149d8 [code]
 * interface:
 *   signature: void class_1420149d8__vf4(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420149d8; /* likely: a class, its layout is in types.h */

// 0x141432c90 class_1420149d8__vf4 (44 bytes)
// likely: that there is no result (heuristic)
void class_1420149d8__vf4(struct class_1420149d8 *this, float a2, float a3)
{
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    local_18 = as_u32(a2);
    local_10 = 0;
    local_14 = as_u32(a3);
    sub_14142fe20((void *)this + 64, &local_18);
    return;
}
