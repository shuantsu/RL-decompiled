/* sub_14148a0d0 @ 0x14148a0d0
 * 111 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148a11e sub_14148aa00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14148a0d0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148a0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148a0d0_0) == 720, "");

// 0x14148a0d0 sub_14148a0d0 (111 bytes)
// likely: that there is no result (heuristic)
void sub_14148a0d0(struct s_14148a0d0_0 *a1, float a2, float a3)
{
    uint32_t v1, v2;
    int32_t v3, v4;

    v1 = a1->f0x2c4_32;
    v2 = a1->f0x2c0_32;
    a1->f0x2c8_f32 = a2;
    a1->f0x2cc_f32 = a3;
    v3 = f32_to_i32_trunc(a2 * 256.0f);
    v4 = f32_to_i32_trunc(a3 * 256.0f);
    sub_14148aa00(a1, v2, v1, (uint32_t)v3, v4);
    a1->f0x2c4_32 = v4;
    a1->f0x2c0_32 = v3;
    return;
}
