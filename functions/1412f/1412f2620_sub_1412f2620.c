/* sub_1412f2620 @ 0x1412f2620
 * 139 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f263b __chkstk
 *   0x1412f264e sub_14126f2b0
 *   0x1412f267f BN_generate_prime_ex2
 *   0x1412f2689 sub_14126f020
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412f2620(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f2620 sub_1412f2620 (139 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f2620(struct s_1404e7ad0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    struct s_14126f020_0 *v3;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = (struct s_14126f020_0 *)sub_14126f2b0();
    if (v3 != NULL) {
        v4 = BN_generate_prime_ex2(a1, a2, a3, a4, v1, v2, v3);
        sub_14126f020(v3);
        v3 = (struct s_14126f020_0 *)(uint64_t)(uint32_t)v4;
    }
    return (uint64_t)v3;
}
