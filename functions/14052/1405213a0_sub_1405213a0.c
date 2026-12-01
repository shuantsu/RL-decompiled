/* sub_1405213a0 @ 0x1405213a0
 * 189 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140521415 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1405213a0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405213a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405213a0_1) == 28, "");

struct s_1405213a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint8_t _pad_0x12c[160];
    union { uint32_t f0x1cc_32; float f0x1cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405213a0_0) == 464, "");

// 0x1405213a0 sub_1405213a0 (189 bytes)
// likely: the result (heuristic)
float sub_1405213a0(struct s_1405213a0_0 *a1, struct s_1405213a0_1 *a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t r8; // = r8 at entry
    float v1, v2, v3, v4, v5, v8;
    uint128_t v6, v7;

    v1 = a2->f0x4_f32 - a1->f0x124_f32;
    v2 = a2->f0x0_f32 - a1->f0x120_f32;
    v3 = a2->f0x8_f32 - a1->f0x128_f32;
    *(uint32_u *)a6 = 1;
    v4 = a2->f0x18_f32;
    v5 = v1 * v1 + v2 * v2 + v3 * v3;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = sqrt(v6, v6, r8, v5) /* likely */;
    } else {
        v7 = v_fsqrt64x2(v6);
    }
    v8 = (float)as_f64((uint64_t)v7) - (v4 + v4) - a1->f0x1cc_f32;
    if (!(0.0f > v8)) {
        return f32_min_x86(v8, a3);
    }
    return 0.0f;
}
