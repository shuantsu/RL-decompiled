/* sub_140425920 @ 0x140425920
 * 105 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140425969 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140425920(i64 a0@rcx, i64 a1@rdx (unused), v128 a2@xmm2)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140425920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[40];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425920_0) == 84, "");

// 0x140425920 sub_140425920 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_140425920(struct s_140425920_0 *a1, uint64_t a2, uint128_t a3)
{
    float v1, v3;
    void *v2, *v4, *v5;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x50_f32;
    if (f32_unordered(as_f32((uint32_t)a3), v1) || f32_lessgreater(as_f32((uint32_t)a3), v1)) {
        a1->f0x50_32 = a3;
        v2 = (void *)a1->f0x20_64;
        v3 = as_f32((uint32_t)a3) * 0.02f;
        v4 = *(ptr_u *)v2;
        local_20 = as_u32(v3);
        local_28 = 0;
        local_1c = 0;
        VTCALL(v4, 17)(v2, &local_28, insert128(a3, as_u32(v3), 0, 32)) /* likely */;
    }
    v5 = (void *)a1->f0x20_64;
    return VCALL(v5, 39)(v5) /* likely */;
}
