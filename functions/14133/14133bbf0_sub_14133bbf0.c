/* sub_14133bbf0 @ 0x14133bbf0
 * 115 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133bbfb __chkstk
 *   0x14133bc06 sub_14133b960
 *   0x14133bc13 BIO_new_ex
 *   0x14133bc2f (indirect)
 *   0x14133bc3b sub_141176570
 *   0x14133bc51 sub_1411e2750
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bbf8 g_14251bbf8 read 8
 * interface:
 *   signature: i64@rax sub_14133bbf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x14133bbf0 sub_14133bbf0 (115 bytes)
// likely: the result (heuristic)
struct s_141176570_0 *sub_14133bbf0(struct s_14133b960_0 *a1, uint64_t a2)
{
    struct s_1411e2ea0_0 *v1;
    struct s_141176570_0 *v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_1411e2ea0_0 *)sub_14133b960(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141176570_0 *)BIO_new_ex(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint64_u *)&g_14251bbf8;
    if (v3 != 0) {
        if ((uint32_t)((fn_t)v3)(a2) /* likely */ != 0) {
            sub_141176570(v2, a2);
            return v2;
        }
    }
    sub_1411e2750(v2);
    return NULL;
}
