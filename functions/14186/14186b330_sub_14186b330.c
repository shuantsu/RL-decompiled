/* sub_14186b330 @ 0x14186b330
 * 116 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186b348 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_14186b330(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186b330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[140];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[456];
    union { uint32_t f0x2f0_32; float f0x2f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186b330_0) == 756, "");

// 0x14186b330 sub_14186b330 (116 bytes)
// likely: the result (heuristic)
float sub_14186b330(struct s_14186b330_0 *a1)
{
    float v1, v2, v3, v4;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(&a1->f0x88_64, 10)((void *)a1 + 136, &local_28) /* likely */;
    v1 = as_f32(local_20) - a1->f0x124_f32;
    v2 = as_f32(local_28) - a1->f0x11c_f32;
    v3 = as_f32(local_24) - a1->f0x120_f32;
    v4 = f32_sqrt(v3 * v3 + v2 * v2 + v1 * v1) + as_f32(local_1c);
    a1->f0x2f0_f32 = v4;
    return v4;
}
