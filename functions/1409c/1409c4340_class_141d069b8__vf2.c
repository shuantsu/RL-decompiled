/* class_141d069b8::vf2 @ 0x1409c4340
 * name: class_141d069b8::vf2 (vtable); C name class_141d069b8__vf2
 * 203 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c439f sqrtf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d069b8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141d069b8 vtable_141d069b8 [code]
 * interface:
 *   signature: i8@rax class_141d069b8__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c4340_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4340_3) == 12, "");

struct s_1409c4340_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4340_2) == 12, "");

struct s_1409c4340_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4340_1) == 12, "");

struct class_141d069b8; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_8 */

// 0x1409c4340 class_141d069b8__vf2 (203 bytes)
// likely: the result (heuristic)
int8_t class_141d069b8__vf2(struct class_141d069b8 *this, struct s_1409c4340_1 *a2, struct s_1409c4340_2 *a3, struct s_1409c4340_3 *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v9, v10, v11, v12;
    uint128_t v8;
    uint8_t v13;

    v1 = (void *)a5;
    v2 = a4->f0x0_f32;
    v3 = a4->f0x4_f32;
    v4 = a4->f0x8_f32;
    v5 = v4 * v4;
    v6 = *(float_u *)v1;
    v7 = v3 * v3 + v2 * v2 + v5;
    if (0.0f > v7) {
        v8 = sqrtf(v7, v5, /*out rax*/ &v1) /* likely */;
        v9 = as_f32((uint32_t)v8);
    } else {
        v9 = f32_sqrt(v7);
    }
    if (!(v9 > this->f0x18_f32)) {
        if (this->f0x24_8 != 0) {
            v10 = 1.0f - v9 * this->f0x20_f32;
        } else {
            v10 = 1.0f;
        }
        v11 = v10 * this->f0x14_f32;
        a2->f0x4_64 = 0;
        a2->f0x0_f32 = v11;
        v12 = v10 * this->f0x1c_f32;
        a3->f0x4_64 = 0;
        a3->f0x0_f32 = v12 * v6;
        v13 = 1;
    } else {
        v13 = 0;
    }
    return v13;
}
