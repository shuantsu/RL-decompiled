/* SSL_add_dir_cert_subjects_to_stack @ 0x1411a5930
 * name: SSL_add_dir_cert_subjects_to_stack (string, likely)
 * source (likely, from 4 reporter calls): ssl\ssl_cert.c:706-773
 * name from strings (likely, unique-among): "SSL_add_dir_cert_subjects_to_stack" in ssl\ssl_cert.c:756-773
 * also contains code of (likely, inlined): SSL_add_file_cert_subjects_to_stack (ssl\ssl_cert.c:706, in 2 functions)
 * 835 bytes, 30 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a5937 __chkstk
 *   0x1411a5994 sub_14120ca60
 *   0x1411a59c5 sub_1411a5f10
 *   0x1411a59f7 sub_1412083e0
 *   0x1411a5a1d sub_1411ec6d0
 *   0x1411a5a25 sub_14120df20
 *   0x1411a5a2d BIO_new_ex
 *   0x1411a5a3e sub_1411f1920
 *   0x1411a5a56 sub_1411f1a40
 *   0x1411a5a66 sub_1411f1b40
 *   0x1411a5a71 sub_1411e2750
 *   0x1411a5a7b sub_1411e7f20
 *   0x1411a5a86 sub_1411ec6d0
 *   0x1411a5a9b sub_14120ca60
 *   0x1411a5aac _errno (import)
 *   0x1411a5abb sub_1411f1920
 *   0x1411a5ad3 sub_1411f1a40
 *   0x1411a5ad8 GetLastError (import)
 *   0x1411a5aef sub_1411f1b40
 *   0x1411a5af4 sub_1411f1920
 *   0x1411a5b0c sub_1411f1a40
 *   0x1411a5b1d sub_1411f1b40
 *   0x1411a5b38 sub_1411e2570
 *   0x1411a5b53 sub_1411e84c0
 *   0x1411a5b65 class_14200cf98::vf1
 *   0x1411a5b76 sub_1411ff1b0
 *   0x1411a5b8d sub_1411ec200
 *   0x1411a5b99 sub_1411ff1d0
 *   0x1411a5ba6 sub_1411ec620
 *   0x1411a5bbd sub_1411e84c0
 *   0x1411a5bc7 sub_1411e87e0
 *   0x1411a5bd4 sub_1411ff1d0
 *   0x1411a5bde sub_1411f1920
 *   0x1411a5bf6 sub_1411f1a40
 *   0x1411a5c07 sub_1411f1b40
 *   0x1411a5c51 sub_14120ca00
 *   0x1411a5c64 __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 *   0x141f59668 "SSL_add_file_cert_subjects_to_stack"
 *   0x141f59690 "SSL_add_dir_cert_subjects_to_stack"
 *   0x141f596b4 "%s/%s"
 *   0x141f596c0 "calling OPENSSL_dir_read(%s)"
 * interface:
 *   signature: i32@rax SSL_add_dir_cert_subjects_to_stack(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rdi, r8, r9, r10, r11, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf98; /* likely: a class, its layout is in types.h */

// 0x1411a5930 SSL_add_dir_cert_subjects_to_stack (835 bytes)
// likely: the result (heuristic)
int32_t SSL_add_dir_cert_subjects_to_stack(struct s_1411ec200_0 *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v7;
    uint64_t v5, v8, v9;
    struct s_1411e2570_0 *v6;
    uint64_t local_448;
    uint64_t local_440;
    uint8_t local_438[1024];

    __chkstk();
    local_440 = 0;
    v1 = (void *)sub_14120ca60(&local_440, a2);
    while (v1 != NULL) {
        v2 = 0;
        v3 = v1;
        while (*(uint8_t *)v3 != 0) {
            if (v2 > 0x7fffffff) break;
            v3 = v3 + 1;
            v2 = v2 + 1;
        }
        if ((uint32_t)sub_1411a5f10(a2) + 2 + (v2 & 0x7fffffff) > 1024) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_cert.c", 756, "SSL_add_dir_cert_subjects_to_stack");
            sub_1411f1b40(20, 270, 0) /* likely */;
            v4 = 0;
            goto L_b26;
        }
        if ((uint32_t)sub_1412083e0(local_438, 1024, "%s/%s", a2, v1) /* likely */ - 1 > 1022) {
            v4 = 0;
            goto L_b26;
        }
        local_448 = 0;
        v5 = sub_1411ec6d0(a1, sub_1411a7860);
        v6 = (struct s_1411e2570_0 *)BIO_new_ex(sub_14120df20());
        if (v6 != NULL) {
            if ((int32_t)sub_1411e2570(v6, 108, 3, local_438) /* likely */ < 1) {
                v7 = 0;
            } else {
                if (sub_1411e84c0(v6, &local_448, 0, 0) != 0) {
                    do {
                        v8 = class_14200cf98__vf1((struct class_14200cf98 *)local_448);
                        if (v8 == 0) {
                            v7 = 0;
                            goto L_b9;
                        }
                        v9 = sub_1411ff1b0(v8);
                        if (v9 == 0) {
                            v7 = 0;
                            goto L_b9;
                        }
                        if ((int32_t)sub_1411ec200(a1, v9) < 0) {
                            if ((uint32_t)sub_1411ec620(a1, v9) != 0) continue;
                            sub_1411ff1d0(v9);
                            v7 = 0;
                            goto L_b9;
                        }
                        sub_1411ff1d0(v9);
                    } while (sub_1411e84c0(v6, &local_448, 0, 0) != 0);
                }
                sub_1411e87e0();
                v7 = 1;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_cert.c", 706, "SSL_add_file_cert_subjects_to_stack");
            sub_1411f1b40(20, 0xc0100, 0) /* likely */;
            v7 = 0;
        }
    L_b9:
        sub_1411e2750(v6);
        sub_1411e7f20(local_448);
        sub_1411ec6d0(a1, v5);
        if (v7 == 0) {
            v4 = 0;
            goto L_b26;
        }
        v1 = (void *)sub_14120ca60(&local_440, a2);
    }
    if (*(uint32_u *)_errno(__noarg, __noarg, v1) /* likely */ == 0) {
        v4 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_cert.c", 771, "SSL_add_dir_cert_subjects_to_stack");
        sub_1411f1b40(2, (uint32_t)GetLastError() /* likely */, "calling OPENSSL_dir_read(%s)", a2) /* likely */;
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_cert.c", 773, "SSL_add_dir_cert_subjects_to_stack");
        sub_1411f1b40(20, 0x80002, 0) /* likely */;
        v4 = 0;
    }
L_b26:
    if (local_440 != 0) {
        sub_14120ca00(&local_440);
    }
    return v4;
}
