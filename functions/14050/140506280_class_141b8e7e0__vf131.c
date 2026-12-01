/* class_141b8e7e0::vf131 @ 0x140506280
 * name: class_141b8e7e0::vf131 (vtable); C name class_141b8e7e0__vf131
 * 354 bytes, 20 blocks, 92 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8e7e0 (slot 131, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 131 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 131 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf131(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa3_8, f0xa4_32 */

// 0x140506280 class_141b8e7e0__vf131 (354 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf131(struct class_141b8e7e0 *this, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 18) {
        return 0;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        return (this->f0xa0_32 >> 25) & 1;
    case 1:
        return (this->f0xa0_32 >> 28) & 1;
    case 2:
        return (this->f0xa0_32 >> 29) & 1;
    case 3:
        return (this->f0xa0_32 >> 30) & 1;
    case 4: case 11:
        v1 = 0;
        break;
    case 5:
        return (this->f0xa0_32 >> 23) & 1;
    case 6:
        return (uint32_t)this->f0xa3_8 & 1;
    case 7:
        return (this->f0xa0_32 >> 26) & 1;
    case 8:
        return (this->f0xa0_32 >> 27) & 1;
    case 9:
        return (this->f0xa4_32 >> 1) & 1;
    case 10:
        return (this->f0xa4_32 >> 2) & 1;
    case 12:
        return (this->f0xa4_32 >> 3) & 1;
    case 13:
        v1 = (this->f0xa4_32 >> 4) & 1;
        break;
    case 14:
        return (this->f0xa4_32 >> 5) & 1;
    case 15:
        return (this->f0xa4_32 >> 6) & 1;
    case 16:
        return (this->f0xa4_32 >> 8) & 1;
    case 17:
        return (this->f0xa4_32 >> 7) & 1;
    case 18:
        return (this->f0xa4_32 >> 9) & 1;
    default:
        __unreachable();
    }
    return v1;
}
