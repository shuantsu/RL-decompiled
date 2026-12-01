/* sub_1413416c0 @ 0x1413416c0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\ciphercommon_ccm.c:310
 * contains code of (likely; no name: none is this function's alone): ossl_ccm_cipher (providers\implementations\ciphers\ciphercommon_ccm.c:310)
 * 177 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413416db __chkstk
 *   0x1413416ef sub_14028edf0
 *   0x141341702 sub_1411f1920
 *   0x14134171a sub_1411f1a40
 *   0x141341729 sub_1411f1b40
 *   0x14134175e sub_141341340
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd4f8 "providers\\implementations\\ciphers\\ciphercommon_ccm.c"
 *   0x141ffd570 "ossl_ccm_cipher"
 * interface:
 *   signature: i32@rax sub_1413416c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141341340_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141341340_0; /* likely: accessed elsewhere (types.h) */

// 0x1413416c0 sub_1413416c0 (177 bytes)
// likely: the result (heuristic)
int32_t sub_1413416c0(struct s_141341340_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a5;
    v2 = a6;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a4 >= v2) {
        if ((int32_t)sub_141341340(a1, a2, a3, v1, v2) >= 1) {
            *(uint64_u *)a3 = v2;
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 310, "ossl_ccm_cipher");
        sub_1411f1b40(57, 106, 0) /* likely */;
    }
    return 0;
}
