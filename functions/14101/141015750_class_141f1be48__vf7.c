/* class_141f1be48::vf7 @ 0x141015750
 * name: class_141f1be48::vf7 (vtable); C name class_141f1be48__vf7
 * 24 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1be48 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1be48 vtable_141f1be48 [code]
 * interface:
 *   signature: i32@rax class_141f1be48__vf7(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141015750 class_141f1be48__vf7 (24 bytes)
// likely: the result (heuristic)
int32_t class_141f1be48__vf7(uint64_t a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a2 + 8);
    if (v1 == 0 || (v1 == 144 && *(uint8_t *)(a2 + 13) != 0)) {
        return 1;
    }
    return 0;
}
