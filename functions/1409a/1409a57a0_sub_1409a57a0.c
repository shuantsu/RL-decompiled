/* sub_1409a57a0 @ 0x1409a57a0
 * 109 bytes, 10 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a57f6 sub_1409868f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1409a57a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a57a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[8];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a57a0_0) == 192, "");

// 0x1409a57a0 sub_1409a57a0 (109 bytes)
// likely: the result (heuristic)
int32_t sub_1409a57a0(struct s_1409a57a0_0 *a1)
{
    float v1;
    uint32_t v2;

    if (0.0f > a1->f0xa8_f32) {
        return 1;
    }
    v1 = a1->f0xac_f32;
    if (0.0f > v1 || v1 > 1.0f) {
        return 2;
    }
    if (0.0f > a1->f0xb0_f32) {
        return 3;
    }
    if (!(0.0f > a1->f0xbc_f32)) {
        v2 = sub_1409868f0(a1) * 5;
        return v2;
    }
    return 257;
}
