/* class_141f42430::vf1 @ 0x14111e950
 * name: class_141f42430::vf1 (vtable); C name class_141f42430__vf1
 * 214 bytes, 12 blocks, 65 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f42430 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f42430 vtable_141f42430 [code]
 * interface:
 *   signature: i32@rax class_141f42430__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42430; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x9_8, f0xc_8, f0xd_8, f0xe_8, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_8 */

// 0x14111e950 class_141f42430__vf1 (214 bytes)
// likely: the result (heuristic)
int32_t class_141f42430__vf1(struct class_141f42430 *this, uint16_t a2, void *a3)
{
    if (a2 > 8) {
        return 31;
    }
    switch ((int64_t)(int16_t)a2) {
    case 0:
        this->f0xc_8 = *(uint8_t *)a3;
        this->f0x8_8 = this->f0x8_8 | 1;
        this->f0x28_8 = 1;
        return 1;
    case 1:
        this->f0xd_8 = *(uint8_t *)a3;
        this->f0x8_8 = this->f0x8_8 | 2;
        this->f0x28_8 = 1;
        return 1;
    case 2:
        this->f0xe_8 = *(uint8_t *)a3;
        this->f0x8_8 = this->f0x8_8 | 4;
        this->f0x28_8 = 1;
        return 1;
    case 3:
        this->f0x14_32 = *(uint32_u *)a3;
        this->f0x8_8 = this->f0x8_8 | 8;
        this->f0x28_8 = 1;
        return 1;
    case 4:
        this->f0x18_32 = *(uint32_u *)a3;
        this->f0x8_8 = this->f0x8_8 | 0x10;
        this->f0x28_8 = 1;
        return 1;
    case 5:
        this->f0x10_32 = *(uint32_u *)a3;
        this->f0x8_8 = this->f0x8_8 | 0x20;
        this->f0x28_8 = 1;
        return 1;
    case 6:
        this->f0x1c_32 = *(uint32_u *)a3;
        this->f0x8_8 = this->f0x8_8 | 0x40;
        this->f0x28_8 = 1;
        return 1;
    case 7:
        this->f0x20_32 = *(uint32_u *)a3;
        this->f0x8_8 = this->f0x8_8 | 0x80;
        this->f0x28_8 = 1;
        return 1;
    case 8:
        this->f0x24_32 = *(uint32_u *)a3;
        this->f0x9_8 = this->f0x9_8 | 1;
        this->f0x28_8 = 1;
        return 1;
    default:
        __unreachable();
    }
}
