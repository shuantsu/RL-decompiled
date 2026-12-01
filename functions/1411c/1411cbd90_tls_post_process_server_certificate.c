/* tls_post_process_server_certificate @ 0x1411cbd90
 * name: tls_post_process_server_certificate (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\statem_clnt.c:1888-1918
 * name from strings (likely, unique): "tls_post_process_server_certificate" in ssl\statem\statem_clnt.c:1888-1918
 * 600 bytes, 25 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cbd97 __chkstk
 *   0x1411cbdbd ssl_verify_cert_chain
 *   0x1411cbde4 sub_1411f1920
 *   0x1411cbdfc sub_1411f1a40
 *   0x1411cbe07 sub_1411b1fd0
 *   0x1411cbe1a sub_1411a0480
 *   0x1411cbe31 sub_1411e87e0
 *   0x1411cbe46 sub_1411ec790
 *   0x1411cbe51 sub_141200540
 *   0x1411cbe65 sub_1411fb430
 *   0x1411cbe7a sub_1411a6d00
 *   0x1411cbe87 sub_1411f1920
 *   0x1411cbe9f sub_1411f1a40
 *   0x1411cbee4 sub_1411f1920
 *   0x1411cbefc sub_1411f1a40
 *   0x1411cbf1f sub_1411e7f20
 *   0x1411cbf27 sub_1411e82c0
 *   0x1411cbf85 sub_14119e4c0
 *   0x1411cbfa3 sub_1411f1920
 *   0x1411cbfbb sub_1411f1a40
 *   0x1411cbfd1 sub_1411a0480
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61eb8 "tls_post_process_server_certificate"
 * interface:
 *   signature: i32@rax tls_post_process_server_certificate(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cbd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411cbd90_34 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[692];
    uint64_t f0x2e0_64; /* struct s_1411cbd90_36 * */
    uint8_t _pad_0x2e8[1576];
    uint64_t f0x910_64; /* struct s_1411cbd90_32 * */
    uint8_t _pad_0x918[72];
    uint32_t f0x960_32;
    uint8_t _pad_0x964[76];
    uint32_t f0x9b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cbd90_0) == 2484, "");

struct s_1411cbd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_1411e82c0_0 * */
    uint64_t f0x2c0_64; /* struct s_1411ec790_0 * */
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cbd90_32) == 716, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cbd90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cbd90_33) == 8, "");

struct s_1411cbd90_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411cbd90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cbd90_34) == 200, "");

struct s_1411cbd90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cbd90_35) == 97, "");

struct s_1411cbd90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cbd90_36) == 36, "");

// 0x1411cbd90 tls_post_process_server_certificate (600 bytes)
// likely: the result (heuristic)
int32_t tls_post_process_server_certificate(struct s_1411cbd90_0 *a1)
{
    int32_t v1, v9, v11;
    uint64_t v2, v6, v7;
    struct s_1411e82c0_0 *v3;
    struct s_1411fb330_0 *v4;
    struct s_1411cbd90_33 *v5;
    struct s_1411cbd90_34 *v8, *v10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x28_32 == 8) {
        a1->f0x28_32 = 1;
    }
    v1 = (uint32_t)ssl_verify_cert_chain(a1, *(uint64_u *)(a1->f0x910_64 + 704));
    if (v1 >= 1 && a1->f0x28_32 == 8) {
        return 3;
    }
    if (a1->f0x960_32 != 0 && v1 <= 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1888, "tls_post_process_server_certificate");
        v2 = sub_1411b1fd0(a1->f0x9b0_32);
        sub_1411a0480(a1, (uint32_t)v2, 134, 0);
        return 0;
    }
    sub_1411e87e0();
    v3 = (struct s_1411e82c0_0 *)sub_1411ec790(*(uint64_u *)(a1->f0x910_64 + 704), 0);
    v4 = (struct s_1411fb330_0 *)sub_141200540(v3);
    if (v4 != NULL) {
        if ((uint32_t)sub_1411fb430(v4) == 0) {
            v5 = (struct s_1411cbd90_33 *)sub_1411a6d00(v4, shadow_0);
            if (v5 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1908, "tls_post_process_server_certificate");
                v6 = 47;
                v7 = 247;
                sub_1411a0480(a1, v6, v7, 0);
                return 0;
            }
            v8 = (struct s_1411cbd90_34 *)a1->f0x8_64;
            if ((*(uint8_t *)(v8->f0xc0_64 + 96) & 8) == 0) {
                v9 = v8->f0x0_32;
                if (v9 >= 772 && v9 != 65536) goto L_1411cbf11;
            }
            if ((v5->f0x4_32 & *(uint32_u *)(a1->f0x2e0_64 + 32)) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1918, "tls_post_process_server_certificate");
                v6 = 47;
                v7 = 383;
                sub_1411a0480(a1, v6, v7, 0);
                return 0;
            }
        L_1411cbf11:
            sub_1411e7f20(*(uint64_u *)(a1->f0x910_64 + 696));
            sub_1411e82c0(v3);
            *(ptr_u *)(a1->f0x910_64 + 696) = v3;
            *(uint32_u *)(a1->f0x910_64 + 712) = a1->f0x9b0_32;
            v10 = (struct s_1411cbd90_34 *)a1->f0x8_64;
            if ((*(uint8_t *)(v10->f0xc0_64 + 96) & 8) == 0) {
                v11 = v10->f0x0_32;
                if (v11 >= 772 && v11 != 65536) {
                    if ((uint32_t)sub_14119e4c0(a1, (void *)a1 + 2200, 64, (void *)a1 + 2264) == 0) {
                        return 0;
                    }
                }
            }
            return 2;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1903, "tls_post_process_server_certificate");
    v6 = 80;
    v7 = 239;
    sub_1411a0480(a1, v6, v7, 0);
    return 0;
}
