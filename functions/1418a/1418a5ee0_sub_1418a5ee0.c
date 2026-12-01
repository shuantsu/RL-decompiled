/* sub_1418a5ee0 @ 0x1418a5ee0
 * 66 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a5ef0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418a5ee0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[1476];
    union { uint32_t f0x64c_32; float f0x64c_f32; };
    union { uint32_t f0x650_32; float f0x650_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5ee0_0) == 1620, "");

// 0x1418a5ee0 sub_1418a5ee0 (66 bytes)
// likely: the result (heuristic)
float sub_1418a5ee0(struct s_1418a5ee0_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(&a1->f0x80_64, 81)((void *)a1 + 128) /* likely */;
    return 1.0f / a1->f0x64c_f32 * a1->f0x650_f32 * (float)(int64_t)(uint64_t)(uint32_t)v1;
}
