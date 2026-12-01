/* rsa_decrypt @ 0x141327e80
 * name: rsa_decrypt (string, likely)
 * source (likely, from 12 reporter calls): providers\implementations\asymciphers\rsa_enc.c:211-275
 * name from strings (likely, unique): "rsa_decrypt" in providers\implementations\asymciphers\rsa_enc.c:211-267
 * 959 bytes, 31 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141327e94 __chkstk
 *   0x141327eac sub_1412b6d90
 *   0x141327eb4 sub_14028edf0
 *   0x141327eef sub_1411f1920
 *   0x141327f07 sub_1411f1a40
 *   0x141327f17 sub_1411f1b40
 *   0x141327f2d sub_1411f1920
 *   0x141327f45 sub_1411f1a40
 *   0x141327f55 sub_1411f1b40
 *   0x141327f73 sub_1411f1920
 *   0x141327f8b sub_1411f1a40
 *   0x141327f9b sub_1411f1b40
 *   0x141327fc6 sub_1412b6a50
 *   0x141327fe2 sub_1411e16d0
 *   0x141327fef sub_1411f1920
 *   0x141328007 sub_1411f1a40
 *   0x141328017 sub_1411f1b40
 *   0x141328041 sub_1412b6a50
 *   0x14132805a sub_1411e1720
 *   0x14132805f sub_1411f1920
 *   0x141328077 sub_1411f1a40
 *   0x141328087 sub_1411f1b40
 *   0x1413280b3 sub_1411f8750
 *   0x1413280d4 sub_1411e1720
 *   0x1413280d9 sub_1411f1920
 *   0x1413280f1 sub_1411f1a40
 *   0x141328102 sub_1411f1b40
 *   0x14132813c RSA_padding_check_PKCS1_OAEP_mgf1
 *   0x14132814a sub_1411f1920
 *   0x141328162 sub_1411f1a40
 *   0x141328172 sub_1411f1b40
 *   0x141328187 sub_1411e1720
 *   0x1413281af ossl_rsa_padding_check_PKCS1_type_2_TLS
 *   0x1413281c6 sub_1411e1720
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4e20 "providers\\implementations\\asymciphers\\rsa_enc.c"
 *   0x141ff4e6c "SHA-1"
 *   0x141ff4e78 "rsa_decrypt"
 * interface:
 *   signature: i32@rax rsa_decrypt(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141327e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1412b6a50_3 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141327e80_0) == 64, "");

struct s_1412b6a50_3; /* likely: accessed elsewhere (types.h) */

// 0x141327e80 rsa_decrypt (959 bytes)
// likely: the result (heuristic)
int32_t rsa_decrypt(struct s_141327e80_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v5, v7, v10, v14;
    uint64_t v2, v4, v11, v12, v13, v15;
    int32_t v3;
    struct s_1412b6a50_3 *v6, *v9;
    void *v8;
    uint32_t local_58;
    uint8_t local_28[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = (uint32_t)sub_1412b6d90(a1->f0x8_64);
    v4 = sub_14028edf0();
    if ((uint32_t)v4 == 0) {
        return v4;
    }
    v5 = a1->f0x10_32;
    if (v5 != 7) {
        if (a2 == 0) {
            if (v3 != 0) {
                *(uint64_u *)a3 = v3;
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 217, "rsa_decrypt");
            sub_1411f1b40((uint32_t)(a2 + 57), 158, 0) /* likely */;
            return 0;
        }
        if (a4 < (uint64_t)v3) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 225, "rsa_decrypt");
            sub_1411f1b40(57, 142, 0) /* likely */;
            return 0;
        }
        if (v5 != 4) {
            v6 = (struct s_1412b6a50_3 *)a1->f0x8_64;
            local_58 = v5;
            v7 = (uint32_t)sub_1412b6a50(v1, v2, a2, v6);
            goto L_b27;
        }
    } else {
        if (a2 == 0) {
            *(uint64_u *)a3 = 48;
            return (uint64_t)(uint32_t)(a2 + 1);
        }
        if (a4 <= 47) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 211, "rsa_decrypt");
            sub_1411f1b40(57, 142, 0) /* likely */;
            return 0;
        }
    }
    v8 = (void *)sub_1411e16d0((int64_t)v3);
    if (v8 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 235, "rsa_decrypt");
        sub_1411f1b40((uint32_t)((uint64_t)v8 + 57), 0xc0100, 0) /* likely */;
        return 0;
    }
    v9 = (struct s_1412b6a50_3 *)a1->f0x8_64;
    local_58 = 3;
    if ((uint32_t)sub_1412b6a50(v1, v2, v8, v9) != (uint32_t)v3) {
        sub_1411e1720();
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 246, "rsa_decrypt");
        sub_1411f1b40(57, 162, 0) /* likely */;
        return 0;
    }
    if (a1->f0x10_32 != 4) {
        v10 = a1->f0x38_32;
        if (v10 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 267, "rsa_decrypt");
            sub_1411f1b40(57, 161, 0) /* likely */;
            sub_1411e1720();
            return 0;
        }
        v11 = ossl_rsa_padding_check_PKCS1_type_2_TLS(a1->f0x0_64, a2, a4, v8, (int64_t)v3, v10, a1->f0x3c_32);
    } else {
        v12 = a1->f0x18_64;
        if (v12 == 0) {
            v12 = sub_1411f8750(a1->f0x0_64, "SHA-1", 0);
            a1->f0x18_64 = v12;
            if (v12 == 0) {
                sub_1411e1720();
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 254, "rsa_decrypt");
                sub_1411f1b40(57, 0xc0103, 0) /* likely */;
                return 0;
            }
        }
        v11 = RSA_padding_check_PKCS1_OAEP_mgf1(a2, (uint32_t)a4, v8, (uint32_t)v3, v3, a1->f0x28_64, a1->f0x30_32, v12, a1->f0x20_64);
    }
    sub_1411e1720();
    v7 = v11;
L_b27:
    v13 = (int32_t)v7;
    v14 = v7 >> 31;
    v15 = v13 >> 63;
    *(uint64_u *)local_28 = -v15;
    *(uint64_u *)shadow_0 = v15 - 1;
    *(uint64_u *)a3 = (*(uint64_u *)local_28 & *(uint64_u *)a3) | (*(uint64_u *)shadow_0 & v13);
    *(uint32_u *)shadow_0 = -v14;
    *(uint32_u *)local_28 = v14 - 1;
    return (uint64_t)(*(uint32_u *)local_28 & 1);
}
