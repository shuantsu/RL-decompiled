/* class_141b93f48::vf14 @ 0x14044f410
 * name: class_141b93f48::vf14 (vtable); C name class_141b93f48__vf14
 * 26 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b93f48 (slot 14, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 14 of 0x141b93f48 vtable_141b93f48 [code]
 * interface:
 *   signature: i32@rax class_141b93f48__vf14(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x368_32, f0x36c_32 */

// 0x14044f410 class_141b93f48__vf14 (26 bytes)
// likely: the result (heuristic)
int32_t class_141b93f48__vf14(struct class_141b93f48 *this)
{
    if (!(this->f0x368_f32 > 0.0f)) {
        return 0;
    }
    return this->f0x36c_32;
}
