/* sub_141316ec0 @ 0x141316ec0
 * 117 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141316ed5 __chkstk
 *   0x141316ee8 sub_14028edf0
 *   0x141316ef9 drbg_ctr_set_ctx_params
 *   0x141316f17 ossl_prov_drbg_instantiate
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141316ec0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141316f70_0; /* likely: accessed elsewhere (types.h) */

// 0x141316ec0 sub_141316ec0 (117 bytes)
// likely: the result (heuristic)
int32_t sub_141316ec0(struct s_141316f70_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a5;
    v2 = (void *)a6;
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        if ((uint32_t)drbg_ctr_set_ctx_params(a1, v2) != 0) {
            v3 = ossl_prov_drbg_instantiate(a1, a2, a3, a4, v1);
            return v3;
        }
    }
    return 0;
}
