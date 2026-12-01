/* class_141a60df0::vf19 @ 0x1402a0560
 * name: class_141a60df0::vf19 (vtable); C name class_141a60df0__vf19
 * 34 bytes, 4 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141a60df0 (slot 19, overrides _purecall) [likely]
 * vtable slots:
 *   slot 19 of 0x141a60df0 vtable_141a60df0 [code]
 * interface:
 *   signature: void class_141a60df0__vf19(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {r8, r9}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402a0560 class_141a60df0__vf19 (34 bytes)
// likely: that there is no result (heuristic)
void class_141a60df0__vf19(uint64_t a1, uint64_t a2, void *a3, int32_t a4)
{
    void *v1;
    uint64_t v2;

    if (a4 >= 1) {
        v1 = a3 + 8;
        v2 = a4;
        do {
            *(uint64_u *)(v1 - 8) = 0;
            *(uint64_u *)v1 = 0;
            v1 = v1 + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}
