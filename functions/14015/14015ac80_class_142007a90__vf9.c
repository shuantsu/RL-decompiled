/* class_142007a90::vf9 @ 0x14015ac80
 * name: class_142007a90::vf9 (vtable); C name class_142007a90__vf9
 * 119 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015ac9c sub_1400857c0
 *   0x14015ace9 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * class: class_142007a90 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142007a90 vtable_142007a90 [code]
 * interface:
 *   signature: void class_142007a90__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142007a90; /* likely: a class, its layout is in types.h */

// 0x14015ac80 class_142007a90__vf9 (119 bytes)
// likely: that there is no result (heuristic)
void class_142007a90__vf9(struct class_142007a90 *this, uint64_t a2, uint64_t a3)
{
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    sub_1400857c0(&local_58, 0);
    local_58 = u128(0x141ffee60, 0x141ffef10);
    local_40 = a2;
    local_38 = a3;
    local_30 = 0;
    this->vt->vf10(this, &local_58, &g_14251bc60, a3) /* likely */;
    return;
}
