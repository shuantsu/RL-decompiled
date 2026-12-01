/* sub_141338920 @ 0x141338920
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141338927 __chkstk
 *   0x141338935 sub_14122f1d0
 * tail calls:
 *   class_141e4bb10::vf32
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_141338920(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141338920 sub_141338920 (42 bytes)
uint64_t sub_141338920(struct class_141e4bb10 *a1, void *a2)
{
    __chkstk();
    return class_141e4bb10__vf32(a1, sub_14122f1d0(*(uint64_u *)a2));
}
