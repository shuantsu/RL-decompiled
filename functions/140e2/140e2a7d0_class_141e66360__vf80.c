/* class_141e66360::vf80 @ 0x140e2a7d0
 * name: class_141e66360::vf80 (vtable); C name class_141e66360__vf80
 * 312 bytes, 9 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2a89c (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141e66360 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141e66360 vtable_141e66360 [code]
 * interface:
 *   signature: i32@rax class_141e66360__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e66360; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32 */

struct s_140e2a7d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a7d0_32) == 24, "");

// 0x140e2a7d0 class_141e66360__vf80 (312 bytes)
// likely: the result (heuristic)
int32_t class_141e66360__vf80(struct class_141e66360 *this, void *a2)
{
    float v1, v2, v3, v4, v5, v6, v7;
    struct s_140e2a7d0_32 *v8;
    uint8_t local_88[32];

    v1 = this->f0x88_f32;
    v2 = this->f0x80_f32;
    v3 = this->f0x8c_f32;
    v4 = this->f0x90_f32;
    v5 = ((this->f0x94_f32 - v1) * v2 + v1) * 0.5f;
    v6 = ((this->f0x98_f32 - v3) * v2 + v3) * 0.5f;
    v7 = ((this->f0x9c_f32 - v4) * v2 + v4) * 0.5f;
    v8 = (struct s_140e2a7d0_32 *)VCALL(a2, 79)(a2, local_88, 0, a2) /* likely */;
    if (!(v5 >= v8->f0x0_f32)) {
        return 0;
    }
    if (!(v8->f0xc_f32 >= as_f32(as_u32(v5) ^ 0x80000000)) || !(v6 >= v8->f0x4_f32)) {
        return 0;
    }
    if (v8->f0x10_f32 >= as_f32(as_u32(v6) ^ 0x80000000) && v7 >= v8->f0x8_f32) {
        if (v8->f0x14_f32 >= as_f32(as_u32(v7) ^ 0x80000000)) {
            return 1;
        }
    }
    return 0;
}
