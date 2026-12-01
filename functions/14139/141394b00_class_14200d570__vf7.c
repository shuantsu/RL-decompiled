/* class_14200d570::vf7 @ 0x141394b00
 * name: class_14200d570::vf7 (vtable); C name class_14200d570__vf7
 * 254 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141394b1f (indirect)
 *   0x141394b34 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_14200d570 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x14200d570 vtable_14200d570 [code]
 * interface:
 *   signature: i64@rax class_14200d570__vf7(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141394b00_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394b00_2) == 16, "");

struct class_14200d570; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64 */

// 0x141394b00 class_14200d570__vf7 (254 bytes)
// likely: the result (heuristic)
struct s_141394b00_2 *class_14200d570__vf7(struct class_14200d570 *this, uint32_t a2, struct s_141394b00_2 *a3)
{
    uint128_t v1, v2, v8;
    uint64_t v3, v4;
    float v5, v6, v7, v9;

    if (a2 == -1) {
        a3->f0x0_64 = 0;
        v1 = this->vt->vf5(this, a2) /* likely */;
        a3->f0x8_f32 = as_f32((uint32_t)v1) + a3->f0x0_f32;
        v2 = this->vt->vf6(this, 0xffffffff) /* likely */;
        a3->f0xc_f32 = as_f32((uint32_t)v2) + a3->f0x4_f32;
        return a3;
    }
    v3 = a2;
    if (v3 >= this->f0x58_64) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
        return a3;
    }
    v4 = this->f0x50_64 + v3 * 12;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v4 + 8))) / 20.0f;
    if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
        v5 = *(float_u *)v4;
    }
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v4 + 10))) / 20.0f;
    v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v4 + 4))) / 20.0f;
    a3->f0x0_f32 = v7;
    v8 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v4 + 6));
    a3->f0x8_f32 = v5 + v7;
    v9 = as_f32((uint32_t)v8) / 20.0f;
    a3->f0x4_f32 = v9;
    a3->f0xc_f32 = v6 + v9;
    return a3;
}
