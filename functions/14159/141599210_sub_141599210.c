/* sub_141599210 @ 0x141599210
 * 102 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141599263 sub_1413e3ff0
 * tail calls:
 *   sub_1413ccf90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141599210(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2, f64 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141599210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413e3ff0_0 * */
    uint64_t f0x48_64; /* struct s_1413ccf90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599210_0) == 80, "");

struct s_1413e3ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ccf90_0; /* likely: accessed elsewhere (types.h) */

// 0x141599210 sub_141599210 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141599210(struct s_141599210_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;

    v1 = v_fconvert64to32x2((uint128_t)a5);
    sub_1413e3ff0(a1->f0x40_64, (float)a3 * 20.0f, (float)a4 * 20.0f, insert128((uint128_t)v1, as_u32(as_f32((uint32_t)v1) * 20.0f), 0, 32), as_f32((uint32_t)v_fconvert64to32x2((uint128_t)a6)) * 20.0f);
    sub_1413ccf90(a1->f0x48_64); return;
}
