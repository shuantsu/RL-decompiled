/* class_141dff730::vf11 @ 0x140cf5d40
 * name: class_141dff730::vf11 (vtable); C name class_141dff730__vf11
 * 43 bytes, 5 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff730 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141dff730 vtable_141dff730 [code]
 * interface:
 *   signature: i32@rax class_141dff730__vf11(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff730; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32 */

// 0x140cf5d40 class_141dff730__vf11 (43 bytes)
// likely: the result (heuristic)
int32_t class_141dff730__vf11(struct class_141dff730 *this, uint64_t a2)
{
    uint32_t v1;
    int32_t v2;

    if ((int32_t)a2 <= -1) {
        return 0xffffffff;
    }
    v1 = this->f0x1c_32;
    v2 = this->f0x18_32;
    if ((int32_t)(v1 + a2) > v2) {
        a2 = v2 - v1;
    }
    this->f0x1c_32 = v1 + a2;
    return a2;
}
