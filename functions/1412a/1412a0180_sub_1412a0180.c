/* sub_1412a0180 @ 0x1412a0180
 * source (likely, from 1 reporter call): crypto\rand\prov_seed.c
 * contains code of (likely; no name: none is this function's alone): ossl_rand_get_entropy (crypto\rand\prov_seed.c)
 * 182 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a0190 __chkstk
 *   0x1412a01ae ossl_rand_pool_new
 *   0x1412a01bb sub_1411f1920
 *   0x1412a01d1 sub_1411f1a40
 *   0x1412a01e1 sub_1411f1b40
 *   0x1412a01fb sub_141259df0
 *   0x1412a0208 sub_14028ee20
 *   0x1412a0213 sub_141259a80
 *   0x1412a021e sub_141259ab0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb94e8 "ossl_rand_get_entropy"
 *   0x141fb9500 "crypto\\rand\\prov_seed.c"
 * interface:
 *   signature: i64@rax sub_1412a0180(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a0180 sub_1412a0180 (182 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a0180(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_14028ee20_0 *v2;

    v1 = a5;
    __chkstk();
    v2 = (struct s_14028ee20_0 *)ossl_rand_pool_new(a3, 1, a4, v1);
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\prov_seed.c", 25, "ossl_rand_get_entropy");
        sub_1411f1b40(36, 0xc0100, 0) /* likely */;
        return 0;
    }
    if (sub_141259df0(v2) == 0) {
        v3 = 0;
    } else {
        v3 = sub_14028ee20(v2);
        *(uint64_u *)a2 = sub_141259a80(v2);
    }
    sub_141259ab0(v2);
    return v3;
}
