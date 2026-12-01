/* class_141d55c68::vf2 @ 0x140b4c3d0
 * name: class_141d55c68::vf2 (vtable); C name class_141d55c68__vf2
 * 47 bytes, 1 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d55c68 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d55c68 vtable_141d55c68 [code]
 * interface:
 *   signature: void class_141d55c68__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bab118::vf3 at 0x1404b2b07, through class_141bab118::vf2 (vf2__purecall)
 */
struct class_141d55c68; /* likely: a class, its layout is in types.h */

// 0x140b4c3d0 class_141d55c68__vf2 (47 bytes)
// likely: that there is no result (heuristic)
void class_141d55c68__vf2(struct class_141d55c68 *this, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = (void *)this + ((int64_t)(int32_t)(a2 * 3) << 2);
    *(uint32_u *)a3 = *(uint32_u *)(v2 + 320);
    *(uint32_u *)a4 = *(uint32_u *)(v2 + 324);
    *(uint32_u *)v1 = *(uint32_u *)(v2 + 328);
    return;
}
