/* sub_14038b8b0 @ 0x14038b8b0
 * 230 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038b8f1 acosf (import)
 *   0x14038b924 sqrt (import)
 *   0x14038b96c sub_140372d00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14038b8b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038b8b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b8b0_0) == 16, "");

struct s_14038b8b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14038b8b0_1) == 12, "");

// 0x14038b8b0 sub_14038b8b0 (230 bytes)
// likely: the result (heuristic)
int32_t sub_14038b8b0(struct s_14038b8b0_0 *a1, struct s_14038b8b0_1 *a2, void *a3)
{
    float v1, v3, v4, v7;
    uint128_t v2, v5, v6;
    uint64_t v8;

    v1 = a1->f0xc_f32;
    if (-1.0f > v1) {
        v2 = 0xbf800000;
    } else {
        v2 = (uint128_t)as_u32(f32_min_x86(v1, 1.0f));
    }
    v3 = as_f32((uint32_t)acosf(v2) /* likely */);
    *(float_u *)a3 = v3 + v3;
    v4 = a1->f0xc_f32;
    v5 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v4 * v4, 0.0f)), 0, 32));
    if (0.0 > as_f64((uint64_t)v5)) {
        v6 = sqrt(v5, 0.0) /* likely */;
    } else {
        v6 = v_fsqrt64x2(v5);
    }
    v7 = (float)as_f64((uint64_t)v6);
    if (v7 >= 0.0001f) {
        a2->f0x0_f32 = a1->f0x0_f32 / v7;
        a2->f0x4_f32 = a1->f0x4_f32 / v7;
        a2->f0x8_f32 = a1->f0x8_f32 / v7;
        v8 = sub_140372d00(a2, 1e-8f);
        if ((uint32_t)v8 != 0) {
            return v8;
        }
    }
    a2->f0x0_64 = 0x3f800000;
    a2->f0x8_32 = 0;
    return 0;
}
