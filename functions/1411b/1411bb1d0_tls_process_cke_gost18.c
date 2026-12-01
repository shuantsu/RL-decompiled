/* tls_process_cke_gost18 @ 0x1411bb1d0
 * name: tls_process_cke_gost18 (string, likely)
 * source (likely, from 8 reporter calls): ssl\statem\statem_srvr.c:3217-3261
 * name from strings (likely, unique): "tls_process_cke_gost18" in ssl\statem\statem_srvr.c:3217-3261
 * 786 bytes, 20 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bb1e3 __chkstk
 *   0x1411bb20d sub_1411c7f50
 *   0x1411bb218 sub_1411f1920
 *   0x1411bb230 sub_1411f1a40
 *   0x1411bb244 sub_1411a0480
 *   0x1411bb258 sub_1411c7f80
 *   0x1411bb261 sub_1411f1920
 *   0x1411bb279 sub_1411f1a40
 *   0x1411bb28e sub_1411a0480
 *   0x1411bb2b7 sub_1411f1920
 *   0x1411bb2cf sub_1411f1a40
 *   0x1411bb2e4 sub_1411a0480
 *   0x1411bb2ff sub_141218e40
 *   0x1411bb30c sub_1411f1920
 *   0x1411bb324 sub_1411f1a40
 *   0x1411bb338 sub_1411a0480
 *   0x1411bb345 sub_1412232e0
 *   0x1411bb34e sub_1411f1920
 *   0x1411bb366 sub_1411f1a40
 *   0x1411bb37b sub_1411a0480
 *   0x1411bb3a9 sub_141218370
 *   0x1411bb3b2 sub_1411f1920
 *   0x1411bb3ca sub_1411f1a40
 *   0x1411bb3df sub_1411a0480
 *   0x1411bb404 sub_141218370
 *   0x1411bb40d sub_1411f1920
 *   0x1411bb425 sub_1411f1a40
 *   0x1411bb43a sub_1411a0480
 *   0x1411bb45a EVP_PKEY_decrypt
 *   0x1411bb463 sub_1411f1920
 *   0x1411bb47b sub_1411f1a40
 *   0x1411bb48e sub_1411a0480
 *   0x1411bb4a4 sub_1411c3100
 *   0x1411bb4b6 sub_141218840
 *   0x1411bb4c5 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5af50 "tls_process_cke_gost18"
 * interface:
 *   signature: i32@rax tls_process_cke_gost18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bb1d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb1d0_1) == 16, "");

struct s_1411bb1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_1411bb1d0_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411bb1d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb1d0_0) == 2472, "");

struct s_1411bb1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_14121a190_1 * */
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64; /* struct s_14121a190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb1d0_32) == 288, "");

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_1411bb1d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb1d0_33) == 1072, "");

struct s_141218370_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bb1d0 tls_process_cke_gost18 (786 bytes)
// likely: the result (heuristic)
int32_t tls_process_cke_gost18(struct s_1411bb1d0_0 *a1, struct s_1411bb1d0_1 *a2)
{
    uint32_t v1, v5, v7;
    struct s_1411bb1d0_32 *v2;
    struct s_14121a190_1 *v3;
    struct s_141218370_0 *v4;
    struct s_1411bb1d0_33 *v6;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t local_40[32];

    __chkstk();
    local_68 = 32;
    v1 = (uint32_t)sub_1411c7f50(a1);
    if (v1 != 0) {
        if ((int32_t)sub_1411c7f80(a1, local_60) > 0) {
            v2 = (struct s_1411bb1d0_32 *)a1->f0x890_64;
            v3 = (struct s_14121a190_1 *)v2->f0x118_64;
            if (v3 == NULL) {
                v3 = (struct s_14121a190_1 *)v2->f0xf0_64;
                if (v3 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3231, "tls_process_cke_gost18");
                    sub_1411a0480(a1, 80, 236, 0);
                    v4 = NULL;
                    v5 = 0;
                    sub_141218840(v4);
                    return v5;
                }
            }
            v6 = (struct s_1411bb1d0_33 *)a1->f0x9a0_64;
            v4 = (struct s_141218370_0 *)sub_141218e40(v6->f0x0_64, v3, v6->f0x428_64);
            if (v4 != NULL) {
                if ((int32_t)sub_1412232e0(v4) > 0) {
                    if ((int32_t)sub_141218370(v4, 0xffffffff, 1024, 8, 32, local_60) > 0) {
                        if ((int32_t)sub_141218370(v4, 0xffffffff, 1024, 12, v1, 0) > 0) {
                            if ((int32_t)EVP_PKEY_decrypt(v4, local_40, &local_68, a2->f0x0_64, a2->f0x8_64) > 0) {
                                v5 = (uint32_t)sub_1411c3100(a1, local_40, 32, 0) != 0;
                            } else {
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3261, "tls_process_cke_gost18");
                                sub_1411a0480(a1, 50, 147, 0);
                                v5 = 0;
                            }
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3254, "tls_process_cke_gost18");
                            sub_1411a0480(a1, 80, 274, 0);
                            v5 = 0;
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3248, "tls_process_cke_gost18");
                        sub_1411a0480(a1, 80, 274, 0);
                        v5 = 0;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3241, "tls_process_cke_gost18");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    v5 = 0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3237, "tls_process_cke_gost18");
                sub_1411a0480(a1, (uint32_t)((uint64_t)v4 + 80), 0xc0100, 0);
                v5 = 0;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3222, "tls_process_cke_gost18");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            v4 = NULL;
            v5 = 0;
        }
        sub_141218840(v4);
        v7 = v5;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3217, "tls_process_cke_gost18");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        v7 = 0;
    }
    return v7;
}
