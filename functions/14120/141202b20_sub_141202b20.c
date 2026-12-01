/* sub_141202b20 @ 0x141202b20
 * 71 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202b25 __chkstk
 *   0x141202b4c sub_1411ec200
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a150 g_14251a150 read 8
 * interface:
 *   signature: i32@rax sub_141202b20(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

// 0x141202b20 sub_141202b20 (71 bytes)
// likely: the result (heuristic)
int32_t sub_141202b20(uint64_t a1)
{
    uint32_t v1;
    struct s_1411ec200_0 *v2;
    int32_t v3;
    uint32_t local_38;

    __chkstk();
    v1 = a1 - 1;
    if (v1 < 9) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14251a150;
    if (v2 != NULL) {
        local_38 = a1;
        v3 = (uint32_t)sub_1411ec200(v2, &local_38);
        if (v3 >= 0) {
            return v3 + 9;
        }
    }
    return 0xffffffff;
}
