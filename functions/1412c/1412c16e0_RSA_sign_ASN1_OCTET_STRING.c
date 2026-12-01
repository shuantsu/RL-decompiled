/* RSA_sign_ASN1_OCTET_STRING @ 0x1412c16e0
 * name: RSA_sign_ASN1_OCTET_STRING (string, likely)
 * source (likely, from 4 reporter calls): crypto\rsa\rsa_saos.c:42-55
 * name from strings (likely, unique): "RSA_sign_ASN1_OCTET_STRING" in crypto\rsa\rsa_saos.c
 * 334 bytes, 9 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c16ea __chkstk
 *   0x1412c1711 sub_1411f1000
 *   0x1412c1720 sub_1412b6d90
 *   0x1412c172e sub_1411f1920
 *   0x1412c1744 sub_1411f1a40
 *   0x1412c1752 sub_1411f1b40
 *   0x1412c1783 sub_1411e16d0
 *   0x1412c1790 sub_1411f1920
 *   0x1412c17a6 sub_1411f1a40
 *   0x1412c17b6 sub_1411f1b40
 *   0x1412c17ce sub_1411f1000
 *   0x1412c17e7 sub_1412b6a70
 *   0x1412c1811 sub_1411e1820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3c50 "RSA_sign_ASN1_OCTET_STRING"
 *   0x141fc3c70 "crypto\\rsa\\rsa_saos.c"
 * interface:
 *   signature: i32@rax RSA_sign_ASN1_OCTET_STRING(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b6d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b6a70_3; /* likely: accessed elsewhere (types.h) */

// 0x1412c16e0 RSA_sign_ASN1_OCTET_STRING (334 bytes)
// likely: the result (heuristic)
int32_t RSA_sign_ASN1_OCTET_STRING(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    uint32_t v2, v7, v8;
    void *v4;
    struct s_1412b6a70_3 *v5;
    int32_t v6;
    uint32_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    local_30 = (uint64_t)a2;
    local_34 = 4;
    local_38 = a3;
    v1 = sub_1411f1000(&local_38, 0);
    v2 = (uint32_t)sub_1412b6d90(a6);
    if ((int32_t)v1 > (int32_t)(v2 - 11)) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_saos.c", 39, "RSA_sign_ASN1_OCTET_STRING");
        sub_1411f1b40(4, 112, 0) /* likely */;
        return 0;
    }
    v3 = v2 + 1;
    v4 = (void *)sub_1411e16d0(v3);
    if (v4 != NULL) {
        shadow_1 = (uint64_t)v4;
        sub_1411f1000(&local_38, &shadow_1);
        v5 = (struct s_1412b6a70_3 *)a6;
        local_48 = 1;
        v6 = (uint32_t)sub_1412b6a70((uint32_t)v1, v4, a4, v5);
        if (v6 > 0) {
            *(uint32_u *)a5 = v6;
            v7 = 1;
        } else {
            v7 = 0;
        }
        sub_1411e1820(v4, v3, "crypto\\rsa\\rsa_saos.c", 55) /* likely */;
        v8 = v7;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_saos.c", (uint32_t)((uint64_t)v4 + 44), "RSA_sign_ASN1_OCTET_STRING");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 4), 0xc0100, 0) /* likely */;
        v8 = 0;
    }
    return v8;
}
