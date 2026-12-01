/* sub_141461800 @ 0x141461800
 * 203 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146182c (indirect)
 *   0x141461838 (indirect)
 *   0x1414618a6 sub_1414618d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141461800(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141461800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141461800_1) == 8, "");

// 0x141461800 sub_141461800 (203 bytes)
// likely: that there is no result (heuristic)
void sub_141461800(void *a1, struct s_141461800_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5, v6;
    float v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = VCALL(a1, 2)(a1) /* likely */;
    v6 = VCALL(a1, 3)(a1) /* likely */;
    v7 = a2->f0x4_f32 * 0.25f;
    sub_1414618d0(a1, v7 * v7, v5, v6, a3, a4, v1, v2, v3, v4, 0);
    return;
}
