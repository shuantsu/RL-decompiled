/* sub_14195dee0 @ 0x14195dee0
 * 65 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195df02 sub_14195e5f0
 *   0x14195df15 sub_14195e5f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14195dee0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195dee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195dee0_0) == 112, "");

// 0x14195dee0 sub_14195dee0 (65 bytes)
// likely: the result (heuristic)
int8_t sub_14195dee0(struct s_14195dee0_0 *a1, float a2)
{
    a1->f0x68_f32 = a2;
    if (!f32_lessgreater(a2, 0.0f)) {
        a1->f0x6c_32 = 0;
        sub_14195e5f0(a1);
        return 1;
    }
    a1->f0x6c_f32 = 1.0f / a2;
    sub_14195e5f0(a1);
    return 1;
}
