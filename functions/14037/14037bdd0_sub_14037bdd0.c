/* sub_14037bdd0 @ 0x14037bdd0
 * 155 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037be26 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14037bdd0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037bdd0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14037bdd0_1) == 12, "");

struct s_14037bdd0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14037bdd0_0) == 12, "");

// 0x14037bdd0 sub_14037bdd0 (155 bytes)
// likely: the result (heuristic)
struct s_14037bdd0_0 *sub_14037bdd0(struct s_14037bdd0_0 *a1, struct s_14037bdd0_1 *a2, float a3)
{
    float v1, v2, v4, v5, v6, v9, v10, v11, v12;
    uint32_t v3;
    uint128_t v7, v8;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    v4 = a2->f0x0_f32;
    a1->f0x8_32 = v3;
    v5 = v2 * v2;
    v6 = v1 * v1 + v4 * v4 + v5;
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v6));
    if (0.0 > as_f64((uint64_t)v7)) {
        v8 = sqrt(v7, v6, v7, v5) /* likely */;
    } else {
        v8 = v_fsqrt64x2(v7);
    }
    v9 = (float)as_f64((uint64_t)v8);
    if (v9 > a3) {
        v10 = a3 / v9;
        v11 = v10 * a1->f0x4_f32;
        v12 = v10 * a1->f0x8_f32;
        a1->f0x0_f32 = v10 * a1->f0x0_f32;
        a1->f0x4_f32 = v11;
        a1->f0x8_f32 = v12;
    }
    return a1;
}
