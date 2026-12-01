/* class_141b93f48::vf25 @ 0x14044dd00
 * name: class_141b93f48::vf25 (vtable); C name class_141b93f48__vf25
 * 94 bytes, 4 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141b93f48 (slot 25, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 25 of 0x141b93f48 vtable_141b93f48 [code]
 * interface:
 *   signature: i32@rax class_141b93f48__vf25(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x368_32, f0x36c_32 */

// 0x14044dd00 class_141b93f48__vf25 (94 bytes)
// likely: the result (heuristic)
int32_t class_141b93f48__vf25(struct class_141b93f48 *this, void *a2)
{
    float v1, v2, v3;

    v1 = this->f0x368_f32;
    v2 = v1 * 1.5f;
    v3 = v2 - v1 * 0.1f;
    *(uint64_u *)a2 = v_shuffle32x4((uint128_t)as_u32(v3), insert128(0x3f800000, as_u32(1.0f / (v2 - v3)), 0, 32), 0, 4, 1, 5);
    if (!(this->f0x368_f32 > 0.0f) || (int32_t)this->f0x36c_32 < 1) {
        return 0;
    }
    return 1;
}
