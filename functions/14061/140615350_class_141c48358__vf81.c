/* class_141c48358::vf81 @ 0x140615350
 * name: class_141c48358::vf81 (vtable); C name class_141c48358__vf81
 * 119 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061536e (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c48358 (slot 81, overrides class_141c45fe0::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c48358 vtable_141c48358 [code]
 * interface:
 *   signature: v128@xmm0 class_141c48358__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c48358::vf83 at 0x1406210dc, through class_141c48358::vf81
 */
struct class_141c48358; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32 */

// 0x140615350 class_141c48358__vf81 (119 bytes)
// likely: the result (heuristic)
uint128_t class_141c48358__vf81(struct class_141c48358 *this)
{
    void *v1;
    uint128_t v2;
    uint32_t v3;

    if ((int32_t)this->f0x70_32 >= 1) {
        v1 = *(ptr_u *)this->f0x68_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 81)(v1) /* likely */;
            v3 = this->f0x88_32;
            if ((uint8_t)(v3 & 3) == 3) {
                return 0x461c4000;
            }
            if (((uint8_t)v3 & 2) != 0) {
                v2 = (uint128_t)as_u32((this->f0x7c_f32 - this->f0x78_f32) * as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x84_32)) + this->f0x78_f32 + this->f0x80_f32);
            }
            return v2;
        }
    }
    v2 = 0;
    v3 = this->f0x88_32;
    if ((uint8_t)(v3 & 3) == 3) {
        return 0x461c4000;
    }
    if (((uint8_t)v3 & 2) != 0) {
        v2 = (uint128_t)as_u32((this->f0x7c_f32 - this->f0x78_f32) * as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x84_32)) + this->f0x78_f32 + this->f0x80_f32);
    }
    return v2;
}
