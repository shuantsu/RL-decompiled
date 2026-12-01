/* sub_141324360 @ 0x141324360
 * source (likely, from 6 reporter calls): providers\implementations\signature\rsa_sig.c:210-269
 * contains code of (likely; no name: none is this function's alone): rsa_pss_compute_saltlen (providers\implementations\signature\rsa_sig.c:210-213), rsa_generate_signature_aid (providers\implementations\signature\rsa_sig.c:233-269)
 * 702 bytes, 31 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132436a __chkstk
 *   0x141324391 sub_1412054c0
 *   0x14132439a sub_1411f1920
 *   0x1413243b2 sub_1411f1a40
 *   0x1413243c2 sub_1411f1b40
 *   0x1413243ef sub_1411f1920
 *   0x141324407 sub_1411f1a40
 *   0x14132442b sub_1411f3b90
 *   0x141324440 sub_1411f3b90
 *   0x141324450 sub_1412b6d90
 *   0x14132445b sub_1412b6a20
 *   0x14132446c sub_1411f1920
 *   0x141324491 sub_1411f1920
 *   0x1413244a9 sub_1411f1a40
 *   0x1413244c8 sub_1411f1b40
 *   0x1413244d7 sub_1412a2eb0
 *   0x1413244e8 sub_1412a2ee0
 *   0x1413244f9 sub_1412a2ef0
 *   0x141324509 sub_1412a2f10
 *   0x141324527 sub_141347ae0
 *   0x141324530 sub_1411f1920
 *   0x141324558 sub_141347bb0
 *   0x141324568 sub_141205320
 *   0x141324579 sub_141205400
 *   0x141324583 sub_141205390
 *   0x14132458d sub_1411f1920
 *   0x1413245a9 sub_1411f1a40
 *   0x1413245ba sub_1411f1b40
 *   0x1413245c6 sub_1411f1a40
 *   0x1413245e0 sub_1411f1b40
 *   0x1413245ea sub_141205150
 *   0x14132460d __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff39d8 "rsa_pss_compute_saltlen"
 *   0x141ff39f0 "minimum salt length: %d, actual salt length: %d"
 *   0x141ff3a20 "rsa_generate_signature_aid"
 *   0x141ff3a40 "Algorithm ID generation - md NID: %d"
 *   0x141ff3a68 "Algorithm ID generation - pad mode: %d"
 * interface:
 *   signature: i64@rax sub_141324360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141323760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141324360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412b6a20_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f3b90_0 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[52];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141324360_0) == 184, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b6a20_0; /* likely: accessed elsewhere (types.h) */

// 0x141324360 sub_141324360 (702 bytes)
// likely: the result (heuristic)
uint64_t sub_141324360(struct s_141324360_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v5, v6, v7, v8;
    uint64_t v2, v3, v4, v10, v13, v14;
    void *v9, *v11;
    int32_t v12;
    uint8_t local_88[56];
    uint8_t local_50[24];

    __chkstk();
    if ((uint32_t)sub_1412054c0(local_88, a2, a3) != 0) {
        v1 = a1->f0x68_32;
        if (v1 != 1) {
            if (v1 != 6) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 269, "rsa_generate_signature_aid");
                v2 = (uint64_t)"Algorithm ID generation - pad mode: %d";
                v3 = a1->f0x68_32;
                sub_1411f1b40(57, 0x8010c, v2, v3) /* likely */;
                v4 = 0;
                sub_141205150(local_88);
                return v4;
            }
            v5 = a1->f0xb0_32;
            if (v5 != -1) {
                if (v5 + 3 > 1) {
                    v6 = v5;
                } else {
                    v7 = 0xfffffffe - (uint32_t)sub_1411f3b90(a1->f0x20_64);
                    v8 = v7 + (uint32_t)sub_1412b6d90(a1->f0x10_64);
                    if (((uint8_t)sub_1412b6a20(a1->f0x10_64) & 7) != 1) {
                        v6 = v8;
                    } else {
                        v6 = v8 - 1;
                    }
                }
            } else {
                v6 = (uint32_t)sub_1411f3b90(a1->f0x20_64);
            }
            if ((int32_t)v6 <= -1) {
                sub_1411f1920();
                v9 = (void *)"providers\\implementations\\signature\\rsa_sig.c";
                v10 = 210;
                v11 = (void *)"rsa_pss_compute_saltlen";
                goto L_b25;
            }
            if ((int32_t)v6 < (int32_t)a1->f0xb4_32) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 213, "rsa_pss_compute_saltlen");
                sub_1411f1b40(57, 172, "minimum salt length: %d, actual salt length: %d", a1->f0xb4_32, v6) /* likely */;
                v4 = 0;
                sub_141205150(local_88);
                return v4;
            }
            if ((uint32_t)sub_1412a2eb0(local_50) != 0) {
                if ((uint32_t)sub_1412a2ee0(local_50, a1->f0x30_32) != 0) {
                    if ((uint32_t)sub_1412a2ef0(local_50, a1->f0x78_32) != 0) {
                        if ((uint32_t)sub_1412a2f10(local_50, v6) != 0) {
                            if ((uint32_t)sub_141347ae0(local_88, 0xffffffff, 4096, local_50) != 0) goto L_b21;
                        }
                    }
                }
            }
            sub_1411f1920();
            v9 = (void *)"providers\\implementations\\signature\\rsa_sig.c";
            v10 = 264;
            v11 = (void *)"rsa_generate_signature_aid";
            goto L_b25;
        }
        v12 = (uint32_t)sub_141347bb0(local_88, 0xffffffff, a1->f0x30_32);
        if (v12 < 1) {
            sub_1411f1920();
            if (v12 == 0) {
                v9 = (void *)"providers\\implementations\\signature\\rsa_sig.c";
                v10 = 245;
                v11 = (void *)"rsa_generate_signature_aid";
                goto L_b25;
            }
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 248, "rsa_generate_signature_aid");
            v13 = (uint64_t)"Algorithm ID generation - md NID: %d";
            v14 = a1->f0x30_32;
            sub_1411f1b40(57, 0x8010c, v13, v14) /* likely */;
            v4 = 0;
            sub_141205150(local_88);
            return v4;
        }
    L_b21:
        if ((uint32_t)sub_141205320(local_88) == 0) {
            v4 = 0;
            sub_141205150(local_88);
            return v4;
        }
        sub_141205400(local_88, a4);
        v4 = sub_141205390(local_88);
        sub_141205150(local_88);
        return v4;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 233, "rsa_generate_signature_aid");
    sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    return 0;
L_b25:
    sub_1411f1a40(v9, v10, v11);
    sub_1411f1b40(57, 0xc0103, 0) /* likely */;
    v4 = 0;
    sub_141205150(local_88);
    return v4;
}
