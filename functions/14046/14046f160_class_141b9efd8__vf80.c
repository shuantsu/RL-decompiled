/* class_141b9efd8::vf80 @ 0x14046f160
 * name: class_141b9efd8::vf80 (vtable); C name class_141b9efd8__vf80
 * 111 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046f1ac class_141b9e3c0::vf80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141b9efd8 (slot 80, overrides class_141b9e3c0::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141b9efd8 vtable_141b9efd8 [code]
 * interface:
 *   signature: void class_141b9efd8__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9efd8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x100_32, f0x108_64 */

struct s_14046f160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f160_32) == 184, "");

struct s_14046f160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046f160_33) == 620, "");

// 0x14046f160 class_141b9efd8__vf80 (111 bytes)
// likely: that there is no result (heuristic)
void class_141b9efd8__vf80(struct class_141b9efd8 *this)
{
    struct s_14046f160_32 *v1;
    struct s_14046f160_33 *v2;

    v1 = (struct s_14046f160_32 *)this->f0x90_64;
    this->f0x100_f32 = (v1->f0xb0_f32 + v1->f0xac_f32 + v1->f0xb4_f32) * (v1->f0xa8_f32 * 600.0f) / 3.0f;
    class_141b9e3c0__vf80((struct class_141b9e3c0 *)this);
    v2 = (struct s_14046f160_33 *)this->f0x108_64;
    if (v2 != NULL) {
        v2->f0x268_32 = this->f0x100_32;
    }
    return;
}
