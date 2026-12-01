/* class_141dff730::vf14 @ 0x140cf4d10
 * name: class_141dff730::vf14 (vtable); C name class_141dff730__vf14
 * 101 bytes, 11 blocks, 37 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff730 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141dff730 vtable_141dff730 [code]
 * interface:
 *   signature: i32@rax class_141dff730__vf14(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff730; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32 */

// 0x140cf4d10 class_141dff730__vf14 (101 bytes)
// likely: the result (heuristic)
int32_t class_141dff730__vf14(struct class_141dff730 *this, int32_t a2, uint32_t a3)
{
    int32_t v1, v3, v4, v5, v6;
    uint32_t v2, v7;

    if (a3 == 0) {
        v1 = this->f0x18_32;
        if (a2 < v1) {
            v2 = a2;
        } else {
            v2 = v1 - 1;
        }
        this->f0x1c_32 = v2;
        return v2;
    }
    if (a3 == 1) {
        v3 = this->f0x18_32;
        v4 = this->f0x1c_32 + a2;
        v5 = v4 < v3 ? v4 : v3 - 1;
        this->f0x1c_32 = v5;
        return v5;
    }
    if (a3 != 2) {
        return this->f0x1c_32;
    }
    v6 = this->f0x18_32;
    if (a2 < v6) {
        v7 = ~a2 + v6;
        this->f0x1c_32 = v7;
        return v7;
    }
    this->f0x1c_32 = 0;
    return 0;
}
