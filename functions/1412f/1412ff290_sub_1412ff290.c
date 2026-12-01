/* sub_1412ff290 @ 0x1412ff290
 * source (likely, from 1 reporter call): providers\implementations\digests\sha3_prov.c
 * 101 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ff297 __chkstk
 *   0x1412ff29f sub_14028edf0
 *   0x1412ff2b9 sub_1411e1a00
 *   0x1412ff2d1 sub_1412a5190
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe0230 "providers\\implementations\\digests\\sha3_prov.c"
 * globals:
 *   0x14239ef50 g_14239ef50 read 16
 * interface:
 *   signature: i64@rax sub_1412ff290()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a5190_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ff290 sub_1412ff290 (101 bytes)
// likely: the result (heuristic)
struct s_1412a5190_0 *sub_1412ff290(void)
{
    struct s_1412a5190_0 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        v1 = (struct s_1412a5190_0 *)sub_1411e1a00(416);
        if (v1 != NULL) {
            sub_1412a5190(v1, 31, 128);
            *(uint128_u *)((void *)v1 + 400) = *(uint128_u *)&g_14239ef50;
            return v1;
        }
    }
    return NULL;
}
