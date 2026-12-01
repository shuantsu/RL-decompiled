/* sub_141338a40 @ 0x141338a40
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141338a47 __chkstk
 *   0x141338a55 sub_14122f1d0
 * tail calls:
 *   sub_1403ec1b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_141338a40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141338a40 sub_141338a40 (42 bytes)
uint64_t sub_141338a40(struct s_1403ec1b0_0 *a1, void *a2)
{
    __chkstk();
    return sub_1403ec1b0(a1, sub_14122f1d0(*(uint64_u *)a2));
}
