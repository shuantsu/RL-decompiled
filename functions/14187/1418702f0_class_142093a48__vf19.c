/* class_142093a48::vf19 @ 0x1418702f0
 * name: class_142093a48::vf19 (vtable); C name class_142093a48__vf19
 * 12 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093a48 (slot 19, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x142093a48 vtable_142093a48 [code]
 *   slot 19 of 0x142097020 vtable_142097020 [code]
 *   slot 19 of 0x142097438 vtable_142097438 [code]
 *   slot 19 of 0x142097848 vtable_142097848 [code]
 *   slot 19 of 0x142097c68 vtable_142097c68 [code]
 *   slot 19 of 0x142098088 vtable_142098088 [code]
 *   slot 19 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 19 of 0x142098900 vtable_142098900 [code]
 *   slot 19 of 0x142098d38 vtable_142098d38 [code]
 *   slot 19 of 0x142099160 vtable_142099160 [code]
 *   slot 19 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf19(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x58_32, f0x5c_32 */

// 0x1418702f0 class_142093a48__vf19 (12 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf19(struct class_142093a48 *this, void *a2, void *a3)
{
    *(uint32_u *)a2 = this->f0x58_32;
    *(uint32_u *)a3 = this->f0x5c_32;
    return;
}
