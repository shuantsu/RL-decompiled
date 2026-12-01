/* sub_1412a0240 @ 0x1412a0240
 * source (likely, from 1 reporter call): crypto\rand\prov_seed.c
 * contains code of (likely; no name: none is this function's alone): ossl_rand_get_nonce (crypto\rand\prov_seed.c)
 * 198 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a0250 __chkstk
 *   0x1412a0261 ossl_rand_pool_new
 *   0x1412a026e sub_1411f1920
 *   0x1412a0284 sub_1411f1a40
 *   0x1412a0294 sub_1411f1b40
 *   0x1412a02ae sub_141259e80
 *   0x1412a02cc ossl_rand_pool_add
 *   0x1412a02d8 sub_14028ee20
 *   0x1412a02e3 sub_141259a80
 *   0x1412a02ee sub_141259ab0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb9500 "crypto\\rand\\prov_seed.c"
 *   0x141fb9518 "ossl_rand_get_nonce"
 * interface:
 *   signature: i64@rax sub_1412a0240(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a0240 sub_1412a0240 (198 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a0240(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    struct s_14028ee20_0 *v3;

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = (struct s_14028ee20_0 *)ossl_rand_pool_new(0, 0, a3, a4);
    if (v3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\prov_seed.c", 56, "ossl_rand_get_nonce");
        sub_1411f1b40(36, 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_141259e80(v3, __noarg, __noarg, __noarg) /* likely */ == 0) {
        v4 = 0;
    } else {
        if (v2 != 0) {
            if ((uint32_t)ossl_rand_pool_add(v3, v2, v1, 0) == 0) {
                v4 = 0;
                sub_141259ab0(v3);
                return v4;
            }
        }
        v4 = sub_14028ee20(v3);
        *(uint64_u *)a2 = sub_141259a80(v3);
    }
    sub_141259ab0(v3);
    return v4;
}
