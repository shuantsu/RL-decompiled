/* class_141c9f038::vf80 @ 0x140782de0
 * name: class_141c9f038::vf80 (vtable); C name class_141c9f038__vf80
 * 532 bytes, 17 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140782e45 sub_1407d3150
 *   0x140782e4c sub_1407d3190
 *   0x140782e62 sub_1407d3350
 *   0x140782ebd sub_1407d3350
 *   0x140782f2b sqrt (import)
 *   0x140782fac sqrt (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c9f038 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141c9f038 vtable_141c9f038 [code]
 * interface:
 *   signature: i32@rax class_141c9f038__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140782de0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[44];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782de0_1) == 129, "");

struct s_140782de0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782de0_2) == 40, "");

struct class_141c9f038; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32 */

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140782de0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782de0_32) == 12, "");

struct s_140782de0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782de0_33) == 12, "");

// 0x140782de0 class_141c9f038__vf80 (532 bytes)
// likely: the result (heuristic)
int32_t class_141c9f038__vf80(struct class_141c9f038 *this, struct s_140782de0_1 *a2, struct s_140782de0_2 *a3, void *a4)
{
    struct s_1407d3350_0 *v1;
    struct s_140782de0_32 *v2;
    float v3, v4, v5, v6, v7, v9, v10, v11, v14;
    struct s_140782de0_33 *v8;
    uint128_t v12, v15, v16;
    double v13;
    uint8_t local_98[16];

    if (a2->f0x50_32 == 0) {
        return 0;
    }
    if (a2->f0x80_8 != 0) {
        v1 = (struct s_1407d3350_0 *)sub_1407d3190(a2);
    } else {
        v1 = (struct s_1407d3350_0 *)sub_1407d3150(a2);
    }
    v2 = (struct s_140782de0_32 *)sub_1407d3350(v1, local_98, 1);
    v3 = this->f0x84_f32;
    v4 = this->f0x8c_f32 - v2->f0x0_f32;
    v5 = this->f0x90_f32 - v2->f0x4_f32;
    v6 = (this->f0x80_f32 - v3) * 0.5f;
    v7 = this->f0x94_f32 - v2->f0x8_f32;
    v8 = (struct s_140782de0_33 *)sub_1407d3350(v1, local_98, 1);
    v9 = a3->f0x1c_f32 - v8->f0x0_f32;
    v10 = a3->f0x20_f32 - v8->f0x4_f32;
    v11 = a3->f0x24_f32 - v8->f0x8_f32;
    v12 = v_fconvert32to64x2((uint64_t)as_u32(v5 * v5 + v4 * v4 + v7 * v7));
    if (0.0 > as_f64((uint64_t)v12)) {
        v13 = as_f64((uint64_t)sqrt(v1, local_98, 1) /* likely */);
    } else {
        v13 = as_f64((uint64_t)v_fsqrt64x2(v12));
    }
    if (!(0.0001f > f32_max_x86(0.0f, as_f32(as_u32((float)v13 - (v6 + v3)) & 0x7fffffff) - v6))) {
        return 0;
    }
    v14 = this->f0x88_f32;
    if (0.0001f >= v14) {
        *(ptr_u *)a4 = a2;
        return 1;
    }
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v9 * v9 + v10 * v10 + v11 * v11));
    if (0.0 > as_f64((uint64_t)v15)) {
        v16 = sqrt(v15, v15, 0.0001f) /* likely */;
    } else {
        v16 = v_fsqrt64x2(v15);
    }
    if (!((float)as_f64((uint64_t)v16) > v14)) {
        return 0;
    }
    *(ptr_u *)a4 = a2;
    return 1;
}
