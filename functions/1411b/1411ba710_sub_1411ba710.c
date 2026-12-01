/* sub_1411ba710 @ 0x1411ba710
 * source (likely, from 5 reporter calls): ssl\statem\statem_srvr.c:1258-2221
 * contains code of (likely; no name: none is this function's alone): ssl_check_srp_ext_ClientHello (ssl\statem\statem_srvr.c:1258-1268), tls_handle_status_request (ssl\statem\statem_srvr.c:2095), tls_post_process_client_hello (ssl\statem\statem_srvr.c:2204-2221)
 * 978 bytes, 54 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ba717 __chkstk
 *   0x1411ba727 tls_early_post_process_client_hello
 *   0x1411ba7af (indirect)
 *   0x1411ba7b5 sub_1411f1920
 *   0x1411ba7cd sub_1411f1a40
 *   0x1411ba7e3 sub_1411a0480
 *   0x1411ba82f sub_14119c4f0
 *   0x1411ba841 sub_1411c0840
 *   0x1411ba84b sub_1411f1920
 *   0x1411ba863 sub_1411f1a40
 *   0x1411ba879 sub_1411a0480
 *   0x1411ba89e tls_choose_sigalg
 *   0x1411ba8cd (indirect)
 *   0x1411ba959 (indirect)
 *   0x1411ba968 sub_1411f1920
 *   0x1411ba980 sub_1411f1a40
 *   0x1411ba996 sub_1411a0480
 *   0x1411ba9e7 tls_handle_alpn
 *   0x1411baa30 sub_1411f1920
 *   0x1411baa48 sub_1411f1a40
 *   0x1411baa5c sub_1411a0480
 *   0x1411baa71 sub_1411bdeb0
 *   0x1411baa7f sub_1411f1920
 *   0x1411baa97 sub_1411f1a40
 *   0x1411baab8 sub_1411a0480
 * structure: 33 ifs, 0 switches, 0 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ad38 "ssl_check_srp_ext_ClientHello"
 *   0x141f5adc8 "tls_handle_status_request"
 *   0x141f5adf8 "tls_post_process_client_hello"
 * interface:
 *   signature: i32@rax sub_1411ba710(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ba710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ba710_32 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[692];
    uint64_t f0x2e0_64; /* struct s_1411ba710_35 * */
    uint8_t _pad_0x2e8[160];
    uint64_t f0x388_64;
    uint8_t _pad_0x390[320];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[68];
    uint64_t f0x518_64; /* struct s_1411ec200_0 * */
    uint8_t _pad_0x520[880];
    uint64_t f0x890_64; /* pointer */
    uint8_t _pad_0x898[120];
    uint64_t f0x910_64; /* struct s_1411ba710_34 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[176];
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[16];
    uint32_t f0xa6c_32;
    uint8_t _pad_0xa70[16];
    uint64_t f0xa80_64;
    uint8_t _pad_0xa88[8];
    uint32_t f0xa90_32;
    uint8_t _pad_0xa94[316];
    uint64_t f0xbd0_64;
    uint8_t _pad_0xbd8[16];
    uint64_t f0xbe8_64;
    uint8_t _pad_0xbf0[80];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba710_0) == 3144, "");

struct s_1411ba710_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411ba710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba710_32) == 200, "");

struct s_1411ba710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba710_33) == 97, "");

struct s_1411ba710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[60];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba710_34) == 760, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ba710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba710_35) == 29, "");

// 0x1411ba710 sub_1411ba710 (978 bytes)
// likely: the result (heuristic)
int32_t sub_1411ba710(struct s_1411ba710_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v10, v11, v12, v15;
    struct s_1411ba710_32 *v2, *v7, *v18;
    int32_t v3, v8, v19, v21;
    void *v4, *v14, *v16;
    struct s_1411ec200_0 *v9;
    uint32_t v13, v17, v22;
    struct s_1411ba710_35 *v20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 != 3) {
        if (a2 != 4) {
            if (a2 == 5) goto L_b44;
            return 1;
        }
    } else {
        v1 = tls_early_post_process_client_hello(a1);
        if ((uint32_t)v1 == 0) {
            return 0;
        }
        if ((v1 >> 31) & 1) {
            return 3;
        }
    }
    if (a1->f0x4d0_32 != 0) {
        v2 = (struct s_1411ba710_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
            v3 = v2->f0x0_32;
            if (v3 >= 772 && v3 != 65536) goto L_b16;
        }
        a1->f0x2e0_64 = *(uint64_u *)(a1->f0x910_64 + 752);
        goto L_b28;
    }
    v4 = (void *)a1->f0x890_64;
    v5 = *(uint64_u *)(v4 + 440);
    if (v5 != 0) {
        v6 = ((fn_t)v5)(a1, *(uint64_u *)(v4 + 448)) /* likely */;
        if ((uint32_t)v6 == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2204, "tls_post_process_client_hello");
            sub_1411a0480(a1, 80, 377, 0);
            return 0;
        }
        if ((v6 >> 31) & 1) {
            a1->f0x28_32 = 4;
            return 4;
        }
        a1->f0x28_32 = 1;
    }
L_b16:
    v7 = (struct s_1411ba710_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v7->f0xc0_64 + 96) & 8) == 0) {
        v8 = v7->f0x0_32;
        if (v8 >= 772 && v8 != 65536) goto L_b22;
    }
    v9 = (struct s_1411ec200_0 *)sub_14119c4f0(a1);
    v10 = sub_1411c0840(a1, a1->f0x518_64, v9);
    if (v10 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2221, "tls_post_process_client_hello");
        sub_1411a0480(a1, 40, 193, 0);
        return 0;
    }
    a1->f0x2e0_64 = v10;
L_b22:
    if (a1->f0x4d0_32 == 0) {
        if ((uint32_t)tls_choose_sigalg(a1, 1) == 0) {
            return 0;
        }
        v11 = a1->f0xc40_64;
        if (v11 != 0) {
            v12 = ((fn_t)v11)(a1, (*(uint8_t *)(a1->f0x2e0_64 + 28) & 6) != 0) /* likely */;
            *(uint32_u *)(a1->f0x910_64 + 688) = v12;
        }
        if (*(uint32_u *)(a1->f0x910_64 + 688) != 0) {
            a1->f0xa90_32 = 0;
        }
    }
L_b28:
    v13 = a1->f0xa58_32;
    a1->f0xa6c_32 = 0;
    if (v13 != -1) {
        v14 = (void *)a1->f0x9a0_64;
        if (v14 != NULL) {
            if (*(uint64_u *)(v14 + 584) != 0) {
                v15 = a1->f0x388_64;
                if (v15 != 0) {
                    *(uint64_u *)a1->f0x890_64 = v15;
                    v16 = (void *)a1->f0x9a0_64;
                    v17 = (uint32_t)VTCALL(v16, 73)(a1, *(uint64_u *)(v16 + 592)) /* likely */;
                    if (v17 == 0) {
                        if (a1->f0xa80_64 != 0) {
                            a1->f0xa6c_32 = 1;
                        }
                    } else {
                        if (v17 != 3) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2095, "tls_handle_status_request");
                            sub_1411a0480(a1, 80, 226, 0);
                            return 0;
                        }
                        a1->f0xa6c_32 = 0;
                    }
                }
            }
        }
    }
    v18 = (struct s_1411ba710_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v18->f0xc0_64 + 96) & 8) == 0) {
        v19 = v18->f0x0_32;
        if (v19 >= 772 && v19 != 65536) goto L_b44;
    }
    if ((uint32_t)tls_handle_alpn(a1) == 0) {
        return 0;
    }
L_b44:
    v20 = (struct s_1411ba710_35 *)a1->f0x2e0_64;
    shadow_1 = 112;
    if ((v20->f0x1c_8 & 0x20) == 0) {
        return 1;
    }
    if (a1->f0xbd0_64 == 0) {
        return 1;
    }
    if (a1->f0xbe8_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1258, "ssl_check_srp_ext_ClientHello");
        sub_1411a0480(a1, 115, 223, 0);
        return 0;
    }
    v21 = (uint32_t)sub_1411bdeb0(a1, &shadow_1);
    if (v21 < 0) {
        a1->f0x28_32 = 4;
        return 5;
    }
    if (v21 != 2) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1268, "ssl_check_srp_ext_ClientHello");
    v22 = shadow_1;
    sub_1411a0480(a1, v22, v22 == 115 ? (uint32_t)223 : 226, 0);
    return 0;
}
