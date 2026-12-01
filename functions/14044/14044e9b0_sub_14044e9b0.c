/* sub_14044e9b0 @ 0x14044e9b0
 * 192 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044ea52 sqrt (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14044e9b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14044e9b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044e9b0_0) == 44, "");

// 0x14044e9b0 sub_14044e9b0 (192 bytes)
// likely: the result (heuristic)
__regs_t sub_14044e9b0(struct s_14044e9b0_0 *a1)
{
    uint64_t rax; // = rax at entry
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t v12, v13, v14;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x20_f32;
    v4 = a1->f0x10_f32;
    v5 = a1->f0x28_f32;
    v6 = a1->f0x18_f32;
    v7 = a1->f0x4_f32;
    v8 = a1->f0x14_f32;
    v9 = a1->f0x24_f32;
    v10 = v4 * v4;
    v11 = v6 * v6;
    v12 = v_fconvert32to64x2((uint64_t)as_u32(f32_max_x86(v7 * v7 + v1 * v1 + v2 * v2, f32_max_x86(v8 * v8 + v10 + v11, v9 * v9 + v3 * v3 + v5 * v5))));
    if (0.0 > as_f64((uint64_t)v12)) {
        rax = sqrt(v12, v12, v10, v11, /*out xmm0*/ &v13) /* likely */;
        v14 = insert128(v13, as_u32((float)as_f64((uint64_t)v13)), 0, 32);
    } else {
        v14 = v_fconvert64to32x2(v_fsqrt64x2(v12));
    }
    return __regs(/*rax*/ rax, /*xmm0*/ v14);
}
