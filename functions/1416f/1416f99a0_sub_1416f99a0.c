/* sub_1416f99a0 @ 0x1416f99a0
 * 1588 bytes, 103 blocks, 383 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f99e2 strchr (import)
 *   0x1416f9a2e strncpy (import)
 *   0x1416f9a4e strcmp (import)
 *   0x1416f9a63 __security_check_cookie
 *   0x1416f9a83 strcmp (import)
 *   0x1416f9a9e strcmp (import)
 *   0x1416f9ab9 strcmp (import)
 *   0x1416f9ad4 strcmp (import)
 *   0x1416f9ae8 strcmp (import)
 *   0x1416f9b06 strcmp (import)
 *   0x1416f9b24 strcmp (import)
 *   0x1416f9b42 strcmp (import)
 *   0x1416f9b60 strcmp (import)
 *   0x1416f9b7e strcmp (import)
 *   0x1416f9b9c strcmp (import)
 *   0x1416f9bba strcmp (import)
 *   0x1416f9bd8 strcmp (import)
 *   0x1416f9bf6 strcmp (import)
 *   0x1416f9c14 strcmp (import)
 *   0x1416f9c32 strcmp (import)
 *   0x1416f9c50 strcmp (import)
 *   0x1416f9c6e strcmp (import)
 *   0x1416f9c8c strcmp (import)
 *   0x1416f9caa strcmp (import)
 *   0x1416f9cc8 strcmp (import)
 *   0x1416f9ce6 strcmp (import)
 *   0x1416f9d04 strcmp (import)
 *   0x1416f9d22 strcmp (import)
 *   0x1416f9d40 strcmp (import)
 *   0x1416f9d5e strcmp (import)
 *   0x1416f9d7c strcmp (import)
 *   0x1416f9d9a strcmp (import)
 *   0x1416f9db8 strcmp (import)
 *   0x1416f9dd6 strcmp (import)
 *   0x1416f9df4 strcmp (import)
 *   0x1416f9e12 strcmp (import)
 *   0x1416f9e30 strcmp (import)
 *   0x1416f9e4e strcmp (import)
 *   0x1416f9e6c strcmp (import)
 *   0x1416f9e8a strcmp (import)
 *   0x1416f9ea8 strcmp (import)
 *   0x1416f9ec6 strcmp (import)
 *   0x1416f9ee4 strcmp (import)
 *   0x1416f9f02 strcmp (import)
 *   0x1416f9f20 strcmp (import)
 *   0x1416f9f3e strcmp (import)
 *   0x1416f9f5c strcmp (import)
 *   0x1416f9f7a strcmp (import)
 *   0x1416f9f98 strcmp (import)
 *   0x1416f9fb6 strcmp (import)
 *   0x1416f9fce __report_rangecheckfailure
 * structure: 51 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142063798 "CALG_MD2"
 *   0x1420637a8 "CALG_MD4"
 *   0x1420637b8 "CALG_MD5"
 *   0x1420637c8 "CALG_SHA"
 *   0x1420637d8 "CALG_SHA1"
 *   0x1420637e8 "CALG_MAC"
 *   0x1420637f8 "CALG_RSA_SIGN"
 *   0x142063808 "CALG_DSS_SIGN"
 *   0x142063818 "CALG_NO_SIGN"
 *   0x142063828 "CALG_RSA_KEYX"
 *   0x142063838 "CALG_DES"
 *   0x142063848 "CALG_3DES_112"
 *   0x142063858 "CALG_3DES"
 *   0x142063868 "CALG_DESX"
 *   0x142063878 "CALG_RC2"
 *   0x142063888 "CALG_RC4"
 *   (31 more)
 * interface:
 *   signature: i32@rax sub_1416f99a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f99a0 sub_1416f99a0 (1588 bytes)
// likely: the result (heuristic)
int32_t sub_1416f99a0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    uint8_t local_38;
    uint64_t local_37;
    uint64_t local_2f;
    uint64_t local_27;
    uint32_t local_1f;
    uint16_t local_1b;
    uint8_t local_19;
    uint8_t local_8[8];

    local_38 = 0;
    local_37 = 0;
    local_2f = 0;
    local_27 = 0;
    local_1f = 0;
    local_1b = 0;
    local_19 = 0;
    v1 = strchr(a1, 58) /* likely */;
    if (v1 == 0) {
        v2 = 0xffffffffffffffff;
        do {
            v2 = v2 + 1;
        } while (*(uint8_t *)(a1 + v2) != 0);
        if (v2 > 30) {
            v3 = 31;
        } else {
            v3 = 0xffffffffffffffff;
            do {
                v3 = v3 + 1;
            } while (*(uint8_t *)(a1 + v3) != 0);
        }
    } else {
        v4 = v1 - (uint64_t)a1;
        v3 = v4 < 31 ? v4 : 31;
    }
    strncpy(&local_38, a1, v3) /* likely */;
    if (v3 > 31) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_8 + v3 - 48) = 0;
    if ((uint32_t)strcmp("CALG_MD2", &local_38) /* likely */ != 0) {
        if ((uint32_t)strcmp("CALG_MD4", &local_38) /* likely */ != 0) {
            if ((uint32_t)strcmp("CALG_MD5", &local_38) /* likely */ != 0) {
                if ((uint32_t)strcmp("CALG_SHA", &local_38) /* likely */ == 0) {
                    return 0x8004;
                }
                if ((uint32_t)strcmp("CALG_SHA1", &local_38) /* likely */ == 0) {
                    return 0x8004;
                }
                if ((uint32_t)strcmp("CALG_MAC", &local_38) /* likely */ == 0) {
                    return 0x8005;
                }
                if ((uint32_t)strcmp("CALG_RSA_SIGN", &local_38) /* likely */ == 0) {
                    return 9216;
                }
                if ((uint32_t)strcmp("CALG_DSS_SIGN", &local_38) /* likely */ == 0) {
                    return 8704;
                }
                if ((uint32_t)strcmp("CALG_NO_SIGN", &local_38) /* likely */ == 0) {
                    return 8192;
                }
                if ((uint32_t)strcmp("CALG_RSA_KEYX", &local_38) /* likely */ == 0) {
                    return 0xa400;
                }
                if ((uint32_t)strcmp("CALG_DES", &local_38) /* likely */ == 0) {
                    return 0x6601;
                }
                if ((uint32_t)strcmp("CALG_3DES_112", &local_38) /* likely */ == 0) {
                    return 0x6609;
                }
                if ((uint32_t)strcmp("CALG_3DES", &local_38) /* likely */ == 0) {
                    return 0x6603;
                }
                if ((uint32_t)strcmp("CALG_DESX", &local_38) /* likely */ == 0) {
                    return 0x6604;
                }
                if ((uint32_t)strcmp("CALG_RC2", &local_38) /* likely */ == 0) {
                    return 0x6602;
                }
                if ((uint32_t)strcmp("CALG_RC4", &local_38) /* likely */ == 0) {
                    return 0x6801;
                }
                if ((uint32_t)strcmp("CALG_SEAL", &local_38) /* likely */ == 0) {
                    return 0x6802;
                }
                if ((uint32_t)strcmp("CALG_DH_SF", &local_38) /* likely */ == 0) {
                    return 0xaa01;
                }
                if ((uint32_t)strcmp("CALG_DH_EPHEM", &local_38) /* likely */ == 0) {
                    return 0xaa02;
                }
                if ((uint32_t)strcmp("CALG_AGREEDKEY_ANY", &local_38) /* likely */ == 0) {
                    return 0xaa03;
                }
                if ((uint32_t)strcmp("CALG_HUGHES_MD5", &local_38) /* likely */ == 0) {
                    return 0xa003;
                }
                if ((uint32_t)strcmp("CALG_SKIPJACK", &local_38) /* likely */ == 0) {
                    return 0x660a;
                }
                if ((uint32_t)strcmp("CALG_TEK", &local_38) /* likely */ == 0) {
                    return 0x660b;
                }
                if ((uint32_t)strcmp("CALG_CYLINK_MEK", &local_38) /* likely */ == 0) {
                    return 0x660c;
                }
                if ((uint32_t)strcmp("CALG_SSL3_SHAMD5", &local_38) /* likely */ == 0) {
                    return 0x8008;
                }
                if ((uint32_t)strcmp("CALG_SSL3_MASTER", &local_38) /* likely */ == 0) {
                    return 0x4c01;
                }
                if ((uint32_t)strcmp("CALG_SCHANNEL_MASTER_HASH", &local_38) /* likely */ == 0) {
                    return 0x4c02;
                }
                if ((uint32_t)strcmp("CALG_SCHANNEL_MAC_KEY", &local_38) /* likely */ == 0) {
                    return 0x4c03;
                }
                if ((uint32_t)strcmp("CALG_SCHANNEL_ENC_KEY", &local_38) /* likely */ == 0) {
                    return 0x4c07;
                }
                if ((uint32_t)strcmp("CALG_PCT1_MASTER", &local_38) /* likely */ == 0) {
                    return 0x4c04;
                }
                if ((uint32_t)strcmp("CALG_SSL2_MASTER", &local_38) /* likely */ == 0) {
                    return 0x4c05;
                }
                if ((uint32_t)strcmp("CALG_TLS1_MASTER", &local_38) /* likely */ == 0) {
                    return 0x4c06;
                }
                if ((uint32_t)strcmp("CALG_RC5", &local_38) /* likely */ == 0) {
                    return 0x660d;
                }
                if ((uint32_t)strcmp("CALG_HMAC", &local_38) /* likely */ == 0) {
                    return 0x8009;
                }
                if ((uint32_t)strcmp("CALG_TLS1PRF", &local_38) /* likely */ == 0) {
                    return 0x800a;
                }
                if ((uint32_t)strcmp("CALG_HASH_REPLACE_OWF", &local_38) /* likely */ == 0) {
                    return 0x800b;
                }
                if ((uint32_t)strcmp("CALG_AES_128", &local_38) /* likely */ == 0) {
                    return 0x660e;
                }
                if ((uint32_t)strcmp("CALG_AES_192", &local_38) /* likely */ == 0) {
                    return 0x660f;
                }
                if ((uint32_t)strcmp("CALG_AES_256", &local_38) /* likely */ == 0) {
                    return 0x6610;
                }
                if ((uint32_t)strcmp("CALG_AES", &local_38) /* likely */ == 0) {
                    return 0x6611;
                }
                if ((uint32_t)strcmp("CALG_SHA_256", &local_38) /* likely */ == 0) {
                    return 0x800c;
                }
                if ((uint32_t)strcmp("CALG_SHA_384", &local_38) /* likely */ == 0) {
                    return 0x800d;
                }
                if ((uint32_t)strcmp("CALG_SHA_512", &local_38) /* likely */ == 0) {
                    return 0x800e;
                }
                if ((uint32_t)strcmp("CALG_ECDH", &local_38) /* likely */ == 0) {
                    return 0xaa05;
                }
                if ((uint32_t)strcmp("CALG_ECMQV", &local_38) /* likely */ == 0) {
                    return 0xa001;
                }
                if ((uint32_t)strcmp("CALG_ECDSA", &local_38) /* likely */ != 0) {
                    v5 = (uint32_t)strcmp("CALG_ECDH_EPHEM", &local_38) /* likely */ == 0 ? (uint32_t)0xae06 : 0;
                    return v5;
                }
                return 8707;
            }
            v5 = 0x8003;
        } else {
            v5 = 0x8002;
        }
    } else {
        v5 = 0x8001;
    }
    return v5;
}
