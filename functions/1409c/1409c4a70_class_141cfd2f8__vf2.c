/* class_141cfd2f8::vf2 @ 0x1409c4a70
 * name: class_141cfd2f8::vf2 (vtable); C name class_141cfd2f8__vf2
 * 160 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c4a81 _fpclass (import)
 *   0x1409c4a96 _fpclass (import)
 *   0x1409c4aab _fpclass (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cfd2f8 (slot 2, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 2 of 0x141cfd2f8 vtable_141cfd2f8 [code]
 * interface:
 *   signature: i64@rax class_141cfd2f8__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfd2f8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32 */

// 0x1409c4a70 class_141cfd2f8__vf2 (160 bytes)
// likely: the result (heuristic)
uint64_t class_141cfd2f8__vf2(struct class_141cfd2f8 *this)
{
    uint32_t v1;

    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0x50_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0x54_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)this->f0x58_32)) /* likely */ & 0x207) != 0) {
        return 0;
    }
    if (0.0f > this->f0x50_f32) {
        return 0;
    }
    if (!(0.0f > this->f0x54_f32)) {
        v1 = 0.0f > this->f0x58_f32 ? (uint32_t)4 : 0;
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    }
    return 0;
}
