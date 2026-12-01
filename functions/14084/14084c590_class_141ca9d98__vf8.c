/* class_141ca9d98::vf8 @ 0x14084c590
 * name: class_141ca9d98::vf8 (vtable); C name class_141ca9d98__vf8
 * 104 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084c599 class_141bab1c8::vf8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141ca9d98 (slot 8, overrides class_141bab1c8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141ca9d98 vtable_141ca9d98 [code]
 * interface:
 *   signature: f32@xmm0 class_141ca9d98__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca9d98; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x2b4_32, f0x320_32, f0x378_64 */

struct s_14084c590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c590_32) == 508, "");

// 0x14084c590 class_141ca9d98__vf8 (104 bytes)
// likely: the result (heuristic)
float class_141ca9d98__vf8(struct class_141ca9d98 *this)
{
    float v1;
    uint32_t v2;
    struct s_14084c590_32 *v3;

    class_141bab1c8__vf8((struct class_141bab1c8 *)this);
    v1 = this->f0x320_f32;
    if (0.0f > v1) {
        v2 = 0;
    } else {
        v2 = as_u32(f32_min_x86(v1, 1.0f));
    }
    v3 = (struct s_14084c590_32 *)this->f0x28_64;
    this->f0x320_32 = v2;
    if (v3 != NULL && (int32_t)v3->f0x1f8_32 <= 799) {
        this->f0x2b4_32 = this->f0x2b4_32 & 0xffffffdf;
        this->f0x2b4_32 = this->f0x2b4_32 | ((uint32_t)-(int32_t)(this->f0x378_64 != 0) & 0x20);
    }
    return as_f32(v2);
}
