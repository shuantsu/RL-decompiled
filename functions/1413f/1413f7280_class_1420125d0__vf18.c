/* class_1420125d0::vf18 @ 0x1413f7280
 * name: class_1420125d0::vf18 (vtable); C name class_1420125d0__vf18
 * 105 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f72a7 sub_141470a90
 *   0x1413f72cb __security_check_cookie
 *   0x1413f72df __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * class: class_1420125d0 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x1420125d0 vtable_1420125d0 [code]
 * interface:
 *   signature: i8@rax class_1420125d0__vf18(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413f7280 class_1420125d0__vf18 (105 bytes)
// likely: the result (heuristic)
int8_t class_1420125d0__vf18(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t local_28;
    uint8_t local_20[8];

    sub_141470a90(&local_28, a2, a3, a4, local_20, 2);
    v1 = (void *)local_28;
    if (v1 == NULL || *(uint8_t *)v1 != 255 || *(uint8_t *)(v1 + 1) != 216) {
        return 0;
    }
    return 1;
}
