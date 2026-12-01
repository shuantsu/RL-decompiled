/* sub_141304990 @ 0x141304990
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aria_gcm.c
 * 127 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130499b __chkstk
 *   0x1413049a9 sub_14028edf0
 *   0x1413049d6 sub_1411e1a00
 *   0x1413049e6 sub_1413422d0
 *   0x1413049f7 sub_1413409d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe4360 "providers\\implementations\\ciphers\\cipher_aria_gcm.c"
 * interface:
 *   signature: i64@rax sub_141304990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413409d0_1; /* likely: accessed elsewhere (types.h) */

// 0x141304990 sub_141304990 (127 bytes)
// likely: the result (heuristic)
struct s_1413409d0_1 *sub_141304990(struct s_14122f1d0_0 *a1, uint64_t a2)
{
    struct s_1413409d0_1 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_1413409d0_1 *)sub_1411e1a00(984);
    if (v1 != NULL) {
        sub_1413409d0(a1, v1, a2, sub_1413422d0());
    }
    return v1;
}
