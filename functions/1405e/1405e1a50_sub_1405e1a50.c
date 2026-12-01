/* sub_1405e1a50 @ 0x1405e1a50
 * 99 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e1a6b sub_1405ecee0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1405e1a50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e1a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64; /* struct s_1405e1a50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1a50_0) == 344, "");

struct s_1405e1a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1a50_32) == 156, "");

// 0x1405e1a50 sub_1405e1a50 (99 bytes)
// likely: the result (heuristic)
float sub_1405e1a50(struct s_1405e1a50_0 *a1)
{
    float v1, v2, v3;

    if (a1->f0x150_64 == 0) {
        return 0.0f;
    }
    v1 = as_f32((uint32_t)sub_1405ecee0(a1));
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = a1->f0x148_f32;
        if (v2 > 0.0f) {
            v3 = v2;
        } else {
            v3 = *(float_u *)(a1->f0x150_64 + 152);
        }
        return v3 / v1;
    }
    return 0.0f;
}
