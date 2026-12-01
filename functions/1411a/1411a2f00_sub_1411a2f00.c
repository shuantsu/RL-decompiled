/* sub_1411a2f00 @ 0x1411a2f00
 * source (likely, from 1 reporter call): ssl\ssl_ciph.c:1340
 * contains code of (likely; no name: none is this function's alone): set_ciphersuites (ssl\ssl_ciph.c:1340)
 * 197 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a2f10 __chkstk
 *   0x1411a2f1e sub_1411ec470
 *   0x1411a2f48 sub_14120c2c0
 *   0x1411a2f54 sub_1411ec540
 *   0x1411a2f5d sub_1411f1920
 *   0x1411a2f75 sub_1411f1a40
 *   0x1411a2f86 sub_1411f1b40
 *   0x1411a2f8e sub_1411ec2e0
 *   0x1411a2fa8 sub_1411ec2e0
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59338 "ssl\\ssl_ciph.c"
 *   0x141f59498 "set_ciphersuites"
 * interface:
 *   signature: i32@rax sub_1411a2f00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a2f00 sub_1411a2f00 (197 bytes)
// likely: the result (heuristic)
int32_t sub_1411a2f00(void *a1, void *a2)
{
    struct s_1411ec2e0_0 *v1;

    __chkstk();
    v1 = (struct s_1411ec2e0_0 *)sub_1411ec470();
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)a2 != 0) {
        if ((int32_t)sub_14120c2c0(a2, 58, 1, sub_1411a2d40, v1) >= 1) {
            if ((uint32_t)sub_1411ec540(v1) != 0) goto L_b6;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_ciph.c", 1340, "set_ciphersuites");
        sub_1411f1b40(20, 185, 0) /* likely */;
        sub_1411ec2e0(v1);
        return 0;
    }
L_b6:
    sub_1411ec2e0(*(uint64_u *)a1);
    *(ptr_u *)a1 = v1;
    return 1;
}
