/* class_141f1aaf0::vf5 @ 0x140ff3c60
 * name: class_141f1aaf0::vf5 (vtable); C name class_141f1aaf0__vf5
 * 64 bytes, 9 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1aaf0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f1aaf0 vtable_141f1aaf0 [code]
 * interface:
 *   signature: void class_141f1aaf0__vf5(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1aaf0; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32 */

// 0x140ff3c60 class_141f1aaf0__vf5 (64 bytes)
// likely: that there is no result (heuristic)
void class_141f1aaf0__vf5(struct class_141f1aaf0 *this, uint32_t a2, float a3)
{
    if (a2 > 5) {
        return;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        this->f0x1c_32 = as_u32(a3);
        return;
    case 1:
        this->f0x20_32 = as_u32(a3);
        return;
    case 2:
        this->f0x24_32 = as_u32(a3);
        return;
    case 3:
        this->f0x28_32 = as_u32(a3);
        return;
    case 4:
        this->f0x2c_32 = as_u32(a3);
        return;
    case 5:
        this->f0x30_32 = as_u32(a3);
        break;
    default:
        __unreachable();
    }
    return;
}
