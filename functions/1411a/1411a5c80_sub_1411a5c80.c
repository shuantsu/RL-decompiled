/* sub_1411a5c80 @ 0x1411a5c80
 * source (likely, from 1 reporter call): ssl\ssl_cert.c:706
 * contains code of (likely; no name: none is this function's alone): SSL_add_file_cert_subjects_to_stack (ssl\ssl_cert.c:706, in 2 functions)
 * 348 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a5c93 __chkstk
 *   0x1411a5cb4 sub_1411ec6d0
 *   0x1411a5cbc sub_14120df20
 *   0x1411a5cc4 BIO_new_ex
 *   0x1411a5cd1 sub_1411f1920
 *   0x1411a5ce9 sub_1411f1a40
 *   0x1411a5cf9 sub_1411f1b40
 *   0x1411a5d03 sub_1411e2750
 *   0x1411a5d0d sub_1411e7f20
 *   0x1411a5d18 sub_1411ec6d0
 *   0x1411a5d41 sub_1411e2570
 *   0x1411a5d58 sub_1411e84c0
 *   0x1411a5d67 class_14200cf98::vf1
 *   0x1411a5d74 sub_1411ff1b0
 *   0x1411a5d8b sub_1411ec200
 *   0x1411a5d97 sub_1411ff1d0
 *   0x1411a5da4 sub_1411ec620
 *   0x1411a5dbb sub_1411e84c0
 *   0x1411a5dc5 sub_1411e87e0
 *   0x1411a5dd2 sub_1411ff1d0
 * structure: 8 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 *   0x141f59668 "SSL_add_file_cert_subjects_to_stack"
 * interface:
 *   signature: i32@rax sub_1411a5c80(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf98; /* likely: a class, its layout is in types.h */

// 0x1411a5c80 sub_1411a5c80 (348 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_1411a5c80(struct s_1411ec200_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5;
    struct s_1411e2570_0 *v2;
    uint32_t v3;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_2 = 0;
    v1 = sub_1411ec6d0(a1, sub_1411a7860);
    v2 = (struct s_1411e2570_0 *)BIO_new_ex(sub_14120df20());
    if (v2 != NULL) {
        if ((int32_t)sub_1411e2570(v2, 108, 3, a2) /* likely */ < 1) {
            v3 = 0;
        } else {
            if (sub_1411e84c0(v2, &shadow_2, 0, 0) != 0) {
                do {
                    v4 = class_14200cf98__vf1((struct class_14200cf98 *)shadow_2);
                    if (v4 == 0) {
                        v3 = 0;
                        goto L_b3;
                    }
                    v5 = sub_1411ff1b0(v4);
                    if (v5 == 0) {
                        v3 = 0;
                        goto L_b3;
                    }
                    if ((int32_t)sub_1411ec200(a1, v5) < 0) {
                        if ((uint32_t)sub_1411ec620(a1, v5) != 0) continue;
                        sub_1411ff1d0(v5);
                        v3 = 0;
                        goto L_b3;
                    }
                    sub_1411ff1d0(v5);
                } while (sub_1411e84c0(v2, &shadow_2, 0, 0) != 0);
            }
            sub_1411e87e0();
            v3 = 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_cert.c", 706, "SSL_add_file_cert_subjects_to_stack");
        sub_1411f1b40(20, 0xc0100, 0) /* likely */;
        v3 = 0;
    }
L_b3:
    sub_1411e2750(v2);
    sub_1411e7f20(shadow_2);
    sub_1411ec6d0(a1, v1);
    return v3;
}
