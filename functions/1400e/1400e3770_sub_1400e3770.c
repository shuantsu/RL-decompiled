/* sub_1400e3770 @ 0x1400e3770
 * 94 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e37d0
 * calls:
 *   0x1400e3796 class_141fff7e0::class_141fff7e0
 *   0x1400e37bd (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141fff970 slot 19, class_141fffa50 slot 19, class_1420000e0 slot 19
 * vtable slots:
 *   slot 19 of 0x141fff970 vtable_141fff970 [code]
 *   slot 19 of 0x141fffa50 vtable_141fffa50 [code]
 *   slot 19 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i64@rax sub_1400e3770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400e3770 sub_1400e3770 (94 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_141fff7e0 *sub_1400e3770(void *a1, struct class_141fff7e0 *a2, uint64_t a3, struct class_141fff7e0 *a4)
{
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    class_141fff7e0__ctor(a2);
    VCALL(a1, 21)(a1, a2, a3, a4, 1) /* likely */;
    return a2;
}
