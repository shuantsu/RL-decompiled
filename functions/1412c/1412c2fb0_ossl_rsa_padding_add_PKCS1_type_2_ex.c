/* ossl_rsa_padding_add_PKCS1_type_2_ex @ 0x1412c2fb0
 * name: ossl_rsa_padding_add_PKCS1_type_2_ex (string, likely)
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_pk1.c:129-132
 * name from strings (likely, unique): "ossl_rsa_padding_add_PKCS1_type_2_ex" in crypto\rsa\rsa_pk1.c:129-132
 * 328 bytes, 14 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c2fbf __chkstk
 *   0x1412c2fde sub_1411f1920
 *   0x1412c2ff6 sub_1411f1a40
 *   0x1412c3005 sub_1411f1b40
 *   0x1412c3020 sub_1411f1920
 *   0x1412c3038 sub_1411f1a40
 *   0x1412c3049 sub_1411f1b40
 *   0x1412c3085 sub_141203d00
 *   0x1412c30ad sub_141203d00
 *   0x1412c30d1 memcpy (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3d58 "crypto\\rsa\\rsa_pk1.c"
 *   0x141fc3d90 "ossl_rsa_padding_add_PKCS1_type_2_ex"
 * interface:
 *   signature: i32@rax ossl_rsa_padding_add_PKCS1_type_2_ex(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c2fb0 ossl_rsa_padding_add_PKCS1_type_2_ex (328 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t ossl_rsa_padding_add_PKCS1_type_2_ex(void *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v2, v4, v5;
    void *v3;

    v1 = a5;
    __chkstk();
    if (v1 > (int32_t)(a3 - 11)) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 129, "ossl_rsa_padding_add_PKCS1_type_2_ex");
        sub_1411f1b40(4, 110, 0) /* likely */;
        return 0;
    }
    if (v1 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 132, "ossl_rsa_padding_add_PKCS1_type_2_ex");
        sub_1411f1b40(4, 181, 0) /* likely */;
        return 0;
    }
    *(uint8_t *)a2 = 0;
    *(uint8_t *)(a2 + 1) = 2;
    v2 = (uint32_t)a3 - v1 - 3;
    v3 = a2 + 2;
    if ((int32_t)sub_141203d00(a1, v3, (int64_t)v2, 0) /* likely */ < 1) {
        return 0;
    }
    if (v2 >= 1) {
        v4 = 0;
        do {
            if (*(uint8_t *)v3 != 0) goto continue_b10;
            do {
                if ((int32_t)sub_141203d00(a1, v3, 1, 0) /* likely */ < 1) {
                    return 0;
                }
            } while (*(uint8_t *)v3 == 0);
        continue_b10:
            v3 = v3 + 1;
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < v2);
    }
    *(uint8_t *)v3 = 0;
    memcpy(v3 + 1, a4, (uint32_t)v1) /* likely */;
    return 1;
}
