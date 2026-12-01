/* sub_141202c70 @ 0x141202c70
 * 46 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202c77 __chkstk
 *   0x141202c82 ossl_x509v3_cache_extensions
 * tail calls:
 *   sub_141202dd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141202c70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141202dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141202c70 sub_141202c70 (46 bytes)
// likely: the result (heuristic)
int32_t sub_141202c70(struct s_141202dd0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = ossl_x509v3_cache_extensions(a1);
    if ((uint32_t)v1 != 0) {
        return sub_141202dd0(a1);
    }
    return v1;
}
