/* tls_process_cke_ecdhe @ 0x1411bad00
 * name: tls_process_cke_ecdhe (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\statem_srvr.c:3014-3043
 * name from strings (likely, unique): "tls_process_cke_ecdhe" in ssl\statem\statem_srvr.c:3014-3043
 * 481 bytes, 18 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bad0d __chkstk
 *   0x1411bad2c sub_1411f1920
 *   0x1411bad44 sub_1411f1a40
 *   0x1411bad58 sub_1411a0480
 *   0x1411bada5 sub_1411f1920
 *   0x1411badbd sub_1411f1a40
 *   0x1411badd0 EVP_PKEY_new
 *   0x1411bade7 EVP_PKEY_copy_parameters
 *   0x1411badf9 sub_1411fb6f0
 *   0x1411bae02 sub_1411f1920
 *   0x1411bae1a sub_1411f1a40
 *   0x1411bae3e ssl_derive
 *   0x1411bae53 sub_1411fa4c0
 *   0x1411bae65 sub_1411f1920
 *   0x1411bae7d sub_1411f1a40
 *   0x1411bae8f sub_1411f1920
 *   0x1411baea7 sub_1411f1a40
 *   0x1411baebb sub_1411a0480
 *   0x1411baecd sub_1411fa4c0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5af08 "tls_process_cke_ecdhe"
 * interface:
 *   signature: i32@rax tls_process_cke_ecdhe(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bad00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bad00_1) == 16, "");

struct s_1411bad00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64; /* struct s_1411f9ef0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bad00_0) == 752, "");

struct s_1411f9ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f9ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bad00 tls_process_cke_ecdhe (481 bytes)
// likely: the result (heuristic)
int32_t tls_process_cke_ecdhe(struct s_1411bad00_0 *a1, struct s_1411bad00_1 *a2)
{
    uint64_t v1, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16;
    struct s_1411f9ef0_1 *v2;
    void *v3, *v6;
    struct s_1411f9ef0_0 *v9;
    uint32_t v10;

    __chkstk();
    v1 = a2->f0x8_64;
    v2 = (struct s_1411f9ef0_1 *)a1->f0x2e8_64;
    if (v1 != 0) {
        v3 = (void *)a2->f0x0_64;
        v4 = v1 - 1;
        v5 = *(uint8_t *)v3;
        v6 = v3 + 1;
        a2->f0x0_64 = (uint64_t)v6;
        a2->f0x8_64 = v4;
        if (v4 >= v5) {
            a2->f0x0_64 = (uint64_t)v6 + v5;
            a2->f0x8_64 = v4 - v5;
            if (v4 == v5) {
                if (v2 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3032, "tls_process_cke_ecdhe");
                    v7 = (uint32_t)((uint64_t)v2 + 80);
                    v8 = 311;
                    v9 = NULL;
                    sub_1411a0480(a1, v7, v8, 0);
                    v10 = 0;
                    sub_1411fa4c0(v9);
                    return v10;
                }
                v9 = (struct s_1411f9ef0_0 *)EVP_PKEY_new();
                if (v9 != NULL) {
                    if ((int32_t)EVP_PKEY_copy_parameters(v9, v2) >= 1) {
                        if ((int32_t)sub_1411fb6f0(v9, v6, v5) > 0) {
                            if ((uint32_t)ssl_derive(a1, v2, v9, 1) == 0) {
                                v10 = 0;
                                sub_1411fa4c0(v9);
                                return v10;
                            }
                            sub_1411fa4c0(a1->f0x2e8_64);
                            a1->f0x2e8_64 = 0;
                            v10 = 1;
                            sub_1411fa4c0(v9);
                            return v10;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3043, "tls_process_cke_ecdhe");
                        v11 = 80;
                        v12 = 0x80010;
                        sub_1411a0480(a1, v11, v12, 0);
                        v10 = 0;
                        sub_1411fa4c0(v9);
                        return v10;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3038, "tls_process_cke_ecdhe");
                v13 = 80;
                v14 = 296;
                sub_1411a0480(a1, v13, v14, 0);
                v10 = 0;
                sub_1411fa4c0(v9);
                return v10;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3028, "tls_process_cke_ecdhe");
        v15 = 50;
        v16 = 159;
        v9 = NULL;
        sub_1411a0480(a1, v15, v16, 0);
        v10 = 0;
        sub_1411fa4c0(v9);
        return v10;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3014, "tls_process_cke_ecdhe");
    sub_1411a0480(a1, 40, 311, 0);
    v9 = NULL;
    v10 = 0;
    sub_1411fa4c0(v9);
    return v10;
}
