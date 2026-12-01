/* sub_140647c00 @ 0x140647c00
 * 54 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140647c27 sinf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140647c00(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140647c00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647c00_0) == 8, "");

// 0x140647c00 sub_140647c00 (54 bytes)
// likely: the result (heuristic)
float sub_140647c00(struct s_140647c00_0 *a1, void *a2, uint128_t a3)
{
    float v1, v2;
    uint128_t v3, v4;
    uint32_t v5;

    v1 = a1->f0x0_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = as_f32((uint32_t)a3) * a1->f0x4_f32 + *(float_u *)a2;
        v3 = insert128(a3, as_u32(v2), 0, 32);
        *(float_u *)a2 = v2;
        v4 = sinf(v3, v1) /* likely */;
        v5 = as_u32(as_f32((uint32_t)v4) * a1->f0x0_f32);
    } else {
        v5 = 0;
    }
    return as_f32(v5);
}
