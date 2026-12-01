/* ossl_ec_key_from_pkcs8 @ 0x1412542d0
 * name: ossl_ec_key_from_pkcs8 (string, likely)
 * source (likely, from 3 reporter calls): crypto\ec\ec_backend.c:771-828
 * name from strings (likely, unique-among): "ossl_ec_key_from_pkcs8" in crypto\ec\ec_backend.c:828
 * also contains code of (likely, inlined): ossl_ec_key_param_from_x509_algor (crypto\ec\ec_backend.c:771, in 2 functions)
 * 495 bytes, 22 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412542e1 __chkstk
 *   0x141254308 sub_1412830e0
 *   0x141254334 sub_141237b60
 *   0x14125433f sub_141227350
 *   0x14125434d sub_1411f1920
 *   0x141254365 sub_1411f1a40
 *   0x141254393 d2i_ECParameters
 *   0x14125439d sub_1411f1920
 *   0x1412543b2 sub_1411f2410
 *   0x1412543c0 sub_141272350
 *   0x1412543d5 sub_1411e5b90
 *   0x1412543e1 sub_141227680
 *   0x1412543ed sub_1412249b0
 *   0x1412543f8 sub_1411f1920
 *   0x141254410 sub_1411f1a40
 *   0x141254421 sub_1411f1b40
 *   0x14125442a sub_1412270e0
 *   0x141254432 sub_1412249b0
 *   0x141254454 d2i_ECPrivateKey
 *   0x14125445e sub_1411f1920
 *   0x141254476 sub_1411f1a40
 *   0x141254486 sub_1411f1b40
 *   0x141254492 sub_1412270e0
 * structure: 9 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d3e8 "crypto\\ec\\ec_backend.c"
 *   0x141f8d480 "ossl_ec_key_param_from_x509_algor"
 *   0x141f8d4a8 "ossl_ec_key_from_pkcs8"
 * interface:
 *   signature: i64@rax ossl_ec_key_from_pkcs8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_1412542d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412542d0_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141227680_0; /* likely: accessed elsewhere (types.h) */

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412542d0 ossl_ec_key_from_pkcs8 (495 bytes)
// likely: the result (heuristic)
void *ossl_ec_key_from_pkcs8(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_141237b60_3 *v1;
    uint64_t v2, v4, v8;
    uint32_t v3;
    struct s_1411e5b90_0 *v5;
    struct s_1412542d0_32 *v6;
    struct s_1412270e0_0 *v7;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_38 = 0;
    if ((uint32_t)sub_1412830e0(0, &local_38, &local_58, &local_30, a1) == 0) {
        return NULL;
    }
    v1 = (struct s_141237b60_3 *)local_30;
    shadow_3 = 0;
    local_48 = 0;
    sub_141237b60(0, &shadow_3, &local_48, v1);
    v2 = sub_141227350(a2, a3);
    local_50 = v2;
    if (v2 != 0) {
        v3 = shadow_3;
        if (v3 != 16) {
            if (v3 != 6) {
                sub_1411f1920();
                v4 = 800;
                goto L_b12;
            }
            v5 = (struct s_1411e5b90_0 *)sub_141272350(a2, a3, (uint32_t)sub_1411f2410(local_48));
            if (v5 == NULL) goto L_b14;
            sub_1411e5b90(v5, 1);
            if ((uint32_t)sub_141227680(local_50, v5) == 0) goto L_b14;
            sub_1412249b0(v5);
        } else {
            v6 = (struct s_1412542d0_32 *)local_48;
            local_28 = v6->f0x8_64;
            if (d2i_ECParameters(&local_50, &local_28, v6->f0x0_32) == 0) {
                sub_1411f1920();
                v4 = 782;
                goto L_b12;
            }
        }
        v7 = (struct s_1412270e0_0 *)local_50;
        goto L_b15;
    L_b12:
        sub_1411f1a40("crypto\\ec\\ec_backend.c", v4, "ossl_ec_key_param_from_x509_algor");
        v8 = 142;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_backend.c", 771, "ossl_ec_key_param_from_x509_algor");
        v8 = 0xc0100;
    }
    sub_1411f1b40(16, v8, 0) /* likely */;
    v5 = NULL;
L_b14:
    sub_1412270e0(local_50);
    sub_1412249b0(v5);
    v7 = NULL;
L_b15:
    local_40 = (uint64_t)v7;
    if (v7 != NULL) {
        if (d2i_ECPrivateKey(&local_40, &local_38, local_58) != 0) {
            return (void *)local_40;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_backend.c", 828, "ossl_ec_key_from_pkcs8");
        sub_1411f1b40(16, 142, 0) /* likely */;
        v7 = (struct s_1412270e0_0 *)local_40;
    }
    sub_1412270e0(v7);
    return NULL;
}
