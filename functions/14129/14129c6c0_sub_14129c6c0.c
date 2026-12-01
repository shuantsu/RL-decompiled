/* sub_14129c6c0 @ 0x14129c6c0
 * source (likely, from 1 reporter call): crypto\ocsp\v3_ocsp.c:206
 * contains code of (likely; no name: none is this function's alone): d2i_ocsp_nonce (crypto\ocsp\v3_ocsp.c:206)
 * 185 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129c6d5 __chkstk
 *   0x14129c6f3 sub_1411f0e60
 *   0x14129c709 sub_141237fc0
 *   0x14129c72f sub_1411f0cf0
 *   0x14129c734 sub_1411f1920
 *   0x14129c74c sub_1411f1a40
 *   0x14129c75d sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb86f8 "d2i_ocsp_nonce"
 *   0x141fb8708 "crypto\\ocsp\\v3_ocsp.c"
 * interface:
 *   signature: i64@rax sub_14129c6c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14129c6c0 sub_14129c6c0 (185 bytes)
// likely: the result (heuristic)
uint64_t sub_14129c6c0(void *a1, void *a2, int32_t a3)
{
    bool v1;
    struct s_141242ee0_0 *v2;

    __chkstk();
    v1 = a1 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)a1;
        if (v2 != NULL) goto L_b3;
    }
    v2 = (struct s_141242ee0_0 *)sub_1411f0e60();
    if (v2 != NULL) {
    L_b3:
        if ((uint32_t)sub_141237fc0(v2, *(uint64_u *)a2, (uint32_t)a3) != 0) {
            *(uint64_u *)a2 = *(uint64_u *)a2 + a3;
            if (!v1) {
                *(ptr_u *)a1 = v2;
            }
            return (uint64_t)v2;
        }
    }
    if (v1 || *(uint64_u *)a1 != (uint64_t)v2) {
        sub_1411f0cf0(v2);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ocsp\\v3_ocsp.c", 206, "d2i_ocsp_nonce");
    sub_1411f1b40(39, 0xc0100, 0) /* likely */;
    return 0;
}
