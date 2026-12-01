/* sub_1411ea810 @ 0x1411ea810
 * source (likely, from 3 reporter calls): crypto\x509\v3_utl.c:1106-1134
 * 284 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ea825 __chkstk
 *   0x1411ea844 strchr (import)
 *   0x1411ea865 sub_1411edbf0
 *   0x1411ea886 sub_1411eb6f0
 *   0x1411ea89e sub_1411eb6f0
 *   0x1411ea8b5 sub_1411e1720
 *   0x1411ea8c4 sub_1411f0e60
 *   0x1411ea8dd sub_141237fc0
 *   0x1411ea8fb sub_1411e1720
 *   0x1411ea903 sub_1411f0cf0
 *   0x1411ea912 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f659d8 "crypto\\x509\\v3_utl.c"
 * interface:
 *   signature: i64@rax sub_1411ea810(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ea810 sub_1411ea810 (284 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ea810(void *a1)
{
    void *v1, *v2, *v3;
    int32_t v4;
    struct s_141242ee0_0 *v5;
    uint32_t v6;
    uint8_t local_38[32];

    __chkstk();
    v1 = (void *)strchr(a1, 47) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_1411edbf0(a1, "crypto\\x509\\v3_utl.c", 1106) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1 + ((uint64_t)v2 - (uint64_t)a1);
    *(uint8_t *)v3 = 0;
    v4 = (uint32_t)sub_1411eb6f0(local_38, v2);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = (uint32_t)sub_1411eb6f0(local_38 + v4, v3 + 1);
        sub_1411e1720();
        if (v6 == 0 || (uint32_t)v4 != v6) {
            v5 = NULL;
        } else {
            v5 = (struct s_141242ee0_0 *)sub_1411f0e60();
            if (v5 != NULL) {
                if ((uint32_t)sub_141237fc0(v5, local_38, v6 + v4) != 0) {
                    return (uint64_t)v5;
                }
            }
        }
    }
    sub_1411e1720();
    sub_1411f0cf0(v5);
    return 0;
}
