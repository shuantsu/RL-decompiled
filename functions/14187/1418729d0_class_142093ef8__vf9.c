/* class_142093ef8::vf9 @ 0x1418729d0
 * name: class_142093ef8::vf9 (vtable); C name class_142093ef8__vf9
 * 41 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093ef8 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x142093ef8 vtable_142093ef8 [code]
 * interface:
 *   signature: void class_142093ef8__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32 */

// 0x1418729d0 class_142093ef8__vf9 (41 bytes)
// likely: that there is no result (heuristic)
void class_142093ef8__vf9(struct class_142093ef8 *this, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a2 = this->f0x70_32;
    *(uint32_u *)a3 = this->f0x74_32;
    *(uint32_u *)a4 = this->f0x78_32;
    *(uint32_u *)v2 = this->f0x7c_32;
    *(uint32_u *)v1 = this->f0x80_32;
    return;
}
