/* class_141cdc0e8::vf83 @ 0x1408cd980
 * name: class_141cdc0e8::vf83 (vtable); C name class_141cdc0e8__vf83
 * 177 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cd991 class_141cdaf18::vf83
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141cdc0e8 (slot 83, overrides class_141cdaf18::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: f32@xmm0 class_141cdc0e8__vf83(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdc0e8; /* likely: a class, its layout is in types.h; fields used here: f0x164_32, f0x168_32, f0x16c_32 */

struct s_1408cd630_2; /* likely: accessed elsewhere (types.h) */

// 0x1408cd980 class_141cdc0e8__vf83 (177 bytes)
// likely: the result (heuristic)
float class_141cdc0e8__vf83(struct class_141cdc0e8 *this, uint128_t a2, struct s_1408cd630_2 *a3)
{
    float v1, v2, v3, v4, v5;

    class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3);
    v1 = this->f0x168_f32;
    v2 = this->f0x16c_f32;
    v3 = v1 - this->f0x164_f32;
    if (v2 > 0.0001f || as_f32(as_u32(v3) & 0x7fffffff) > 0.0001f) {
        if (!(as_f32((uint32_t)a2) >= v2) && !(0.0001f >= as_f32(as_u32(v3) & 0x7fffffff))) {
            v4 = v2 - as_f32((uint32_t)a2);
            v5 = v3 / v2 * as_f32((uint32_t)a2) + this->f0x164_f32;
            this->f0x16c_f32 = v4;
            this->f0x164_f32 = v5;
            return v4;
        }
    }
    this->f0x16c_32 = 0;
    this->f0x164_f32 = v1;
    return 0.0f;
}
