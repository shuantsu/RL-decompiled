/* class_1420543e0::vf27_off72 @ 0x141648740
 * name: class_1420543e0::vf27_off72 (vtable); C name class_1420543e0__vf27_off72
 * 81 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141648761 sub_141469980
 *   0x14164877b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420543e0 (slot 27 of its table at +0x48, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 27 of 0x142054560 vtable_142054560 [code]
 * interface:
 *   signature: void class_1420543e0__vf27_off72(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141469980_0; /* likely: accessed elsewhere (types.h) */

// 0x141648740 class_1420543e0__vf27_off72 (81 bytes)
// likely: that there is no result (heuristic)
void class_1420543e0__vf27_off72(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint16_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = *(ptr_u *)a1;
    v2 = sub_141469980(*(uint64_u *)(a1 - 48));
    VTCALL(v1, 29)(a1, v2, 1, &shadow_1, a3) /* likely */;
    return;
}
