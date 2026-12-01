/* sub_1411bcfd0 @ 0x1411bcfd0
 * 94 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bcfd7 __chkstk
 *   0x1411bcff4 EVP_PKEY_new
 *   0x1411bd002 sub_1411fb640
 *   0x1411bd00e sub_1411fa4c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411bcfd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bcfd0 sub_1411bcfd0 (94 bytes)
// likely: the result (heuristic)
struct s_1411f9cb0_0 *sub_1411bcfd0(struct s_1402790a0_0 *a1)
{
    struct s_1411f9cb0_0 *v1;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1411f9cb0_0 *)EVP_PKEY_new();
    if ((int32_t)sub_1411fb640(v1, a1) > 0) {
        return v1;
    }
    sub_1411fa4c0(v1);
    return NULL;
}
