/* class_142012938::vf18 @ 0x1413f9790
 * name: class_142012938::vf18 (vtable); C name class_142012938__vf18
 * 108 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f97b7 sub_141470a90
 *   0x1413f97d0 __security_check_cookie
 *   0x1413f97e0 sub_14170e960
 *   0x1413f97f2 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * class: class_142012938 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x142012938 vtable_142012938 [code]
 * interface:
 *   signature: i8@rax class_142012938__vf18(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413f9790 class_142012938__vf18 (108 bytes)
// likely: the result (heuristic)
int8_t class_142012938__vf18(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    bool v2;
    uint64_t local_28;
    uint8_t local_20[8];

    sub_141470a90(&local_28, a2, a3, a4, local_20, 8);
    v1 = local_28;
    if (v1 != 0) {
        v2 = (uint32_t)sub_14170e960(v1, 0, 8) == 0;
        return v2;
    }
    return 0;
}
