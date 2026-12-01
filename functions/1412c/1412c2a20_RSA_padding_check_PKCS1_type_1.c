/* RSA_padding_check_PKCS1_type_1 @ 0x1412c2a20
 * name: RSA_padding_check_PKCS1_type_1 (string, likely)
 * source (likely, from 6 reporter calls): crypto\rsa\rsa_pk1.c:75-113
 * name from strings (likely, unique): "RSA_padding_check_PKCS1_type_1" in crypto\rsa\rsa_pk1.c:75-113
 * 454 bytes, 23 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c2a25 __chkstk
 *   0x1412c2a4e sub_1411f1920
 *   0x1412c2a66 sub_1411f1a40
 *   0x1412c2a77 sub_1411f1b40
 *   0x1412c2ac9 sub_1411f1920
 *   0x1412c2ae1 sub_1411f1a40
 *   0x1412c2af2 sub_1411f1b40
 *   0x1412c2b0f sub_1411f1920
 *   0x1412c2b27 sub_1411f1a40
 *   0x1412c2b3a sub_1411f1920
 *   0x1412c2b52 sub_1411f1a40
 *   0x1412c2b6d sub_1411f1920
 *   0x1412c2b85 sub_1411f1a40
 *   0x1412c2b9f memcpy (import)
 *   0x1412c2bb0 sub_1411f1920
 *   0x1412c2bc8 sub_1411f1a40
 *   0x1412c2bd7 sub_1411f1b40
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3d58 "crypto\\rsa\\rsa_pk1.c"
 *   0x141fc3d70 "RSA_padding_check_PKCS1_type_1"
 * interface:
 *   signature: i32@rax RSA_padding_check_PKCS1_type_1(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c2a20 RSA_padding_check_PKCS1_type_1 (454 bytes)
// likely: the result (heuristic)
int32_t RSA_padding_check_PKCS1_type_1(uint64_t a1, int32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v3, v4, v7, v8;
    void *v2;
    uint8_t v5;
    uint64_t v6;

    v1 = a5;
    __chkstk();
    if (v1 < 11) {
        return 0xffffffff;
    }
    if ((uint32_t)v1 == (uint32_t)a4) {
        if (*(uint8_t *)a3 != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 75, "RSA_padding_check_PKCS1_type_1");
            sub_1411f1b40(4, 138, 0) /* likely */;
            return 0xffffffff;
        }
        a4 = (uint32_t)a4 - 1;
        a3 = a3 + 1;
    }
    if ((uint32_t)v1 == (uint32_t)(a4 + 1)) {
        v2 = a3 + 1;
        if (*(uint8_t *)a3 == 1) {
            v3 = a4 - 1;
            if (v3 < 1) {
                v4 = 0;
            } else {
                v4 = 0;
                for (;;) {
                    v5 = *(uint8_t *)v2;
                    if (v5 == 255) goto continue_1412c2abc;
                    if (v5 != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 94, "RSA_padding_check_PKCS1_type_1");
                        v6 = 102;
                        sub_1411f1b40(4, v6, 0) /* likely */;
                        return 0xffffffff;
                    }
                    v2 = v2 + 1;
                    break;
                continue_1412c2abc:
                    v2 = v2 + 1;
                    v7 = v4 + 1;
                    if (v7 >= v3) {
                        v4 = v7;
                        break;
                    }
                    v4 = v7;
                }
            }
            if (v4 == v3) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 102, "RSA_padding_check_PKCS1_type_1");
                v6 = 113;
                sub_1411f1b40(4, v6, 0) /* likely */;
                return 0xffffffff;
            }
            if (v4 <= 7) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 107, "RSA_padding_check_PKCS1_type_1");
                v6 = 103;
                sub_1411f1b40(4, v6, 0) /* likely */;
                return 0xffffffff;
            }
            v8 = v3 + (-1 - v4);
            if (v8 <= a2) {
                memcpy(a1, v2, (uint32_t)v8) /* likely */;
                return v8;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 113, "RSA_padding_check_PKCS1_type_1");
            v6 = 109;
            sub_1411f1b40(4, v6, 0) /* likely */;
            return 0xffffffff;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 82, "RSA_padding_check_PKCS1_type_1");
    sub_1411f1b40(4, 106, 0) /* likely */;
    return 0xffffffff;
}
