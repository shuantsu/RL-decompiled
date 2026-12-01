/* sub_1405e0f70 @ 0x1405e0f70
 * 83 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e0f94 fmodf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1405e0f70(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e0f70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405e0f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[40];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0f70_0) == 364, "");

// 0x1405e0f70 sub_1405e0f70 (83 bytes)
// likely: the result; parameter a2 (heuristic)
uint128_t sub_1405e0f70(struct s_1405e0f70_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = fmodf(insert128(a2, as_u32(as_f32((uint32_t)a2) + a1->f0x168_f32), 0, 32), 1.0f) /* likely */;
    if (0.0f > as_f32((uint32_t)v1)) {
        v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 1.0f), 0, 32);
    }
    if ((a1->f0x13c_32 & 0x1000) != 0) {
        v1 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1)), 0, 32);
    }
    return v1;
}
