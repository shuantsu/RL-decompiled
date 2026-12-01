/* class_141eb5138::vf84 @ 0x140f5c480
 * name: class_141eb5138::vf84 (vtable); C name class_141eb5138__vf84
 * 270 bytes, 4 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c55c sub_140f6ed20
 * tail calls:
 *   class_141eb4b28::vf84
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141eb5138 (slot 84, overrides class_141eb4b28::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb5138 vtable_141eb5138 [code]
 * interface:
 *   signature: void class_141eb5138__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5138; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xf0_32, f0x168_32, f0x16c_32, f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x198_64, f0x1a0_32, f0x1c0_32, f0x1c4_32 */

struct s_140f6ed20_1; /* likely: accessed elsewhere (types.h) */

// 0x140f5c480 class_141eb5138__vf84 (270 bytes)
// likely: that there is no result (heuristic)
void class_141eb5138__vf84(struct class_141eb5138 *this, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    struct s_140f6ed20_1 *v9;
    void *v10;

    v1 = this->f0xa8_f32;
    v2 = this->f0x170_f32;
    v3 = this->f0x17c_f32;
    v4 = (this->f0xf0_f32 - v1) / (this->f0xac_f32 - v1);
    v5 = this->f0x16c_f32;
    this->f0x1c4_f32 = (this->f0x174_f32 - v2) * v4 + v2;
    v6 = this->f0x168_f32;
    v7 = (v5 - v6) * v4 + v6;
    this->f0x1c0_f32 = v7 * v7;
    v8 = this->f0x178_f32;
    v9 = (struct s_140f6ed20_1 *)this->f0x198_64;
    v10 = (void *)v9 + (int64_t)(int32_t)this->f0x1a0_32 * 40;
    while (v9 != v10) {
        sub_140f6ed20(this, v9, ((v3 - v8) * v4 + v8) * 0.017453292f, a2);
        v9 = (void *)v9 + 40;
    }
    class_141eb4b28__vf84((struct class_141eb4b28 *)this, a2); return;
}
