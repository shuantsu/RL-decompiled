/* class_141f21c18::vf6_off896 @ 0x14108e090
 * name: class_141f21c18::vf6_off896 (vtable); C name class_141f21c18__vf6_off896
 * 21 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f21c18 (slot 6 of its table at +0x380, overrides _purecall)
 * vtable slots:
 *   slot 6 of 0x141f21d48 vtable_141f21d48 [code]
 * interface:
 *   signature: void class_141f21c18__vf6_off896(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, xmm2}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22230; /* likely: a class, its layout is in types.h */

// 0x14108e090 class_141f21c18__vf6_off896 (21 bytes)
void class_141f21c18__vf6_off896(struct class_141f22230 *this, uint32_t a2, float a3)
{
    void *v1;

    if (a2 == 33) {
        v1 = (void *)this - 376;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
        *(float_u *)((void *)this - 220) = a3;
    }
    return;
}
