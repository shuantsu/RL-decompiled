/* class_141d53830::vf115 @ 0x140b4a0f0
 * name: class_141d53830::vf115 (vtable); C name class_141d53830__vf115
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d53830 (slot 115, introduced)
 * vtable slots:
 *   slot 115 of 0x141d53830 vtable_141d53830 [code]
 * interface:
 *   signature: void class_141d53830__vf115(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b4a0f0 class_141d53830__vf115 (22 bytes)
// likely: that there is no result (heuristic)
void class_141d53830__vf115(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;

    v1 = (void *)a6;
    *(uint32_u *)a5 = *(uint32_u *)a4;
    *(uint32_u *)v1 = 0xffffffff;
    return;
}
