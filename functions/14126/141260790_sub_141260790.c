/* sub_141260790 @ 0x141260790
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_ameth.c:574-582
 * contains code of (likely; no name: none is this function's alone): rsa_pss_verify_param (crypto\rsa\rsa_ameth.c:574-582, in 4 functions)
 * 181 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141260797 __chkstk
 *   0x1412607b4 sub_141255850
 *   0x1412607c7 sub_1411f1920
 *   0x1412607df sub_1411f1a40
 *   0x1412607f0 sub_1411f1b40
 *   0x141260804 sub_1411f1920
 *   0x14126081c sub_1411f1a40
 *   0x14126082d sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f909c0 "crypto\\rsa\\rsa_ameth.c"
 *   0x141f90c30 "rsa_pss_verify_param"
 * interface:
 *   signature: i32@rax sub_141260790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141255850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141255850_0; /* likely: accessed elsewhere (types.h) */

// 0x141260790 sub_141260790 (181 bytes)
// likely: the result (heuristic)
int32_t sub_141260790(struct s_141255850_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t local_18;

    __chkstk();
    local_18 = 0;
    if ((uint32_t)sub_141255850(a1, a2, a3, a4, &local_18) == 0) {
        return 0;
    }
    if (a4 == NULL || *(int32_u *)a4 > -1) {
        if (local_18 == 1) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 582, "rsa_pss_verify_param");
        sub_1411f1b40(4, 139, 0) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 574, "rsa_pss_verify_param");
    sub_1411f1b40(4, 150, 0) /* likely */;
    return 0;
}
