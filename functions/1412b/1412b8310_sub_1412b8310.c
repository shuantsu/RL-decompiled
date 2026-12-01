/* sub_1412b8310 @ 0x1412b8310
 * 98 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b8317 __chkstk
 *   0x1412b8322 ENGINE_init
 *   0x1412b8337 sub_1411ec470
 *   0x1412b834e sub_1411ec620
 *   0x1412b8365 ENGINE_finish
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a850 g_14251a850 read|write 8
 * interface:
 *   signature: i32@rax sub_1412b8310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b8310 sub_1412b8310 (98 bytes)
// likely: the result (heuristic)
int32_t sub_1412b8310(struct s_141228be0_0 *a1)
{
    struct s_1411ec620_0 *v1;

    __chkstk();
    if ((uint32_t)ENGINE_init(a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14251a850;
    if (v1 == NULL) {
        v1 = (struct s_1411ec620_0 *)sub_1411ec470();
        *(ptr_u *)&g_14251a850 = v1;
        if (v1 == NULL) {
            ENGINE_finish(a1);
            return 0;
        }
    }
    if ((uint32_t)sub_1411ec620(v1, a1) != 0) {
        return 1;
    }
    ENGINE_finish(a1);
    return 0;
}
