/* sub_14129bb20 @ 0x14129bb20
 * source (likely, from 1 reporter call): crypto\x509\v3_skid.c
 * contains code of (likely; no name: none is this function's alone): ossl_x509_pubkey_hash (crypto\x509\v3_skid.c, in 2 functions)
 * 360 bytes, 16 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129bb27 __chkstk
 *   0x14129bb49 sub_1411f1920
 *   0x14129bb5f sub_1411f1a40
 *   0x14129bb6d sub_1411f1b40
 *   0x14129bb8b sub_1411e7a70
 *   0x14129bba9 sub_1411f8750
 *   0x14129bbc2 sub_1411f0e60
 *   0x14129bbd2 sub_1411f87a0
 *   0x14129bbf4 __security_check_cookie
 *   0x14129bc16 sub_1411e6560
 *   0x14129bc3d sub_1411f7790
 *   0x14129bc53 sub_141237fc0
 *   0x14129bc5f sub_1411f87a0
 *   0x14129bc6f sub_1411f87a0
 *   0x14129bc77 sub_1411f0cf0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f591fc "SHA1"
 *   0x141fb80a0 "crypto\\x509\\v3_skid.c"
 *   0x141fb80b8 "ossl_x509_pubkey_hash"
 * interface:
 *   signature: i64@rax sub_14129bb20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e7a70_2; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14129bb20 sub_14129bb20 (360 bytes)
// likely: the result (heuristic)
void *sub_14129bb20(struct s_1411e7a70_2 *a1)
{
    struct s_1411f87a0_0 *v1;
    struct s_141242ee0_0 *v2;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[64];

    __chkstk();
    if (a1 != NULL) {
        if ((uint32_t)sub_1411e7a70(&local_68, &local_70, a1) == 0) {
            return NULL;
        }
        v1 = (struct s_1411f87a0_0 *)sub_1411f8750(local_68, "SHA1", local_70);
        if (v1 == NULL) {
            return NULL;
        }
        v2 = (struct s_141242ee0_0 *)sub_1411f0e60();
        if (v2 != NULL) {
            sub_1411e6560(0, &local_60, &local_78, 0, a1);
            if ((uint32_t)sub_1411f7790(local_60, (int64_t)(int32_t)local_78, local_58, &local_74, v1, 0) != 0) {
                if ((uint32_t)sub_141237fc0(v2, local_58, local_74) != 0) {
                    sub_1411f87a0(v1);
                    return (void *)v2;
                }
            }
            sub_1411f87a0(v1);
            sub_1411f0cf0(v2);
        } else {
            sub_1411f87a0(v1);
        }
        return NULL;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_skid.c", (uint32_t)((uint64_t)a1 + 67), "ossl_x509_pubkey_hash");
    sub_1411f1b40((uint32_t)((uint64_t)a1 + 34), (uint32_t)((uint64_t)a1 + 114), 0) /* likely */;
    return NULL;
}
