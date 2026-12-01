/* sub_140828e90 @ 0x140828e90
 * 40 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140828ea4 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140828e90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140828e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1568];
    union { uint32_t f0x628_32; float f0x628_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828e90_0) == 1580, "");

// 0x140828e90 sub_140828e90 (40 bytes)
// likely: the result (heuristic)
float sub_140828e90(struct s_140828e90_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x628_f32;
    v2 = as_f32((uint32_t)VCALL(a1, 82)(a1) /* likely */) * v1;
    return v2;
}
