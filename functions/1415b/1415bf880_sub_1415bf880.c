/* sub_1415bf880 @ 0x1415bf880
 * 160 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bf89f (indirect)
 *   0x1415bf8cf (indirect)
 *   0x1415bf8e6 cosf (import)
 *   0x1415bf8f6 sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1415bf880(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415bf880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf880_32) == 64, "");

struct s_1415bf880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf880_33) == 68, "");

// 0x1415bf880 sub_1415bf880 (160 bytes)
// likely: the result (heuristic)
float sub_1415bf880(void *a1, uint64_t a2, double a3)
{
    float v1, v6, v7;
    uint128_t v2, v3;
    uint64_t v4;
    struct s_1415bf880_33 *v5;

    v1 = *(float_u *)(VCALL(a1, 20)(a1) /* likely */ + 60);
    v2 = v_fconvert32to64x2((uint64_t)as_u32((float)a3));
    v3 = insert128(v2, as_u64(as_f64((uint64_t)v2) * 3.141592653589793 / 180.0), 0, 64);
    v4 = v_fconvert64to32x2(v3);
    v5 = (struct s_1415bf880_33 *)VCALL(a1, 20)(a1, v3) /* likely */;
    v5->f0x40_32 = v4;
    v5->f0x3c_f32 = v1;
    v6 = as_f32((uint32_t)cosf(v4) /* likely */) * v1;
    v7 = as_f32((uint32_t)sinf(v4) /* likely */) * v1;
    v5->f0x28_f32 = v6;
    v5->f0x2c_f32 = v7;
    return v7;
}
