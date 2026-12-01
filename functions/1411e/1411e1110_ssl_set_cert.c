/* ssl_set_cert @ 0x1411e1110
 * name: ssl_set_cert (string, likely)
 * source (likely, from 3 reporter calls): ssl\ssl_rsa.c:234-244
 * name from strings (likely, unique): "ssl_set_cert" in ssl\ssl_rsa.c:234-244
 * 457 bytes, 11 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e1120 __chkstk
 *   0x1411e1131 sub_141200540
 *   0x1411e113e sub_1411f1920
 *   0x1411e1156 sub_1411f1a40
 *   0x1411e1166 sub_1411f1b40
 *   0x1411e1185 sub_1411a6d00
 *   0x1411e118f sub_1411f1920
 *   0x1411e11a7 sub_1411f1a40
 *   0x1411e11b8 sub_1411f1b40
 *   0x1411e11da sub_1411f9e10
 *   0x1411e11e3 sub_1411f1920
 *   0x1411e11fb sub_1411f1a40
 *   0x1411e120c sub_1411f1b40
 *   0x1411e1239 EVP_PKEY_copy_parameters
 *   0x1411e123e sub_1411e87e0
 *   0x1411e1254 X509_check_private_key
 *   0x1411e126b sub_1411fa4c0
 *   0x1411e1282 sub_1411e87e0
 *   0x1411e1295 sub_1411e7f20
 *   0x1411e129d sub_1411e82c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64768 "ssl\\ssl_rsa.c"
 *   0x141f647d0 "ssl_set_cert"
 * interface:
 *   signature: i32@rax ssl_set_cert(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e1110 ssl_set_cert (457 bytes)
// likely: the result (heuristic)
int32_t ssl_set_cert(void *a1, struct s_1411e82c0_0 *a2)
{
    struct s_1411f9e10_0 *v1;
    struct s_1411f9ef0_1 *v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_1411f9e10_0 *)sub_141200540(a2);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_rsa.c", 234, "ssl_set_cert");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 20), 268, 0) /* likely */;
        return 0;
    }
    if (sub_1411a6d00(v1, &shadow_2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_rsa.c", 239, "ssl_set_cert");
        sub_1411f1b40(20, 247, 0) /* likely */;
        return 0;
    }
    if (shadow_2 == 3) {
        if ((uint32_t)sub_1411f9e10(v1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_rsa.c", 244, "ssl_set_cert");
            sub_1411f1b40(20, 318, 0) /* likely */;
            return 0;
        }
    }
    v2 = *(ptr_u *)(a1 + shadow_2 * 40 + 40);
    if (v2 != NULL) {
        EVP_PKEY_copy_parameters(v1, v2);
        sub_1411e87e0();
        if ((uint32_t)X509_check_private_key(a2, *(uint64_u *)(a1 + shadow_2 * 40 + 40)) == 0) {
            sub_1411fa4c0(*(uint64_u *)(a1 + shadow_2 * 40 + 40));
            *(uint64_u *)(a1 + shadow_2 * 40 + 40) = 0;
            sub_1411e87e0();
        }
    }
    sub_1411e7f20(*(uint64_u *)(a1 + shadow_2 * 40 + 32));
    sub_1411e82c0(a2);
    *(ptr_u *)(a1 + shadow_2 * 40 + 32) = a2;
    *(ptr_u *)a1 = a1 + ((shadow_2 * 5 + 4) << 3);
    return 1;
}
