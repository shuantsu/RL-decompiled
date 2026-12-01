/* tls_process_cke_dhe @ 0x1411baaf0
 * name: tls_process_cke_dhe (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\statem_srvr.c:2964-2984
 * name from strings (likely, unique): "tls_process_cke_dhe" in ssl\statem\statem_srvr.c:2964-2984
 * 516 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bab09 __chkstk
 *   0x1411bab5d sub_1411f1920
 *   0x1411bab75 sub_1411f1a40
 *   0x1411bab8b sub_1411f1920
 *   0x1411baba3 sub_1411f1a40
 *   0x1411babca EVP_PKEY_new
 *   0x1411babe1 EVP_PKEY_copy_parameters
 *   0x1411babf3 sub_1411fb6f0
 *   0x1411babfc sub_1411f1920
 *   0x1411bac14 sub_1411f1a40
 *   0x1411bac38 ssl_derive
 *   0x1411bac52 sub_1411fa4c0
 *   0x1411bac64 sub_1411f1920
 *   0x1411bac7c sub_1411f1a40
 *   0x1411bac8e sub_1411f1920
 *   0x1411bac9d sub_1411f1920
 *   0x1411bacb5 sub_1411f1a40
 *   0x1411baccb sub_1411a0480
 *   0x1411bacd3 sub_1411fa4c0
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5aef0 "tls_process_cke_dhe"
 * interface:
 *   signature: i32@rax tls_process_cke_dhe(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411baaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64; /* struct s_1411f9ef0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baaf0_0) == 752, "");

struct s_1411baaf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baaf0_1) == 16, "");

struct s_1411f9ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f9ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411baaf0 tls_process_cke_dhe (516 bytes)
// likely: the result (heuristic)
int32_t tls_process_cke_dhe(struct s_1411baaf0_0 *a1, struct s_1411baaf0_1 *a2)
{
    uint64_t v1, v3, v5, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18;
    void *v2, *v4;
    struct s_1411f9ef0_1 *v6;
    struct s_1411f9ef0_0 *v9;
    uint32_t v12;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 >= 2) {
        v2 = (void *)a2->f0x0_64;
        v3 = v1 - 2;
        v4 = v2 + 2;
        v5 = ((uint64_t)*(uint8_t *)v2 << 8) | *(uint8_t *)(v2 + 1);
        a2->f0x0_64 = (uint64_t)v4;
        a2->f0x8_64 = v3;
        if (v3 == v5) {
            v6 = (struct s_1411f9ef0_1 *)a1->f0x2e8_64;
            if (v6 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2969, "tls_process_cke_dhe");
                v7 = 80;
                v8 = 171;
                v9 = NULL;
                goto L_b18;
            }
            if (v1 == 2) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2974, "tls_process_cke_dhe");
                v10 = 171;
                v11 = 50;
                v9 = NULL;
                sub_1411a0480(a1, v11, v10, 0);
                v12 = 0;
                sub_1411fa4c0(v9);
                return v12;
            }
            if (v3 < v5) {
                sub_1411f1920();
                v13 = 2979;
                v9 = NULL;
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v13, "tls_process_cke_dhe");
                v7 = 80;
                v8 = 0xc0103;
                goto L_b18;
            }
            a2->f0x0_64 = (uint64_t)v4 + v5;
            a2->f0x8_64 = v3 - v5;
            v9 = (struct s_1411f9ef0_0 *)EVP_PKEY_new();
            if (v9 != NULL) {
                if ((uint32_t)EVP_PKEY_copy_parameters(v9, v6) != 0) {
                    if ((uint32_t)sub_1411fb6f0(v9, v4, v5) != 0) {
                        if ((uint32_t)ssl_derive(a1, v6, v9, 1) == 0) {
                            v12 = 0;
                            sub_1411fa4c0(v9);
                            return v12;
                        }
                        sub_1411fa4c0(a1->f0x2e8_64);
                        a1->f0x2e8_64 = 0;
                        v12 = 1;
                        sub_1411fa4c0(v9);
                        return v12;
                    }
                    sub_1411f1920();
                    v14 = 2989;
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", v14, "tls_process_cke_dhe");
                    v15 = 80;
                    v16 = 0xc0103;
                    sub_1411a0480(a1, v15, v16, 0);
                    v12 = 0;
                    sub_1411fa4c0(v9);
                    return v12;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2984, "tls_process_cke_dhe");
            v17 = 80;
            v18 = 296;
            sub_1411a0480(a1, v17, v18, 0);
            v12 = 0;
            sub_1411fa4c0(v9);
            return v12;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2964, "tls_process_cke_dhe");
    v8 = 148;
    v7 = 50;
    v9 = NULL;
L_b18:
    sub_1411a0480(a1, v7, v8, 0);
    v12 = 0;
    sub_1411fa4c0(v9);
    return v12;
}
