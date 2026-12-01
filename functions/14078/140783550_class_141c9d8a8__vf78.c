/* class_141c9d8a8::vf78 @ 0x140783550
 * name: class_141c9d8a8::vf78 (vtable); C name class_141c9d8a8__vf78
 * 441 bytes, 17 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140783595 sub_1407d3350
 *   0x140783604 sqrt (import)
 *   0x140783654 sub_1407d3350
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c9d8a8 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9d8a8 vtable_141c9d8a8 [code]
 * interface:
 *   signature: i32@rax class_141c9d8a8__vf78(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct class_141c9d8a8; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_8, f0x84_32, f0x88_32, f0x8c_32, f0x90_32 */

struct s_140783550_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783550_32) == 12, "");

struct s_140783550_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783550_33) == 12, "");

// 0x140783550 class_141c9d8a8__vf78 (441 bytes)
// likely: the result (heuristic)
int32_t class_141c9d8a8__vf78(struct class_141c9d8a8 *this, uint64_t a2, uint64_t a3, struct s_1407d3350_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1407d3350_0 *v1;
    struct s_140783550_32 *v2;
    float v3, v4, v5, v6, v7, v8, v11, v13, v14, v15, v16;
    uint128_t v9;
    double v10;
    struct s_140783550_33 *v12;
    uint32_t v17;
    void *v18;
    uint8_t local_48[16];

    if (a4 == NULL) {
        return 1;
    }
    v1 = (struct s_1407d3350_0 *)a5;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_140783550_32 *)sub_1407d3350(v1, local_48, 1);
    v3 = this->f0x8c_f32 - v2->f0x4_f32;
    v4 = this->f0x88_f32 - v2->f0x0_f32;
    v5 = this->f0x90_f32 - v2->f0x8_f32;
    v6 = this->f0x78_f32;
    v7 = this->f0x7c_f32;
    v8 = (v6 - v7) * 0.5f;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v3 * v3 + v4 * v4 + v5 * v5));
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt(v1, local_48, 1) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    v11 = f32_max_x86(0.0f, as_f32(as_u32((float)v10 - (v8 + v7)) & 0x7fffffff) - v8);
    if (!(v11 > 0.0f)) {
        return 1;
    }
    if ((this->f0x80_8 & 1) == 0) {
        v12 = (struct s_140783550_33 *)sub_1407d3350(a4, local_48, 1);
        v13 = v12->f0x4_f32 - this->f0x8c_f32;
        v14 = v12->f0x0_f32 - this->f0x88_f32;
        v15 = v12->f0x8_f32 - this->f0x90_f32;
        v16 = v13 * v13 + v14 * v14 + v15 * v15;
        if (!(v6 * v6 > v16) || !(v16 > v7 * v7)) {
            v17 = 0;
        } else {
            v17 = 1;
        }
        if ((this->f0x80_8 & 2) != 0) {
            if (v17 == 0) {
                return 1;
            }
            if (0.0001f >= v11) {
                return 1;
            }
        }
        return 0;
    }
    v18 = (void *)a7;
    *(uint32_u *)v18 = *(uint32_u *)v18 + f32_to_i32_trunc(v11 + this->f0x84_f32);
    return 1;
}
