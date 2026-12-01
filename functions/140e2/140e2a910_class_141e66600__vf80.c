/* class_141e66600::vf80 @ 0x140e2a910
 * name: class_141e66600::vf80 (vtable); C name class_141e66600__vf80
 * 299 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2a9c7 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e66600 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141e66600 vtable_141e66600 [code]
 * interface:
 *   signature: i32@rax class_141e66600__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e66600; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x70_32, f0x74_32, f0x78_32 */

struct s_140e2a910_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a910_3) == 28, "");

struct s_140e2a910_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[212];
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            uint32_t f0xec_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[228];
            uint64_t f0xe4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a910_32) == 240, "");

struct s_140e2a910_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2a910_33) == 24, "");

// 0x140e2a910 class_141e66600__vf80 (299 bytes)
// likely: the result (heuristic)
int32_t class_141e66600__vf80(struct class_141e66600 *this, void *a2, uint64_t a3, struct s_140e2a910_3 *a4)
{
    struct s_140e2a910_32 *v1;
    float v2, v3;
    void *v4;
    uint128_t v5;
    struct s_140e2a910_33 *v6;
    uint8_t local_68[48];
    uint8_t local_38[8];

    v1 = (struct s_140e2a910_32 *)this->f0x40_64;
    v2 = v1->f0xe8_f32 + v1->f0xdc_f32;
    v3 = (v1->f0xe4_f32 + v1->f0xd8_f32) * 0.5f;
    this->f0x70_f32 = (v1->f0xe0_f32 + v1->f0xd4_f32) * 0.5f;
    this->f0x74_f32 = v3;
    this->f0x78_f32 = v2 * 0.5f;
    *(uint128_u *)a4 = *(uint128_u *)&v1->f0xd4_32;
    a4->f0x10_64 = v1->f0xe4_64;
    a4->f0x18_32 = v1->f0xec_32;
    v4 = *(ptr_u *)a2;
    v5 = *(uint128_u *)&v1->f0xd4_32;
    *(uint64_u *)local_38 = v1->f0xe4_64;
    v6 = (struct s_140e2a910_33 *)VTCALL(v4, 79)(a2, local_68, 0, v3) /* likely */;
    if (!(as_f32((uint32_t)v_shuffle32x4(v5, v5, 3, 3, 7, 7)) >= v6->f0x0_f32)) {
        return 0;
    }
    if (!(v6->f0xc_f32 >= as_f32((uint32_t)v5))) {
        return 0;
    }
    if (!(*(float_u *)local_38 >= v6->f0x4_f32)) {
        return 0;
    }
    if (v6->f0x10_f32 >= as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5))) {
        if (*(float_u *)&local_38[4] >= v6->f0x8_f32) {
            if (v6->f0x14_f32 >= as_f32((uint32_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6))) {
                return 1;
            }
        }
    }
    return 0;
}
