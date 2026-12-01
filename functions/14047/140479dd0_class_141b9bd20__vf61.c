/* class_141b9bd20::vf61 @ 0x140479dd0
 * name: class_141b9bd20::vf61 (vtable); C name class_141b9bd20__vf61
 * 80 bytes, 4 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141b9bd20 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 61 of 0x141b9bd20 vtable_141b9bd20 [code]
 * interface:
 *   signature: i32@rax class_141b9bd20__vf61(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9bd20; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x94_32, f0xb4_32 */

// 0x140479dd0 class_141b9bd20__vf61 (80 bytes)
// likely: the result (heuristic)
int32_t class_141b9bd20__vf61(struct class_141b9bd20 *this)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = this->f0x80_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)(this->f0x78_64 + 28);
        v2 = 0;
        v4 = v1;
        do {
            v2 = v2 + (uint32_t)(*(uint32_u *)(v3 + 48) + ((uint64_t)((*(uint32_u *)(v3 - 16) + *(uint32_u *)(v3 + 16) + *(uint32_u *)v3) * 5) << 3));
            v3 = v3 + 96;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return this->f0xb4_32 + this->f0x94_32 + v2;
}
