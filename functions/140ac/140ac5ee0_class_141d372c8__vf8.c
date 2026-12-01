/* class_141d372c8::vf8 @ 0x140ac5ee0
 * name: class_141d372c8::vf8 (vtable); C name class_141d372c8__vf8
 * 112 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac5ee9 sub_140b2db40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141d372c8 (slot 8, overrides sub_140b2db40; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141d372c8 vtable_141d372c8 [code]
 *   slot 8 of 0x141e6f280 vtable_141e6f280 [code]
 * interface:
 *   signature: i64@rax class_141d372c8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d372c8; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32, f0xb8_32 */

// 0x140ac5ee0 class_141d372c8__vf8 (112 bytes)
// likely: the result (heuristic)
uint64_t class_141d372c8__vf8(struct class_141d372c8 *this)
{
    uint64_t v1;
    float v2, v3;

    v1 = sub_140b2db40(this);
    v2 = this->f0xb4_f32;
    if (!(v2 > 180.0f)) {
        if (0.0f > v2) {
            this->f0xb4_32 = 0;
            v2 = 0.0f;
        }
    } else {
        this->f0xb4_32 = 0x43340000;
        v2 = 180.0f;
    }
    v3 = 1.0f - v2 / 180.0f;
    this->f0xb8_f32 = v3 + v3 - 1.0f;
    return v1;
}
