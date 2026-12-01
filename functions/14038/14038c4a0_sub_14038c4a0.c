/* sub_14038c4a0 @ 0x14038c4a0
 * 358 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038c547 sqrt (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14038c4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038c4a0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c4a0_2) == 12, "");

struct s_14038c4a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c4a0_1) == 12, "");

struct s_14038c4a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c4a0_0) == 12, "");

// 0x14038c4a0 sub_14038c4a0 (358 bytes)
// likely: the result (heuristic)
struct s_14038c4a0_0 *sub_14038c4a0(struct s_14038c4a0_0 *a1, struct s_14038c4a0_1 *a2, struct s_14038c4a0_2 *a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v16;
    uint128_t v10;
    double v11;
    uint64_t v14;
    uint32_t v15;

    v1 = as_f32(a5);
    v2 = a2->f0x0_f32;
    v3 = a3->f0x0_f32 - v2;
    v4 = a2->f0x4_f32;
    v5 = a3->f0x4_f32 - v4;
    v6 = a2->f0x8_f32;
    v7 = a3->f0x8_f32 - v6;
    v8 = v7 * v7;
    v9 = v5 * v5 + v3 * v3 + v8;
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v9));
    if (0.0 > as_f64((uint64_t)v10)) {
        v11 = as_f64((uint64_t)sqrt(v10, v8, v9) /* likely */);
    } else {
        v11 = as_f64((uint64_t)v_fsqrt64x2(v10));
    }
    v12 = a4 * v1;
    v13 = (float)v11;
    if (!(v13 > v12)) {
        v14 = a3->f0x0_64;
        v15 = a3->f0x8_32;
    } else {
        if (v12 > 0.0f) {
            v16 = 1.0f / v13;
            a1->f0x0_f32 = v16 * v3 * v12 + v2;
            a1->f0x4_f32 = v16 * v5 * v12 + v4;
            a1->f0x8_f32 = v16 * v7 * v12 + v6;
            return a1;
        }
        v14 = a2->f0x0_64;
        v15 = a2->f0x8_32;
    }
    a1->f0x0_64 = v14;
    a1->f0x8_32 = v15;
    return a1;
}
