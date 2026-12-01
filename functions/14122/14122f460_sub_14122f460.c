/* sub_14122f460 @ 0x14122f460
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_lib.c:151
 * contains code of (likely; no name: none is this function's alone): OSSL_DECODER_from_data (crypto\encode_decode\decoder_lib.c:151)
 * 205 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122f476 __chkstk
 *   0x14122f4a3 sub_1411e41b0
 *   0x14122f4b1 OSSL_DECODER_from_bio
 *   0x14122f4c6 sub_1411e2570
 *   0x14122f4d9 sub_1411e2750
 *   0x14122f4e7 sub_1411f1920
 *   0x14122f4ff sub_1411f1a40
 *   0x14122f510 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85c80 "crypto\\encode_decode\\decoder_lib.c"
 *   0x141f85d98 "OSSL_DECODER_from_data"
 * interface:
 *   signature: i32@rax sub_14122f460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122e240_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14122f1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x14122f460 sub_14122f460 (205 bytes)
// likely: the result (heuristic)
int32_t sub_14122f460(struct s_14122f1e0_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_1411e2570_0 *v2;
    uint32_t v3;

    __chkstk();
    if (a2 != NULL) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL && a3 != NULL) {
            v2 = (struct s_1411e2570_0 *)sub_1411e41b0(v1, *(uint32_u *)a3);
            if ((uint32_t)OSSL_DECODER_from_bio(a1, v2) == 0) {
                v3 = 0;
            } else {
                *(uint64_u *)a3 = (int32_t)sub_1411e2570(v2, 3, 0, a2) /* likely */;
                v3 = 1;
            }
            sub_1411e2750(v2);
            return v3;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 151, "OSSL_DECODER_from_data");
    sub_1411f1b40(60, 0xc0102, 0) /* likely */;
    return 0;
}
