/* class_141f1cd38::vf29 @ 0x141030440
 * name: class_141f1cd38::vf29 (vtable); C name class_141f1cd38__vf29
 * 35 bytes, 5 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cd38 (slot 29, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 29 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i32@rax class_141f1cd38__vf29(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf30 at 0x1410304a7, through class_141f1d9b0::vf29 (vf29_Bytes)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0xcc_16 */

// 0x141030440 class_141f1cd38__vf29 (35 bytes)
// likely: the result (heuristic)
int32_t class_141f1cd38__vf29(struct class_141f1cd38 *this)
{
    uint32_t v1;

    v1 = (uint32_t)this->f0xcc_16 & 0x11;
    if (v1 == 1) {
        return 1;
    }
    if (v1 == 17) {
        return 2;
    }
    return 0;
}
