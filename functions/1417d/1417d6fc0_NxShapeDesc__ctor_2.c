/* NxShapeDesc::NxShapeDesc (2) @ 0x1417d6fc0
 * name: NxShapeDesc::NxShapeDesc (2) (vtable); C name NxShapeDesc__ctor_2
 * 32 bytes, 1 blocks, 6 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc addr|stored
 *   0x14207a2e8 g_14207a2e8 stored
 * constructor candidate of NxShapeDesc [likely: installs]
 * interface:
 *   signature: void NxShapeDesc__ctor_2(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxShapeDesc; /* likely: a class, its layout is in types.h */

// 0x1417d6fc0 NxShapeDesc__ctor_2 (32 bytes)
// likely: that there is no result (heuristic)
void NxShapeDesc__ctor_2(struct NxShapeDesc *this)
{
    *(ptr_u *)((void *)this + 192) = (void *)&g_14207a2e8;
    *(ptr_u *)((void *)this + 160) = (void *)&g_14207a2e8;
    this->vt = (void *)&vtable_NxShapeDesc;
    return;
}
