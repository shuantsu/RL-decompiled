/* sub_141233880 @ 0x141233880
 * 174 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141233885 __chkstk
 *   0x1412338ad sub_1412941f0
 *   0x1412338bf sub_1411f3d30
 *   0x1412338d0 sub_141294240
 *   0x1412338e3 sub_1411f3d50
 *   0x1412338f6 sub_1411f3db0
 *   0x141233907 sub_141294260
 *   0x141233913 sub_1412941c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a4f0 g_14251a4f0 read|write 8
 * interface:
 *   signature: i64@rax sub_141233880()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3d30_0; /* likely: accessed elsewhere (types.h) */

// 0x141233880 sub_141233880 (174 bytes)
// likely: the result (heuristic)
void *sub_141233880(void)
{
    struct s_1411f3d30_0 *v1;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a4f0;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v1 = (struct s_1411f3d30_0 *)sub_1412941f0(5, (uint32_t)((uint64_t)v1 + 1), 5);
    if (v1 != NULL) {
        if ((uint32_t)sub_1411f3d30(v1, 0) != 0) {
            if ((uint32_t)sub_141294240(v1, 8) != 0) {
                if ((uint32_t)sub_1411f3d50(v1, sub_141233a30) != 0) {
                    if ((uint32_t)sub_1411f3db0(v1, sub_1412339e0) != 0) {
                        if ((uint32_t)sub_141294260(v1, 1048) != 0) {
                            *(ptr_u *)&g_14251a4f0 = v1;
                            return (void *)v1;
                        }
                    }
                }
            }
        }
    }
    sub_1412941c0(v1);
    v1 = NULL;
    *(ptr_u *)&g_14251a4f0 = v1;
    return (void *)v1;
}
