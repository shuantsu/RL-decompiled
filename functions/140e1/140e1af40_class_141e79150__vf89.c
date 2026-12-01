/* class_141e79150::vf89 @ 0x140e1af40
 * name: class_141e79150::vf89 (vtable); C name class_141e79150__vf89
 * 197 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1af88 class_141c36140::vf89
 * tail calls:
 *   class_141c36140::vf89
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e79150 (slot 89, overrides class_141c36140::vf89; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 89 of 0x141e79150 vtable_141e79150 [code]
 *   slot 89 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141e79150__vf89(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e79150; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0x140_32, f0x150_64, f0x158_32, f0x1a8_32, f0x1b0_64, f0x1b8_32, f0x1bc_32 */

struct s_140e1af40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1af40_32) == 156, "");

struct s_140e1af40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1af40_33) == 156, "");

// 0x140e1af40 class_141e79150__vf89 (197 bytes)
// likely: that there is no result (heuristic)
void class_141e79150__vf89(struct class_141e79150 *this)
{
    uint64_t v1;
    float v2;
    struct s_140e1af40_32 *v3;
    struct s_140e1af40_33 *v4;

    v1 = this->f0x150_64;
    if (v1 == 0) {
        class_141c36140__vf89((struct class_141c36140 *)this); return;
    }
    v2 = this->f0x1a8_f32;
    if (!(v2 > 0.0f)) {
        class_141c36140__vf89((struct class_141c36140 *)this); return;
    }
    this->f0x1b0_64 = v1;
    this->f0x1b8_32 = this->f0x158_32;
    this->f0x1bc_f32 = v2;
    class_141c36140__vf89((struct class_141c36140 *)this);
    v3 = (struct s_140e1af40_32 *)this->f0x1b0_64;
    v4 = (struct s_140e1af40_33 *)this->f0x150_64;
    if ((void *)v4 != v3 && v4 != NULL) {
        if (this->f0xa8_f32 > 1e-5f) {
            this->f0x140_f32 = this->f0x140_f32 / v3->f0x98_f32 * v4->f0x98_f32;
            return;
        }
    }
    this->f0x1b8_32 = 0xffffffff;
    this->f0x1b0_64 = 0;
    this->f0x1bc_32 = 0;
    return;
}
