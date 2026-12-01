/* sub_141206b50 @ 0x141206b50
 * source (likely, from 8 reporter calls): crypto\pem\pem_lib.c:502-579
 * contains code of (likely; no name: none is this function's alone): PEM_get_EVP_CIPHER_INFO (crypto\pem\pem_lib.c:502-557), load_iv (crypto\pem\pem_lib.c:579)
 * 918 bytes, 35 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141206b69 __chkstk
 *   0x141206bad strncmp (import)
 *   0x141206bb7 sub_1411f1920
 *   0x141206bcf sub_1411f1a40
 *   0x141206bdd sub_1411f1b40
 *   0x141206bf7 strspn (import)
 *   0x141206c1b strspn (import)
 *   0x141206c34 strncmp (import)
 *   0x141206c50 strspn (import)
 *   0x141206c69 strspn (import)
 *   0x141206c77 sub_1411f1920
 *   0x141206c8f sub_1411f1a40
 *   0x141206c9e sub_1411f1b40
 *   0x141206cbb strncmp (import)
 *   0x141206cc5 sub_1411f1920
 *   0x141206cdd sub_1411f1a40
 *   0x141206cec sub_1411f1b40
 *   0x141206d06 strspn (import)
 *   0x141206d1c strcspn (import)
 *   0x141206d2e sub_1411f99a0
 *   0x141206d46 strspn (import)
 *   0x141206d54 sub_1411f1920
 *   0x141206d6c sub_1411f1a40
 *   0x141206d7a sub_1411f1b40
 *   0x141206d89 sub_140279080
 *   0x141206d9d sub_1411f1920
 *   0x141206db5 sub_1411f1a40
 *   0x141206dc5 sub_1411f1b40
 *   0x141206dda sub_1411f1920
 *   0x141206df2 sub_1411f1a40
 *   0x141206e02 sub_1411f1b40
 *   0x141206e0e sub_140279080
 *   0x141206e33 sub_1411ede40
 *   0x141206e85 sub_1411f1920
 *   0x141206e9d sub_1411f1a40
 *   0x141206ead sub_1411f1b40
 *   0x141206eb6 sub_1411f1920
 *   0x141206ece sub_1411f1a40
 *   0x141206edd sub_1411f1b40
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82c60 "Proc-Type:"
 *   0x141f82c70 "ENCRYPTED"
 *   0x141f82c80 "DEK-Info:"
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 *   0x141f82e68 "PEM_get_EVP_CIPHER_INFO"
 *   0x141f82e80 " \t"
 *   0x141f82e84 " \t\r\n"
 *   0x141f82e8c " \t\r"
 *   0x141f82e90 " \t,"
 *   0x141f82e98 "load_iv"
 * interface:
 *   signature: i32@rax sub_141206b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141206b50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140279080_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141206b50_1) == 24, "");

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

// 0x141206b50 sub_141206b50 (918 bytes)
// likely: the result (heuristic)
int32_t sub_141206b50(void *a1, struct s_141206b50_1 *a2)
{
    uint8_t v1, v11;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v13, *v17;
    struct s_140279080_0 *v12;
    int32_t v14, v15, v18, v21, v22;
    uint64_t v16, v19, v20, v23;

    __chkstk();
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    if (a1 == NULL) {
        return 1;
    }
    v1 = *(uint8_t *)a1;
    if (v1 == 0) {
        return 1;
    }
    if (v1 == 10) {
        return 1;
    }
    if ((uint32_t)strncmp(a1, "Proc-Type:", 10) /* likely */ == 0) {
        v2 = a1 + 10;
        v3 = v2 + strspn(v2, " \t") /* likely */;
        if (*(uint8_t *)v3 != 52) {
            return 0;
        }
        v4 = v3 + 2;
        if (*(uint8_t *)(v3 + 1) != 44) {
            return 0;
        }
        v5 = v4 + strspn(v4, " \t") /* likely */;
        if ((uint32_t)strncmp(v5, "ENCRYPTED", 9) /* likely */ == 0) {
            v6 = v5 + 9;
            if (strspn(v6, " \t\r\n") /* likely */ != 0) {
                v7 = v6 + strspn(v6, " \t\r") /* likely */;
                if (*(uint8_t *)v7 != 10) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pem\\pem_lib.c", 521, "PEM_get_EVP_CIPHER_INFO");
                    sub_1411f1b40(9, 112, 0) /* likely */;
                    return 0;
                }
                if ((uint32_t)strncmp(v7 + 1, "DEK-Info:", 9) /* likely */ != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pem\\pem_lib.c", 530, "PEM_get_EVP_CIPHER_INFO");
                    sub_1411f1b40(9, 105, 0) /* likely */;
                    return 0;
                }
                v8 = v7 + 10;
                v9 = v8 + strspn(v8, " \t") /* likely */;
                v10 = v9 + strcspn(v9, " \t,") /* likely */;
                v11 = *(uint8_t *)v10;
                *(uint8_t *)v10 = 0;
                v12 = (struct s_140279080_0 *)sub_1411f99a0(v9);
                a2->f0x0_64 = (uint64_t)v12;
                *(uint8_t *)v10 = v11;
                v13 = v10 + strspn(v10, " \t") /* likely */;
                if (v12 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pem\\pem_lib.c", 549, "PEM_get_EVP_CIPHER_INFO");
                    sub_1411f1b40((uint32_t)((uint64_t)v12 + 9), (uint32_t)((uint64_t)v12 + 114), 0) /* likely */;
                    return 0;
                }
                v14 = (uint32_t)sub_140279080(v12);
                if (v14 >= 1) {
                    if (*(uint8_t *)v13 != 44) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\pem\\pem_lib.c", 554, "PEM_get_EVP_CIPHER_INFO");
                        sub_1411f1b40(9, 129, 0) /* likely */;
                        return 0;
                    }
                    v13 = v13 + 1;
                }
                if (v14 == 0 && *(uint8_t *)v13 == 44) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pem\\pem_lib.c", 557, "PEM_get_EVP_CIPHER_INFO");
                    sub_1411f1b40(9, 130, 0) /* likely */;
                    return 0;
                }
                v15 = (uint32_t)sub_140279080(v12);
                if (v15 >= 1) {
                    v16 = v15;
                    v17 = (void *)a2 + 8;
                    while (v16 != 0) {
                        *(uint8_t *)v17 = 0;
                        v16 = v16 - 1;
                        v17 = v17 + 1;
                    }
                }
                v18 = v15 << 1;
                if (v18 < 1) {
                    return 1;
                }
                v19 = 0;
                for (;;) {
                    v20 = sub_1411ede40(*(uint8_t *)v13);
                    if ((int32_t)v20 < 0) break;
                    if ((int32_t)v19 > -1) {
                        v21 = v19;
                    } else {
                        v21 = v19 + 1;
                    }
                    v22 = (uint32_t)v19 + 1;
                    v23 = (v21 >> 1) + (uint64_t)a2 + 8;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | shl8((uint8_t)v20, (uint8_t)((~(uint32_t)v19 & 1) << 2));
                    if (v22 >= v18) {
                        return 1;
                    }
                    v13 = v13 + 1;
                    v19 = (uint32_t)v22;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pem_lib.c", 579, "load_iv");
                sub_1411f1b40(9, 103, 0) /* likely */;
                return 0;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pem_lib.c", 515, "PEM_get_EVP_CIPHER_INFO");
        sub_1411f1b40(9, 106, 0) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\pem\\pem_lib.c", 502, "PEM_get_EVP_CIPHER_INFO");
    sub_1411f1b40(9, 107, 0) /* likely */;
    return 0;
}
