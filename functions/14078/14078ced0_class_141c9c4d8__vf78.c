/* class_141c9c4d8::vf78 @ 0x14078ced0
 * name: class_141c9c4d8::vf78 (vtable); C name class_141c9c4d8__vf78
 * 227 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078cee5 sub_1407d3150
 *   0x14078ceec sub_1407d3190
 *   0x14078ceff sub_1407d3350
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c9c4d8 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9c4d8 vtable_141c9c4d8 [code]
 * interface:
 *   signature: i8@rax class_141c9c4d8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078ced0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ced0_1) == 129, "");

struct class_141c9c4d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32 */

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14078ced0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078ced0_32) == 12, "");

// 0x14078ced0 class_141c9c4d8__vf78 (227 bytes)
// likely: the result (heuristic)
int8_t class_141c9c4d8__vf78(struct class_141c9c4d8 *this, struct s_14078ced0_1 *a2)
{
    struct s_1407d3350_0 *v1;
    struct s_14078ced0_32 *v2;
    float v3, v4, v5, v6, v7;
    uint8_t local_18[16];

    if (a2->f0x80_8 != 0) {
        v1 = (struct s_1407d3350_0 *)sub_1407d3190(a2);
    } else {
        v1 = (struct s_1407d3350_0 *)sub_1407d3150(a2);
    }
    v2 = (struct s_14078ced0_32 *)sub_1407d3350(v1, local_18, 1);
    v3 = v2->f0x0_f32 - this->f0x70_f32;
    v4 = v2->f0x4_f32 - this->f0x74_f32;
    v5 = v2->f0x8_f32 - this->f0x78_f32;
    v6 = v4 * v4 + v3 * v3 + v5 * v5;
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        if (!(1e-8f > v6)) {
            v7 = 1.0f / f32_sqrt(v6);
            v4 = v4 * v7;
            v3 = v3 * v7;
            v5 = v5 * v7;
        } else {
            v4 = 0.0f;
            v3 = 0.0f;
            v5 = 0.0f;
        }
    }
    return this->f0x88_f32 >= v4 * this->f0x80_f32 + v3 * this->f0x7c_f32 + v5 * this->f0x84_f32;
}
