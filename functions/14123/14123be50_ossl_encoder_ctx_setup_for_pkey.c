/* ossl_encoder_ctx_setup_for_pkey @ 0x14123be50
 * name: ossl_encoder_ctx_setup_for_pkey (string, likely)
 * source (likely, from 6 reporter calls): crypto\encode_decode\encoder_pkey.c:233-312
 * name from strings (likely, unique): "ossl_encoder_ctx_setup_for_pkey" in crypto\encode_decode\encoder_pkey.c:233-291
 * 674 bytes, 23 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123be6f __chkstk
 *   0x14123beac sub_1402790a0
 *   0x14123beb7 sub_14124a010
 *   0x14123bedc sub_1411e1a00
 *   0x14123bee9 sub_1411f1920
 *   0x14123bf01 sub_1411f1a40
 *   0x14123bf11 sub_1411f1b40
 *   0x14123bf1d sub_1411ec470
 *   0x14123bf2c sub_1411f1920
 *   0x14123bf44 sub_1411f1a40
 *   0x14123bf55 sub_1411f1b40
 *   0x14123bf74 sub_141217a70
 *   0x14123bf85 sub_1411ec2e0
 *   0x14123bfcd sub_14123a240
 *   0x14123bfe6 sub_14123a240
 *   0x14123bff0 sub_1411ec2e0
 *   0x14123bffb sub_1411f1920
 *   0x14123c013 sub_1411f1a40
 *   0x14123c024 sub_1411f1b40
 *   0x14123c02e sub_14122ef60
 *   0x14123c041 sub_14123ae20
 *   0x14123c050 sub_14123ae80
 *   0x14123c063 sub_14123adc0
 *   0x14123c085 sub_14123ae80
 *   0x14123c09a sub_1411e1720
 *   0x14123c0a3 sub_1411f1920
 *   0x14123c0bb sub_1411f1a40
 *   0x14123c0cc sub_1411f1b40
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87940 "ossl_encoder_ctx_setup_for_pkey"
 *   0x141f87960 "crypto\\encode_decode\\encoder_pkey.c"
 * interface:
 *   signature: i32@rax ossl_encoder_ctx_setup_for_pkey(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123be50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123be50_1) == 104, "");

struct s_14123be50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123be50_0) == 24, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14123be50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123be50_1 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123be50_32) == 12, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14123be50 ossl_encoder_ctx_setup_for_pkey (674 bytes)
// likely: the result (heuristic)
int32_t ossl_encoder_ctx_setup_for_pkey(struct s_14123be50_0 *a1, struct s_14123be50_1 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    struct s_1402790a0_0 *v2, *v8;
    struct s_14123be50_32 *v3;
    struct s_14124a010_0 *v5;
    void *v6;
    uint64_t v7, v9;
    uint64_t local_58;
    uint8_t local_50[4];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_pkey.c", 233, "ossl_encoder_ctx_setup_for_pkey");
        sub_1411f1b40(59, 0xc0102, 0) /* likely */;
        v1 = 0;
    } else {
        v2 = (struct s_1402790a0_0 *)a2->f0x60_64;
        if (v2 == NULL) {
            v3 = NULL;
            v4 = 1;
        } else {
            v5 = (struct s_14124a010_0 *)sub_1402790a0(v2);
            v6 = (void *)sub_14124a010(v5);
            if (a2->f0x60_64 == 0) {
                v3 = NULL;
                v4 = 1;
            } else {
                v3 = (struct s_14123be50_32 *)sub_1411e1a00(40);
                if (v3 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\encode_decode\\encoder_pkey.c", 247, "ossl_encoder_ctx_setup_for_pkey");
                    sub_1411f1b40(59, 0xc0100, 0) /* likely */;
                    return 0;
                }
                v7 = sub_1411ec470();
                local_58 = v7;
                if (v7 != 0) {
                    v8 = (struct s_1402790a0_0 *)a2->f0x60_64;
                    *(uint32_u *)local_50 = *(uint32_u *)local_50 & 0xfffffffe;
                    sub_141217a70(v8, sub_14123bca0, &local_58) /* likely */;
                    if ((*(uint8_t *)local_50 & 1) == 0) {
                        v9 = local_58;
                        local_20 = local_20 & 0xfffffffe;
                        local_48 = v9;
                        local_38 = a1->f0x8_64;
                        local_40 = a1->f0x10_64;
                        local_1c = 0;
                        local_30 = (uint64_t)v5;
                        local_28 = (uint64_t)a1;
                        sub_14123a240(v6, sub_14123bb90, &local_48);
                        local_20 = local_20 | 1;
                        sub_14123a240(v6, sub_14123bb90, &local_48);
                        sub_1411ec2e0(local_58);
                        if (local_1c == 0) {
                            if ((uint32_t)sub_14122ef60(a1) == 0) {
                                v4 = 1;
                            } else if ((uint32_t)sub_14123ae20(a1, sub_14123bce0) == 0) {
                                v4 = 0;
                            } else if ((uint32_t)sub_14123ae80(a1, v3) == 0) {
                                v4 = 0;
                            } else if ((uint32_t)sub_14123adc0(a1, sub_14123bda0) == 0) {
                                v4 = 0;
                            } else {
                                v3->f0x0_64 = (uint64_t)a2;
                                v3->f0x8_32 = a3;
                                v3 = NULL;
                                v4 = 1;
                            }
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\encode_decode\\encoder_pkey.c", 291, "ossl_encoder_ctx_setup_for_pkey");
                            sub_1411f1b40(59, 0xc0100, 0) /* likely */;
                            v4 = 0;
                        }
                    } else {
                        sub_1411ec2e0(local_58);
                        v4 = 0;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\encode_decode\\encoder_pkey.c", 257, "ossl_encoder_ctx_setup_for_pkey");
                    sub_1411f1b40(59, 0xc0100, 0) /* likely */;
                    v4 = 0;
                }
            }
        }
        if (v3 != NULL) {
            sub_14123ae80(a1, 0);
            sub_1411e1720();
        }
        v1 = v4;
    }
    return v1;
}
