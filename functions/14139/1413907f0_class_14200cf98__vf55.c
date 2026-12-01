/* class_14200cf98::vf55 @ 0x1413907f0
 * name: class_14200cf98::vf55 (vtable); C name class_14200cf98__vf55
 * 584 bytes, 3 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141390862 (indirect)
 *   0x1413909fd __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_14200cf98 (slot 55, introduced)
 * vtable slots:
 *   slot 55 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i64@rax class_14200cf98__vf55(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x110_32, f0x114_32, f0x11c_32, f0x120_32, f0x124_32, f0x12c_32 */

struct s_1413907f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413907f0_1) == 8, "");

struct s_1413907f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413907f0_3) == 32, "");

struct s_1413907f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413907f0_2) == 8, "");

// 0x1413907f0 class_14200cf98__vf55 (584 bytes)
// likely: the result (heuristic)
struct s_1413907f0_1 *class_14200cf98__vf55(struct class_14200cf98 *this, struct s_1413907f0_1 *a2, struct s_1413907f0_2 *a3, struct s_1413907f0_3 *a4)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = (void *)this->f0x50_64;
    *(uint64_u *)local_b8 = 0x3f800000;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)local_a8 = 0x3f80000000000000;
    *(uint64_u *)&local_a8[8] = 0;
    VCALL(v1, 61)(v1, local_b8) /* likely */;
    v2 = this->f0x110_f32;
    v3 = this->f0x114_f32;
    v4 = this->f0x11c_f32;
    v5 = this->f0x120_f32;
    v6 = this->f0x124_f32;
    v7 = this->f0x12c_f32;
    if (a4 == NULL) {
        v8 = v6;
    } else {
        v8 = v6 * a4->f0x14_f32 + v5 * a4->f0x4_f32;
        v4 = v4 + (v3 * a4->f0x1c_f32 + v2 * a4->f0xc_f32);
        v7 = v7 + (v6 * a4->f0x1c_f32 + v5 * a4->f0xc_f32);
        v5 = v5 * a4->f0x0_f32 + v6 * a4->f0x10_f32;
        v9 = v3 * a4->f0x14_f32 + v2 * a4->f0x4_f32;
        v2 = v2 * a4->f0x0_f32 + v3 * a4->f0x10_f32;
        v3 = v9;
    }
    v10 = a3->f0x0_f32 * 20.0f;
    v11 = a3->f0x4_f32 * 20.0f;
    v12 = (v5 * *(float_u *)&local_b8[4] + v8 * *(float_u *)&local_a8[4]) * v11 + (v8 * *(float_u *)local_a8 + v5 * *(float_u *)local_b8) * v10 + (v7 + (v8 * *(float_u *)&local_a8[12] + v5 * *(float_u *)&local_b8[12]));
    a2->f0x0_f32 = (v2 * *(float_u *)&local_b8[4] + v3 * *(float_u *)&local_a8[4]) * v11 + (v3 * *(float_u *)local_a8 + v2 * *(float_u *)local_b8) * v10 + (v4 + (v3 * *(float_u *)&local_a8[12] + v2 * *(float_u *)&local_b8[12]));
    a2->f0x4_f32 = v12;
    return a2;
}
