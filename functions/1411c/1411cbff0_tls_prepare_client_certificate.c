/* tls_prepare_client_certificate @ 0x1411cbff0
 * name: tls_prepare_client_certificate (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\statem_clnt.c:3433-3493
 * name from strings (likely, unique): "tls_prepare_client_certificate" in ssl\statem\statem_clnt.c:3433-3493
 * 587 bytes, 34 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cbffb __chkstk
 *   0x1411cc037 (indirect)
 *   0x1411cc056 sub_1411f1920
 *   0x1411cc06e sub_1411f1a40
 *   0x1411cc088 sub_1411c9f90
 *   0x1411cc0be sub_1411bd230
 *   0x1411cc0e9 (indirect)
 *   0x1411cc12c SSL_use_certificate
 *   0x1411cc13d sub_1411e0a00
 *   0x1411cc14c sub_1411f1920
 *   0x1411cc164 sub_1411f1a40
 *   0x1411cc172 sub_1411f1b40
 *   0x1411cc17c sub_1411e7f20
 *   0x1411cc186 sub_1411fa4c0
 *   0x1411cc192 sub_1411c9f90
 *   0x1411cc1b9 sub_1411c39f0
 *   0x1411cc1da sub_1411d48d0
 *   0x1411cc1fc sub_1411f1920
 *   0x1411cc214 sub_1411f1a40
 *   0x1411cc229 sub_1411a0480
 * structure: 22 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62110 "tls_prepare_client_certificate"
 * interface:
 *   signature: i32@rax tls_prepare_client_certificate(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cbff0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[708];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[1436];
    uint64_t f0x890_64; /* pointer */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[504];
    uint32_t f0xba0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cbff0_0) == 2980, "");

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411cbff0 tls_prepare_client_certificate (587 bytes)
// likely: the result (heuristic)
int32_t tls_prepare_client_certificate(struct s_1411cbff0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v7;
    void *v2;
    int32_t v4, v5;
    uint32_t v6, v8;
    struct s_1411e81e0_0 *v9;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    shadow_2 = 0;
    if (a2 != 3) {
        if (a2 != 4) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3493, "tls_prepare_client_certificate");
            v1 = 0xc0103;
            sub_1411a0480(a1, 80, v1, 0);
            return 0;
        }
    } else {
        v2 = (void *)a1->f0x890_64;
        v3 = *(uint64_u *)(v2 + 440);
        if (v3 != 0) {
            v4 = (uint32_t)((fn_t)v3)(a1, *(uint64_u *)(v2 + 448)) /* likely */;
            if (v4 <= -1) {
                a1->f0x28_32 = 4;
                return 3;
            }
            if (v4 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3433, "tls_prepare_client_certificate");
                v1 = 234;
                sub_1411a0480(a1, 80, v1, 0);
                return 0;
            }
            a1->f0x28_32 = 1;
        }
        if ((uint32_t)sub_1411c9f90(a1) != 0) {
            if (a1->f0xba0_32 != 4) {
                return 2;
            }
            return 1;
        }
    }
    if (*(uint64_u *)(a1->f0x9a0_64 + 504) == 0) {
        v5 = 0;
    } else {
        v6 = (uint32_t)sub_1411bd230(a1, &shadow_3, &shadow_2);
        if (v6 != 0) {
            v5 = v6;
            goto L_b14;
        }
        v5 = v6;
    }
    v7 = *(uint64_u *)(a1->f0x9a0_64 + 192);
    if (v7 != 0) {
        v5 = (uint32_t)((fn_t)v7)(a1, &shadow_3, &shadow_2) /* likely */;
    }
L_b14:
    v8 = v5;
    if (v5 <= -1) {
        a1->f0x28_32 = 4;
        return 4;
    }
    a1->f0x28_32 = 1;
    if (v5 == 1) {
        if (shadow_2 != 0) {
            v9 = (struct s_1411e81e0_0 *)shadow_3;
            if (v9 != NULL) {
                if ((uint32_t)SSL_use_certificate(a1, v9) != 0) {
                    if ((uint32_t)sub_1411e0a00(a1, shadow_2) != 0) goto L_b23;
                }
                v8 = 0;
                goto L_b23;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3466, "tls_prepare_client_certificate");
        sub_1411f1b40(20, 106, 0) /* likely */;
        v8 = 0;
    }
L_b23:
    sub_1411e7f20(shadow_3);
    sub_1411fa4c0(shadow_2);
    if (v8 != 0) {
        if ((uint32_t)sub_1411c9f90(a1) != 0) {
            if (a1->f0xba0_32 != 4) {
                return 2;
            }
            return 1;
        }
    }
    if (a1->f0x0_32 != 768) {
        a1->f0x2f0_32 = 2;
        if ((uint32_t)sub_1411d48d0(a1, 0) == 0) {
            return 0;
        }
        if (a1->f0xba0_32 != 4) {
            return 2;
        }
        return 1;
    }
    a1->f0x2f0_32 = 0;
    sub_1411c39f0(a1, 1, 41);
    return 2;
}
