/* class_141c9cc50::vf78 @ 0x140783000
 * name: class_141c9cc50::vf78 (vtable); C name class_141c9cc50__vf78
 * 321 bytes, 6 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140783038 sub_1407d3350
 *   0x14078304e sub_1407d3350
 *   0x1407830a5 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c9cc50 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9cc50 vtable_141c9cc50 [code]
 * interface:
 *   signature: i32@rax class_141c9cc50__vf78(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9cc50; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_32 */

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140783000_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783000_32) == 12, "");

struct s_140783000_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783000_33) == 12, "");

// 0x140783000 class_141c9cc50__vf78 (321 bytes)
// likely: the result (heuristic)
int32_t class_141c9cc50__vf78(struct class_141c9cc50 *this, uint64_t a2, uint64_t a3, struct s_1407d3350_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140783000_32 *v1;
    struct s_140783000_33 *v2;
    float v3, v4, v5, v8, v9, v10, v11;
    uint128_t v6;
    double v7;
    void *v12;
    uint8_t local_58[12];
    uint8_t local_4c[20];

    v1 = (struct s_140783000_32 *)sub_1407d3350(a5, local_58, 1);
    v2 = (struct s_140783000_33 *)sub_1407d3350(a4, local_4c, 1);
    v3 = v1->f0x0_f32 - v2->f0x0_f32;
    v4 = v1->f0x4_f32 - v2->f0x4_f32;
    v5 = v1->f0x8_f32 - v2->f0x8_f32;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v4 * v4 + v3 * v3 + v5 * v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = as_f64((uint64_t)sqrt(a4, local_4c, 1) /* likely */);
    } else {
        v7 = as_f64((uint64_t)v_fsqrt64x2(v6));
    }
    v8 = (float)v7;
    v9 = 1.0f / v8;
    v10 = 1.0f - (v9 * v4 * this->f0x7c_f32 + v9 * v3 * this->f0x78_f32 + v9 * v5 * this->f0x80_f32);
    if (0.1f > v10) {
        v11 = 0.1f;
    } else {
        v11 = f32_min_x86(v10, 2.0f);
    }
    v12 = (void *)a8;
    *(uint32_u *)v12 = *(uint32_u *)v12 + f32_to_i32_trunc(v11 * v8);
    return 1;
}
