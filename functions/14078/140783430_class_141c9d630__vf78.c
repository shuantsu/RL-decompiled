/* class_141c9d630::vf78 @ 0x140783430
 * name: class_141c9d630::vf78 (vtable); C name class_141c9d630__vf78
 * 281 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407834f1 sqrt (import)
 *   0x14078350f sub_1407d48c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9d630 (slot 78, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9d630 vtable_141c9d630 [code]
 * interface:
 *   signature: i32@rax class_141c9d630__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9d630; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x7c_32, f0x80_64, f0x88_32, f0x8c_32, f0x90_32 */

struct s_140783430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407d48c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783430_1) == 16, "");

struct s_140783430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783430_32) == 156, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140783430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783430_33) == 1041, "");

struct s_140783430_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783430_34) == 12, "");

// 0x140783430 class_141c9d630__vf78 (281 bytes)
// likely: the result (heuristic)
int32_t class_141c9d630__vf78(struct class_141c9d630 *this, struct s_140783430_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1;
    struct s_140783430_34 *v2;
    struct s_140783430_32 *v3;
    float v4, v5, v6, v7, v11, v12, v13, v14;
    uint128_t v8, v9, v10, v15, v16;
    struct s_140783430_33 *v17;

    v1 = (void *)a8;
    v2 = (struct s_140783430_34 *)a9;
    v3 = (struct s_140783430_32 *)this->f0x80_64;
    if (v3 == NULL) {
        v4 = v2->f0x4_f32 - this->f0x8c_f32;
        v5 = v2->f0x0_f32 - this->f0x88_f32;
        v6 = v2->f0x8_f32 - this->f0x90_f32;
        v7 = v4 * v4 + v5 * v5 + v6 * v6;
        v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
        if (0.0 > as_f64((uint64_t)v8)) {
            v9 = (uint128_t)as_u32(v7);
            v10 = sqrt(v3, v8, v9) /* likely */;
        } else {
            v10 = v_fsqrt64x2(v8);
        }
    } else {
        v11 = v3->f0x94_f32 - v2->f0x4_f32;
        v12 = v3->f0x90_f32 - v2->f0x0_f32;
        v13 = v3->f0x98_f32 - v2->f0x8_f32;
        v14 = v11 * v11 + v12 * v12 + v13 * v13;
        v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
        if (0.0 > as_f64((uint64_t)v15)) {
            v16 = (uint128_t)as_u32(v14);
            v10 = sqrt(v3, v15, v16) /* likely */;
        } else {
            v10 = v_fsqrt64x2(v15);
        }
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 + f32_to_i32_trunc((float)as_f64((uint64_t)v10));
    if ((this->f0x78_8 & 1) != 0) {
        v17 = (struct s_140783430_33 *)sub_1407d48c0(a2->f0x8_64);
        if (v17 == NULL || (v17->f0x410_8 & 8) == 0) {
            *(uint32_u *)v1 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v1)) + this->f0x7c_f32);
        }
    }
    return 1;
}
