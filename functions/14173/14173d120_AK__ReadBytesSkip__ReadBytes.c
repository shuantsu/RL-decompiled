/* virtual bool AK::ReadBytesSkip::ReadBytes(void*, int, int&) @ 0x14173d120
 * name: ?ReadBytes@ReadBytesSkip@AK@@UEAA_NPEAXHAEAH@Z (symbol); C name AK__ReadBytesSkip__ReadBytes
 * 44 bytes, 3 blocks, 16 instructions; found by Export (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070748 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142070748 vtable_142070748 [code]
 * interface:
 *   signature: i8@rax AK__ReadBytesSkip__ReadBytes(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, r8, r9}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070748; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32 */

// 0x14173d120 AK__ReadBytesSkip__ReadBytes (44 bytes)
// likely: the result (heuristic)
int8_t AK__ReadBytesSkip__ReadBytes(struct class_142070748 *this, uint64_t a2, int32_t a3, void *a4)
{
    uint32_t v1;
    int32_t v2, v3;

    if (this->f0x10_64 != 0) {
        v1 = this->f0x18_32;
        v2 = this->f0x8_32 - v1;
        this->f0x18_32 = v1 + a3;
        v3 = a3 < v2 ? a3 : v2;
        *(uint32_u *)a4 = v3;
        return v3 == a3;
    }
    return 0;
}
