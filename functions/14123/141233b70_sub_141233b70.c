/* sub_141233b70 @ 0x141233b70
 * 205 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141233b75 __chkstk
 *   0x141233b98 sub_1411f3cb0
 *   0x141233bad sub_1411f3d90
 *   0x141233bbe sub_1411f3d70
 *   0x141233bcf sub_1411f3cf0
 *   0x141233bdd sub_1411f3d30
 *   0x141233bf0 sub_1411f3d50
 *   0x141233c03 sub_1411f3db0
 *   0x141233c16 sub_1411f3d10
 *   0x141233c22 sub_1411f3c50
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a510 g_14251a510 read|write 8
 * interface:
 *   signature: i64@rax sub_141233b70()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3c50_0; /* likely: accessed elsewhere (types.h) */

// 0x141233b70 sub_141233b70 (205 bytes)
// likely: the result (heuristic)
void *sub_141233b70(void)
{
    struct s_1411f3c50_0 *v1;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a510;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v1 = (struct s_1411f3c50_0 *)sub_1411f3cb0((uint32_t)((uint64_t)v1 + 64), (uint32_t)((uint64_t)v1 + 65));
    if (v1 != NULL) {
        if ((uint32_t)sub_1411f3d90(v1, 20) != 0) {
            if ((uint32_t)sub_1411f3d70(v1, 64) != 0) {
                if ((uint32_t)sub_1411f3cf0(v1, 104) != 0) {
                    if ((uint32_t)sub_1411f3d30(v1, 0) != 0) {
                        if ((uint32_t)sub_1411f3d50(v1, sub_141233b10) != 0) {
                            if ((uint32_t)sub_1411f3db0(v1, sub_141233b30) != 0) {
                                if ((uint32_t)sub_1411f3d10(v1, sub_141233ae0) != 0) {
                                    *(ptr_u *)&g_14251a510 = v1;
                                    return (void *)v1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1411f3c50(v1);
    v1 = NULL;
    *(ptr_u *)&g_14251a510 = v1;
    return (void *)v1;
}
