/* sub_1415c07d0 @ 0x1415c07d0
 * 147 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c07ef (indirect)
 *   0x1415c0812 (indirect)
 *   0x1415c0829 cosf (import)
 *   0x1415c0839 sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1415c07d0(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c07d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c07d0_32) == 68, "");

struct s_1415c07d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c07d0_33) == 68, "");

// 0x1415c07d0 sub_1415c07d0 (147 bytes)
// likely: the result (heuristic)
float sub_1415c07d0(void *a1, uint64_t a2, double a3)
{
    uint32_t v1;
    float v2, v4, v5;
    struct s_1415c07d0_33 *v3;

    v1 = *(uint32_u *)(VCALL(a1, 20)(a1) /* likely */ + 64);
    v2 = (float)a3 * 20.0f;
    v3 = (struct s_1415c07d0_33 *)VCALL(a1, 20)(a1) /* likely */;
    v3->f0x40_32 = v1;
    v3->f0x3c_f32 = v2;
    v4 = as_f32((uint32_t)cosf(v1) /* likely */) * v2;
    v5 = as_f32((uint32_t)sinf(v1) /* likely */) * v2;
    v3->f0x28_f32 = v4;
    v3->f0x2c_f32 = v5;
    return v5;
}
