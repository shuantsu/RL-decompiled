/* class_141e79150::vf92 @ 0x140e68520
 * name: class_141e79150::vf92 (vtable); C name class_141e79150__vf92
 * 119 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6857c (indirect)
 * tail calls:
 *   class_141c36140::vf92
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e79150 (slot 92, overrides class_141c36140::vf92; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141e79150 vtable_141e79150 [code]
 *   slot 92 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141e79150__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e79150; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x1ac_8, f0x1b0_64, f0x1b8_32, f0x1bc_32 */

// 0x140e68520 class_141e79150__vf92 (119 bytes)
// likely: that there is no result (heuristic)
void class_141e79150__vf92(struct class_141e79150 *this, uint128_t a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = this->f0x1bc_f32;
    if (!(v1 > 0.0f)) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = v1 - as_f32((uint32_t)a2);
        this->f0x1bc_f32 = v3;
        if (!(0.0f >= v3)) {
            v2 = (uint128_t)as_u32(v3);
        } else {
            this->f0x1b0_64 = 0;
            this->f0x1b8_32 = 0xffffffff;
            v2 = (uint128_t)as_u32(v3);
        }
    }
    if ((this->f0x90_8 & 2) != 0 && (this->f0x1ac_8 & 1) != 0) {
        this->vt->vf85_DumpTempAllocsToFile(this, v2) /* likely */;
    }
    class_141c36140__vf92((struct class_141c36140 *)this, a2); return;
}
