/* sub_141253e10 @ 0x141253e10
 * 145 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141253e20 __chkstk
 *   0x141253e4c sub_140278ce0
 *   0x141253e57 sub_14105bd40
 *   0x141253e65 sub_141224d60
 *   0x141253e73 sub_141227680
 *   0x141253e85 sub_1412249b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141253e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278ce0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141224940_0; /* likely: accessed elsewhere (types.h) */

// 0x141253e10 sub_141253e10 (145 bytes)
// likely: the result (heuristic)
int32_t sub_141253e10(struct s_140278ce0_0 *a1, void *a2)
{
    void *v1;
    struct s_141224940_0 *v2;
    bool v3;

    __chkstk();
    if (a1 != NULL) {
        v1 = (void *)sub_140278ce0(a1);
        v2 = (struct s_141224940_0 *)sub_141224d60(a2, sub_14105bd40(a1), v1);
        v3 = (uint32_t)sub_141227680(a1, v2) != 0;
        sub_1412249b0(v2);
        return v3;
    }
    return 0;
}
