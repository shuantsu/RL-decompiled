/* sub_1414e6410 @ 0x1414e6410
 * 136 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e643a (indirect)
 *   0x1414e6475 sub_1413e3ff0
 * tail calls:
 *   sub_1413ccf90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1414e6410(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e6410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414e6410_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6410_0) == 40, "");

struct s_1414e6410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6410_32) == 8, "");

struct s_1413e3ff0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e6410 sub_1414e6410 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1414e6410(struct s_1414e6410_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1;
    struct s_1414e6410_32 *v2;

    v1 = as_f32(a5);
    v2 = (struct s_1414e6410_32 *)a1->f0x20_64;
    sub_1413e3ff0(VCALL(v2, 84)(v2) /* likely */, insert128(a2, as_u32(as_f32((uint32_t)a2) * 20.0f), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) * 20.0f), 0, 32), insert128(a4, as_u32(as_f32((uint32_t)a4) * 20.0f), 0, 32), v1 * 20.0f);
    sub_1413ccf90(a1->f0x20_64); return;
}
