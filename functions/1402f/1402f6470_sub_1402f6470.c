/* sub_1402f6470 @ 0x1402f6470
 * 153 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f64b5 memset (import)
 *   0x1402f64ce sub_140324cb0
 *   0x1402f64e1 sub_1402f6b80
 *   0x1402f64f1 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a691e8 u"%f"
 * interface:
 *   signature: void sub_1402f6470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f64 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2410_0 (likely: the first parameter of 30 functions, structs.tsv)
 */
struct s_1402f6b80_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f6470 sub_1402f6470 (153 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1402f6470(struct s_1402f6b80_0 *a1, void *a2, uint64_t a3, double a4)
{
    uint16_t local_838;
    uint8_t local_836[2046];

    local_838 = 0;
    memset(local_836, 0, 2046) /* likely */;
    sub_140324cb0(&local_838, u"%f", a4) /* likely */;
    sub_1402f6b80(a1, a2, a3, &local_838);
    return;
}
