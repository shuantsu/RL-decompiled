/* class_141c48068::vf83 @ 0x140620e90
 * name: class_141c48068::vf83 (vtable); C name class_141c48068__vf83
 * 314 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   class_141c45fe0::vf83
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * class: class_141c48068 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c48068 vtable_141c48068 [code]
 * interface:
 *   signature: void class_141c48068__vf83(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused))  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140620e90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140620e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140620e90_1) == 336, "");

struct class_141c48068; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct s_140620e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[36];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140620e90_32) == 68, "");

struct s_140620e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    union { uint32_t f0x218_32; float f0x218_f32; };
    union { uint32_t f0x21c_32; float f0x21c_f32; };
    union { uint32_t f0x220_32; float f0x220_f32; };
    uint8_t _pad_0x224[12];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    uint8_t _pad_0x23c[4];
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140620e90_33) == 580, "");

// 0x140620e90 class_141c48068__vf83 (314 bytes)
// likely: that there is no result (heuristic)
void class_141c48068__vf83(struct class_141c48068 *this, struct s_140620e90_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140620e90_33 *v1;
    struct s_140620e90_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9;

    v1 = (struct s_140620e90_33 *)a5;
    if (v1 == NULL) {
        class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, a4, v1, a6) /* likely */; return;
    }
    v2 = (struct s_140620e90_32 *)a2->f0x148_64;
    v3 = v2->f0x8_f32 - v1->f0x218_f32;
    v4 = v2->f0xc_f32 - v1->f0x21c_f32;
    v5 = v2->f0x10_f32 - v1->f0x220_f32;
    v6 = v4 * v4 + v3 * v3 + v5 * v5;
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        if (!(1e-8f > v6)) {
            v7 = 1.0f / f32_sqrt(v6);
            v8 = v4 * v7;
            v3 = v3 * v7;
            v5 = v5 * v7;
        } else {
            v8 = 0.0f;
            v3 = 0.0f;
            v5 = 0.0f;
        }
    } else {
        v8 = v4;
    }
    v9 = ((1.0f / (1.0f - (v8 * v1->f0x234_f32 + v3 * v1->f0x230_f32 + v5 * v1->f0x238_f32 - (v8 * v2->f0x3c_f32 + v3 * v2->f0x38_f32 + v5 * v2->f0x40_f32)) / 33000.0f) - 1.0f) * this->f0x78_f32 + 1.0f) * v1->f0x240_f32;
    v1->f0x240_f32 = v9;
    class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, a4, v1, a6) /* likely */; return;
}
