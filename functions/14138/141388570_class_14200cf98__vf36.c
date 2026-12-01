/* class_14200cf98::vf36 @ 0x141388570
 * name: class_14200cf98::vf36 (vtable); C name class_14200cf98__vf36
 * 126 bytes, 8 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_14200cf98 (slot 36, introduced)
 * vtable slots:
 *   slot 36 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf36(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, r8, r9, r11, xmm0, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32, f0xdc_32, f0xe0_32, f0xe4_32, f0x1448_32 */

// 0x141388570 class_14200cf98__vf36 (126 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf36(struct class_14200cf98 *this, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    float v3, v4;

    v1 = (void *)a5;
    if (a2 >= this->f0x1448_32) {
        return;
    }
    v2 = (void *)this + (uint64_t)a2 * 80;
    v3 = (*(float_u *)(v2 + 4768) * 0.05f - this->f0xe0_f32) / this->f0xd8_f32;
    v4 = (*(float_u *)(v2 + 4772) * 0.05f - this->f0xe4_f32) / this->f0xdc_f32;
    if (a3 != NULL) {
        *(float_u *)a3 = v3;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v4;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = *(uint32_u *)(v2 + 4760);
    }
    return;
}
