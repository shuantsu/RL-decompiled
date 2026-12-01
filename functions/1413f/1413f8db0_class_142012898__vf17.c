/* class_142012898::vf17 @ 0x1413f8db0
 * name: class_142012898::vf17 (vtable); C name class_142012898__vf17
 * 117 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8dd7 sub_141470a90
 *   0x1413f8e07 __security_check_cookie
 *   0x1413f8e1b __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * class: class_142012898 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142012898 vtable_142012898 [code]
 * interface:
 *   signature: i8@rax class_142012898__vf17(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413f8db0 class_142012898__vf17 (117 bytes)
// likely: the result (heuristic)
int8_t class_142012898__vf17(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t local_28;
    uint8_t local_20[8];

    sub_141470a90(&local_28, a2, a3, a4, local_20, 4);
    v1 = (void *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)v1 == 68 && *(uint8_t *)(v1 + 1) == 68 && *(uint8_t *)(v1 + 2) == 83 && *(uint8_t *)(v1 + 3) == 32) {
        return 1;
    }
    return 0;
}
