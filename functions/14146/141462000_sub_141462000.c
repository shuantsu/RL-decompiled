/* sub_141462000 @ 0x141462000
 * 260 bytes, 3 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146203a (indirect)
 *   0x141462047 (indirect)
 *   0x141462089 sub_141462350
 *   0x1414620d0 sub_141462110
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141462000(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141462000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141462000_1) == 8, "");

// 0x141462000 sub_141462000 (260 bytes)
// likely: that there is no result (heuristic)
void sub_141462000(void *a1, struct s_141462000_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t v3, v4;
    float v5;

    v1 = a5;
    v2 = a6;
    v3 = VCALL(a1, 2)(a1) /* likely */;
    v4 = VCALL(a1, 3)(a1) /* likely */;
    if ((uint8_t)sub_141462350(a1, a2, v3, v4, a3, a4, v1, v2) == 0) {
        v5 = a2->f0x4_f32 * 0.25f;
        sub_141462110(a1, v5 * v5, v3, v4, a3, a4, v1, v2, 0);
    }
    return;
}
