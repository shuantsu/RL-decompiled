/* bytes_to_cipher_list @ 0x14119d510
 * name: bytes_to_cipher_list (string, likely)
 * source (likely, from 6 reporter calls): ssl\ssl_lib.c:5659-5710
 * name from strings (likely, unique): "bytes_to_cipher_list" in ssl\ssl_lib.c:5659-5710
 * 863 bytes, 40 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119d526 __chkstk
 *   0x14119d53d sub_1411f1920
 *   0x14119d55f sub_1411f1a40
 *   0x14119d574 sub_1411a0480
 *   0x14119d58c sub_1411f1a40
 *   0x14119d59d sub_1411f1b40
 *   0x14119d5cf sub_1411f1920
 *   0x14119d5f1 sub_1411f1a40
 *   0x14119d604 sub_1411a0480
 *   0x14119d61c sub_1411f1a40
 *   0x14119d62d sub_1411f1b40
 *   0x14119d654 sub_1411ec470
 *   0x14119d65c sub_1411ec470
 *   0x14119d69e memcpy (import)
 *   0x14119d6e0 sub_1411a51a0
 *   0x14119d6f8 sub_1411ec620
 *   0x14119d710 sub_1411ec620
 *   0x14119d71d sub_1411f1920
 *   0x14119d753 sub_1411f1920
 *   0x14119d775 sub_1411f1a40
 *   0x14119d78b sub_1411a0480
 *   0x14119d79a sub_1411f1a40
 *   0x14119d7bb sub_1411ec2e0
 *   0x14119d7d7 sub_1411ec2e0
 *   0x14119d7e3 sub_1411f1920
 *   0x14119d805 sub_1411f1a40
 *   0x14119d81b sub_1411a0480
 *   0x14119d827 sub_1411f1a40
 *   0x14119d838 sub_1411f1b40
 *   0x14119d840 sub_1411ec2e0
 *   0x14119d848 sub_1411ec2e0
 * structure: 18 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55dc0 "bytes_to_cipher_list"
 * interface:
 *   signature: i32@rax bytes_to_cipher_list(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119d510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d510_1) == 16, "");

struct s_1411a0480_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119d510 bytes_to_cipher_list (863 bytes)
// likely: the result (heuristic)
int32_t bytes_to_cipher_list(struct s_1411a0480_0 *a1, struct s_14119d510_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v4, v8, v10, v12, v14, v15, v18, v21, v23;
    uint32_t v2;
    bool v3;
    struct s_1411ec2e0_0 *v5;
    struct s_1411ec2e0_0 *v6;
    void *v7, *v9, *v11, *v13, *v16, *v17, *v19, *v20, *v22;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        sub_1411f1920();
        if (a6 == 0) {
            sub_1411f1a40("ssl\\ssl_lib.c", 5661, "bytes_to_cipher_list");
            sub_1411f1b40(20, 183, 0) /* likely */;
            return 0;
        }
        sub_1411f1a40("ssl\\ssl_lib.c", 5659, "bytes_to_cipher_list");
        sub_1411a0480(a1, 47, 183, 0);
        return 0;
    }
    v2 = a5;
    v3 = v2 != 0;
    v4 = (uint64_t)v3 + 2;
    if (v1 % v4 != 0) {
        sub_1411f1920();
        if (a6 == 0) {
            sub_1411f1a40("ssl\\ssl_lib.c", 5670, "bytes_to_cipher_list");
            sub_1411f1b40(20, 151, 0) /* likely */;
            return 0;
        }
        sub_1411f1a40("ssl\\ssl_lib.c", 5668, "bytes_to_cipher_list");
        sub_1411a0480(a1, 50, 151, 0);
        return 0;
    }
    v5 = (struct s_1411ec2e0_0 *)sub_1411ec470();
    v6 = (struct s_1411ec2e0_0 *)sub_1411ec470();
    if (v5 == NULL || v6 == NULL) {
        sub_1411f1920();
        if (a6 == 0) {
            v7 = (void *)"ssl\\ssl_lib.c";
            v8 = 5680;
            v9 = (void *)"bytes_to_cipher_list";
            sub_1411f1a40(v7, v8, v9);
            v10 = 0xc0100;
            sub_1411f1b40(20, v10, 0) /* likely */;
            goto L_b38;
        }
        v11 = (void *)"ssl\\ssl_lib.c";
        v12 = 5678;
        v13 = (void *)"bytes_to_cipher_list";
    } else {
        for (;;) {
            v14 = a2->f0x8_64;
            if (v14 < v4) {
                if (v14 != 0) {
                    sub_1411f1920();
                    if (a6 != 0) {
                        sub_1411f1a40("ssl\\ssl_lib.c", 5708, "bytes_to_cipher_list");
                        sub_1411a0480(a1, 50, 271, 0);
                        goto L_b38;
                    }
                    sub_1411f1a40("ssl\\ssl_lib.c", 5710, "bytes_to_cipher_list");
                    v15 = 271;
                    sub_1411f1b40(20, v15, 0) /* likely */;
                    goto L_b38;
                }
                v16 = (void *)shadow_2;
                if (v16 == NULL) {
                    sub_1411ec2e0(v5);
                } else {
                    *(ptr_u *)v16 = v5;
                }
                v17 = (void *)shadow_3;
                if (v17 == NULL) {
                    sub_1411ec2e0(v6);
                    return 1;
                }
                *(ptr_u *)v17 = v6;
                return 1;
            }
            v18 = a2->f0x0_64;
            memcpy(&a5, v18, v4) /* likely */;
            a2->f0x0_64 = v18 + v4;
            a2->f0x8_64 = v14 - v4;
            if (v2 != 0 && (uint8_t)a5 != 0) continue;
            v19 = (void *)sub_1411a51a0(a1, v3 ? (uint64_t)((uint8_t *)&a5 + 1) : (uint64_t)&a5, 1);
            if (v19 == NULL) continue;
            if (*(uint32_u *)v19 != 0) {
                if ((uint32_t)sub_1411ec620(v5, v19) == 0) break;
                if (*(uint32_u *)v19 != 0) continue;
            }
            if ((uint32_t)sub_1411ec620(v6, v19) == 0) break;
        }
        sub_1411f1920();
        if (a6 == 0) {
            v20 = (void *)"ssl\\ssl_lib.c";
            v21 = 5701;
            v22 = (void *)"bytes_to_cipher_list";
            sub_1411f1a40(v20, v21, v22);
            v23 = 0xc0100;
            sub_1411f1b40(20, v23, 0) /* likely */;
            goto L_b38;
        }
        v11 = (void *)"ssl\\ssl_lib.c";
        v12 = 5699;
        v13 = (void *)"bytes_to_cipher_list";
    }
    sub_1411f1a40(v11, v12, v13);
    sub_1411a0480(a1, 80, 0xc0100, 0);
L_b38:
    sub_1411ec2e0(v5);
    sub_1411ec2e0(v6);
    return 0;
}
