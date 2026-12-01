/* tls_construct_cke_psk_preamble @ 0x1411cac50
 * name: tls_construct_cke_psk_preamble (string, likely)
 * source (likely, from 12 reporter calls): ssl\statem\statem_clnt.c:2762-2813
 * name from strings (likely, unique): "tls_construct_cke_psk_preamble" in ssl\statem\statem_clnt.c:2762-2790
 * 782 bytes, 21 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cac65 __chkstk
 *   0x1411cac9d sub_1411f1920
 *   0x1411cacb5 sub_1411f1a40
 *   0x1411cacd2 memset (import)
 *   0x1411cad08 (indirect)
 *   0x1411cad16 sub_1411f1920
 *   0x1411cad2e sub_1411f1a40
 *   0x1411cad43 sub_1411a0480
 *   0x1411cad56 sub_1411f1920
 *   0x1411cad6e sub_1411f1a40
 *   0x1411cadb0 sub_1411f1920
 *   0x1411cadc8 sub_1411f1a40
 *   0x1411cadf0 sub_1411edb30
 *   0x1411cae0a sub_1411edbf0
 *   0x1411cae38 sub_1411e1720
 *   0x1411cae69 sub_1411e1720
 *   0x1411cae90 sub_141205cf0
 *   0x1411cae99 sub_1411f1920
 *   0x1411caeaf sub_1411f1920
 *   0x1411caec7 sub_1411f1a40
 *   0x1411caedd sub_1411a0480
 *   0x1411caeed sub_14000b700
 *   0x1411caefc sub_14000b700
 *   0x1411caf14 sub_1411e1820
 *   0x1411caf2c sub_1411e1820
 *   0x1411caf3e __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62008 "tls_construct_cke_psk_preamble"
 * interface:
 *   signature: i32@rax tls_construct_cke_psk_preamble(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cac50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64; /* pointer */
    uint64_t f0x378_64;
    uint8_t _pad_0x380[1424];
    uint64_t f0x910_64; /* struct s_1411cac50_32 * */
    uint8_t _pad_0x918[104];
    uint64_t f0x980_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cac50_0) == 2440, "");

struct s_141205cf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cac50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cac50_32) == 688, "");

// 0x1411cac50 tls_construct_cke_psk_preamble (782 bytes)
// likely: the result (heuristic)
int32_t tls_construct_cke_psk_preamble(struct s_1411cac50_0 *a1, struct s_141205cf0_0 *a2)
{
    uint64_t v1, v3, v5, v9, v11, v12, v13, v14, v15, v16;
    uint32_t v2, v7, v8, v10;
    void *v4, *v6;
    uint8_t local_358;
    uint8_t local_248[512];

    __chkstk();
    v1 = a1->f0x980_64;
    if (v1 != 0) {
        memset(&local_358, 0, 257) /* likely */;
        v2 = (uint32_t)((fn_t)v1)(a1, *(uint64_u *)(a1->f0x910_64 + 672), &local_358, 256, local_248, 512) /* likely */;
        if (v2 >= 513) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2773, "tls_construct_cke_psk_preamble");
            sub_1411a0480(a1, 40, 0xc0103, 0);
            v3 = 512;
            v4 = NULL;
            v5 = 0;
            v6 = NULL;
            v7 = 0;
            goto L_b20;
        }
        if (v2 != 0) {
            v8 = 0;
            v9 = (uint64_t)&local_358;
            while (*(uint8_t *)v9 != 0) {
                if (v8 > 0x7fffffff) break;
                v9 = v9 + 1;
                v8 = v8 + 1;
            }
            v10 = v8 & 0x7fffffff;
            if (v10 < 257) {
                v4 = (void *)sub_1411edb30(local_248, v2, "ssl\\statem\\statem_clnt.c", 2787) /* likely */;
                v6 = (void *)sub_1411edbf0(&local_358, "ssl\\statem\\statem_clnt.c", 2788) /* likely */;
                if (v4 != NULL && v6 != NULL) {
                    sub_1411e1720();
                    a1->f0x370_64 = (uint64_t)v4;
                    a1->f0x378_64 = v2;
                    sub_1411e1720();
                    *(ptr_u *)(a1->f0x910_64 + 680) = v6;
                    if ((uint32_t)sub_141205cf0(a2, &local_358, v10, 2) != 0) {
                        v3 = v2;
                        v4 = NULL;
                        v5 = v10;
                        v6 = NULL;
                        v7 = 1;
                        goto L_b20;
                    }
                    sub_1411f1920();
                    v11 = 2803;
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v11, "tls_construct_cke_psk_preamble");
                    v12 = 0xc0103;
                    v3 = v2;
                    v4 = NULL;
                    v5 = v10;
                    v6 = NULL;
                    goto L_b18;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2790, "tls_construct_cke_psk_preamble");
                v13 = 0xc0100;
                v3 = v2;
                v5 = v10;
                v14 = 80;
            } else {
                sub_1411f1920();
                v15 = 2783;
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", v15, "tls_construct_cke_psk_preamble");
                v13 = 0xc0103;
                v3 = v2;
                v4 = NULL;
                v5 = v10;
                v6 = NULL;
                v14 = 80;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2777, "tls_construct_cke_psk_preamble");
            v14 = 40;
            v13 = 223;
            v3 = v2;
            v4 = NULL;
            v5 = 0;
            v6 = NULL;
        }
        sub_1411a0480(a1, v14, v13, 0);
        v7 = 0;
        goto L_b20;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2762, "tls_construct_cke_psk_preamble");
    v12 = 224;
    v3 = 0;
    v4 = NULL;
    v5 = 0;
    v6 = NULL;
L_b18:
    v16 = 80;
    sub_1411a0480(a1, v16, v12, 0);
    v7 = 0;
L_b20:
    sub_14000b700(local_248, v3);
    sub_14000b700(&local_358, 257);
    sub_1411e1820(v4, v3, "ssl\\statem\\statem_clnt.c", 2812) /* likely */;
    sub_1411e1820(v6, v5, "ssl\\statem\\statem_clnt.c", 2813) /* likely */;
    return v7;
}
