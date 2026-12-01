/* class_141c1cd08::vf8 @ 0x1405c1f50
 * name: class_141c1cd08::vf8 (vtable); C name class_141c1cd08__vf8
 * 112 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c1f59 class_141b8ccb8::vf8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c1cd08 (slot 8, overrides class_141b8ccb8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141c1cd08 vtable_141c1cd08 [code]
 * interface:
 *   signature: f32@xmm0 class_141c1cd08__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1cd08; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x84_8, f0x11c_32, f0x12c_8, f0x138_32, f0x140_32, f0x190_32 */

struct s_1405c1f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c1f50_32) == 508, "");

// 0x1405c1f50 class_141c1cd08__vf8 (112 bytes)
// likely: the result (heuristic)
float class_141c1cd08__vf8(struct class_141c1cd08 *this)
{
    float v1;
    uint32_t v2;
    struct s_1405c1f50_32 *v3;

    class_141b8ccb8__vf8((struct class_141b8ccb8 *)this);
    v1 = this->f0x11c_f32;
    this->f0x84_8 = 4;
    if (0.0f > v1) {
        v2 = 0;
    } else {
        v2 = as_u32(f32_min_x86(v1, 1.0f));
    }
    v3 = (struct s_1405c1f50_32 *)this->f0x28_64;
    this->f0x11c_32 = v2;
    if (v3 != NULL && (int32_t)v3->f0x1f8_32 <= 778) {
        this->f0x12c_8 = (uint8_t)(this->f0x140_32 >> 2) & 1;
        this->f0x138_32 = this->f0x190_32;
    }
    return as_f32(v2);
}
