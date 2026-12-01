/* class_141c887c8::vf86 @ 0x14071d6b0
 * name: class_141c887c8::vf86 (vtable); C name class_141c887c8__vf86
 * 110 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071d6df sub_14065d6c0
 *   0x14071d707 sub_14036db10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c887c8 (slot 86, overrides sub_1402d86d0; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 86 of 0x141c887c8 vtable_141c887c8 [code]
 *   slot 86 of 0x141c88bc8 vtable_141c88bc8 [code]
 *   slot 86 of 0x141c88f20 vtable_141c88f20 [code]
 *   slot 86 of 0x141c89278 vtable_141c89278 [code]
 *   slot 86 of 0x141c89928 vtable_141c89928 [code]
 *   slot 86 of 0x141c89c80 vtable_141c89c80 [code]
 * interface:
 *   signature: i32@rax class_141c887c8__vf86(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c887c8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32 */

// 0x14071d6b0 class_141c887c8__vf86 (110 bytes)
// likely: the result (heuristic)
int32_t class_141c887c8__vf86(struct class_141c887c8 *this, int32_t a2, uint128_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = a2;
    if (a2 < 0 || a2 >= (int32_t)this->f0xd0_32) {
        return v1;
    }
    if (a4 == 0) {
        *(uint32_u *)(v1 * 68 + this->f0xc8_64) = a3;
    } else {
        v1 = (uint32_t)sub_14065d6c0((void *)this + 200, (uint32_t)a2, a3);
    }
    sub_14036db10((void *)this + 200, this->f0xe0_32);
    return v1;
}
