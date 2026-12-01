/* sub_140fda360 @ 0x140fda360
 * 217 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fda41a sub_14100d120
 * tail calls:
 *   sub_140fab720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fda360(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fda360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fda360_32 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fda360_0) == 20, "");

struct s_140fda360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[116];
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[76];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fda360_32) == 337, "");

// 0x140fda360 sub_140fda360 (217 bytes)
// likely: that there is no result (heuristic)
void sub_140fda360(struct s_140fda360_0 *a1)
{
    struct s_140fda360_32 *v1;
    float v2, v3, v5;
    uint32_t v4;

    v1 = (struct s_140fda360_32 *)a1->f0x8_64;
    v2 = v1->f0x88_f32 * 0.05f;
    if (!(v2 >= -37.0f) || v2 > 37.0f) {
        v3 = 0.0f;
    } else if (f32_lessgreater(v2, 0.0f)) {
        v4 = f32_to_i64_trunc(v2 * 27866352.0f + 1065353200.0f);
        v5 = as_f32((v4 & 0x7fffff) + 0x3f800000);
        v3 = ((v5 * 0.32518977f + 0.020805772f) * v5 + 0.65304345f) * as_f32(v4 & 0xff800000);
    } else {
        v3 = 1.0f;
    }
    a1->f0x10_f32 = v3 * v1->f0x100_f32;
    if ((v1->f0x150_8 & 8) == 0) {
        return;
    }
    sub_14100d120(v1);
    sub_140fab720(v1, (void *)v1 + 392); return;
}
