/* sub_1415bf920 @ 0x1415bf920
 * 134 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bf96c cosf (import)
 *   0x1415bf97c sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1415bf920(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415bf920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415bf920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf920_0) == 72, "");

struct s_1415bf920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf920_32) == 68, "");

// 0x1415bf920 sub_1415bf920 (134 bytes)
// likely: the result (heuristic)
float sub_1415bf920(struct s_1415bf920_0 *a1, uint64_t a2, double a3)
{
    struct s_1415bf920_32 *v1;
    uint128_t v2, v4;
    float v3, v6, v7;
    uint64_t v5;

    v1 = (struct s_1415bf920_32 *)a1->f0x40_64;
    v2 = v_fconvert32to64x2((uint64_t)as_u32((float)a3));
    v3 = v1->f0x3c_f32;
    v1->f0x3c_f32 = v3;
    v4 = insert128(v2, as_u64(as_f64((uint64_t)v2) * 3.141592653589793 / 180.0), 0, 64);
    v5 = v_fconvert64to32x2(v4);
    v1->f0x40_32 = v5;
    v6 = as_f32((uint32_t)cosf(v5, v4) /* likely */) * v3;
    v7 = as_f32((uint32_t)sinf(v5) /* likely */) * v3;
    v1->f0x28_f32 = v6;
    v1->f0x2c_f32 = v7;
    return v7;
}
