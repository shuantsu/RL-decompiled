/* sub_140089da0 @ 0x140089da0
 * 84 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140089deb (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142006fb0 slot 9, class_1420076e0 slot 9
 * vtable slots:
 *   slot 9 of 0x142006fb0 vtable_142006fb0 [code]
 *   slot 9 of 0x1420076e0 vtable_1420076e0 [code]
 * interface:
 *   signature: void sub_140089da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140089da0 sub_140089da0 (84 bytes)
// likely: that there is no result (heuristic)
void sub_140089da0(void *a1, uint64_t a2, uint64_t a3)
{
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_38 = u128(0x141ffee60, 0x141ffef10);
    local_20 = a2;
    local_18 = a3;
    local_10 = 0;
    VCALL(a1, 10)(a1, &local_38, &g_14251bc60, a3) /* likely */;
    return;
}
