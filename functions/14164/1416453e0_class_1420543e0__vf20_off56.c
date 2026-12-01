/* class_1420543e0::vf20_off56 @ 0x1416453e0
 * name: class_1420543e0::vf20_off56 (vtable); C name class_1420543e0__vf20_off56
 * 35 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416453ed sub_14146b710
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420543e0 (slot 20 of its table at +0x38, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 20 of 0x1420544b0 vtable_1420544b0 [code]
 * interface:
 *   signature: i8@rax class_1420543e0__vf20_off56(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146b710_0; /* likely: accessed elsewhere (types.h) */

// 0x1416453e0 class_1420543e0__vf20_off56 (35 bytes)
// likely: the result (heuristic)
int8_t class_1420543e0__vf20_off56(void *a1, uint32_t a2)
{
    bool v1;

    if (a2 != 2) {
        return 1;
    }
    v1 = (uint8_t)sub_14146b710(*(uint64_u *)(a1 - 32)) == 0;
    return v1;
}
