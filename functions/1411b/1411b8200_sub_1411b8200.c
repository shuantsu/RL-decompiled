/* sub_1411b8200 @ 0x1411b8200
 * source (likely, from 4 reporter calls): ssl\statem\statem_srvr.c:3941-3946
 * contains code of (likely; no name: none is this function's alone): tls_construct_new_session_ticket (ssl\statem\statem_srvr.c:3946)
 * 1138 bytes, 45 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b8211 __chkstk
 *   0x1411b826d sub_1411a51e0
 *   0x1411b8278 sub_1411f3b90
 *   0x1411b8281 sub_1411f1920
 *   0x1411b8299 sub_1411f1a40
 *   0x1411b82ae sub_1411a0480
 *   0x1411b82bd __security_check_cookie
 *   0x1411b82f5 sub_1411a2850
 *   0x1411b8309 sub_1411a14d0
 *   0x1411b831f ssl_generate_session_id
 *   0x1411b833e sub_141203d00
 *   0x1411b8347 sub_1411f1920
 *   0x1411b83fe tls13_hkdf_expand
 *   0x1411b8418 _time64 (import)
 *   0x1411b8436 sub_1411a2800
 *   0x1411b8464 sub_1411e1720
 *   0x1411b8484 sub_1411edb30
 *   0x1411b84b6 sub_1411f1920
 *   0x1411b84ce sub_1411f1a40
 *   0x1411b851a (indirect)
 *   0x1411b8520 sub_1411f1920
 *   0x1411b858d create_ticket_prequel
 *   0x1411b85b2 sub_1412057f0
 *   0x1411b85be sub_1412051a0
 *   0x1411b85c7 sub_1411f1920
 *   0x1411b85e8 construct_stateless_ticket
 *   0x1411b862e tls_construct_extensions
 *   0x1411b8663 sub_14119ee60
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5abd0 "resumption"
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5b030 "construct_stateful_ticket"
 *   0x141f5b050 "tls_construct_new_session_ticket"
 * interface:
 *   signature: i32@rax sub_1411b8200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b8200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b8200_32 * */
    uint8_t _pad_0x10[1144];
    uint64_t f0x488_64;
    uint64_t f0x490_64;
    uint8_t _pad_0x498[56];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411b8200_34 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[56];
    uint64_t f0x9e0_64;
    uint8_t _pad_0x9e8[172];
    uint32_t f0xa94_32;
    uint8_t _pad_0xa98[232];
    uint64_t f0xb80_64; /* pointer */
    uint8_t _pad_0xb88[4264];
    uint32_t f0x1c30_32;
    uint8_t _pad_0x1c34[52];
    uint64_t f0x1c68_64;
    uint64_t f0x1c70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8200_0) == 7288, "");

struct s_141205100_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b8200_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b8200_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8200_32) == 200, "");

struct s_1411b8200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8200_33) == 97, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b8200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[576];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[128];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[92];
    uint32_t f0x33c_32;
    uint32_t f0x340_32;
    uint8_t _pad_0x344[4];
    uint64_t f0x348_64;
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8200_34) == 856, "");

// 0x1411b8200 sub_1411b8200 (1138 bytes)
// likely: the result (heuristic)
int32_t sub_1411b8200(struct s_1411b8200_0 *a1, struct s_141205100_0 *a2)
{
    void *v1, *v8, *v12, *v19, *v25;
    struct s_1411b8200_32 *v2, *v20, *v26;
    uint64_t v3, v7, v9, v10, v11, v13, v14, v15, v17, v18, v24;
    int32_t v4, v6, v21, v27, v28;
    struct s_1411f3af0_0 *v5;
    struct s_1411b8200_34 *v16, *v23;
    uint32_t v22;
    uint32_t local_48;
    uint8_t local_40;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3d;
    uint8_t local_3c;
    uint8_t local_3b;
    uint8_t local_3a;
    uint8_t local_39;

    __chkstk();
    v1 = (void *)a1->f0xb80_64;
    local_48 = 0;
    v2 = (struct s_1411b8200_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) != 0) {
        v3 = 0;
    } else {
        v4 = v2->f0x0_32;
        if (v4 < 772 || v4 == 65536) {
            v3 = 0;
        } else {
            v5 = (struct s_1411f3af0_0 *)sub_1411a51e0(a1);
            v6 = (uint32_t)sub_1411f3b90(v5);
            if (v6 <= -1) {
                sub_1411f1920();
                v7 = 3887;
                v8 = (void *)"tls_construct_new_session_ticket";
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v7, v8);
                v9 = 0xc0103;
                sub_1411a0480(a1, 80, v9, 0);
                return 0;
            }
            if (a1->f0x1c68_64 != 0 || a1->f0x4d0_32 != 0) {
                v10 = sub_1411a2850(a1->f0x910_64, 0);
                if (v10 == 0) {
                    return 0;
                }
                sub_1411a14d0(a1->f0x910_64);
                a1->f0x910_64 = v10;
            }
            if ((uint32_t)ssl_generate_session_id(a1, a1->f0x910_64) == 0) {
                return 0;
            }
            if ((int32_t)sub_141203d00(*(uint64_u *)a1->f0x9a0_64, &local_48, 4, 0) /* likely */ <= 0) {
                sub_1411f1920();
                v11 = 3915;
                v12 = (void *)"tls_construct_new_session_ticket";
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v11, v12);
                v9 = 0xc0103;
                sub_1411a0480(a1, 80, v9, 0);
                return 0;
            }
            *(uint32_u *)(a1->f0x910_64 + 828) = local_48;
            v13 = a1->f0x1c70_64;
            local_39 = v13;
            local_3a = (uint8_t)(v13 >> 8);
            local_3b = (uint8_t)(v13 >> 16);
            local_3c = (uint8_t)(v13 >> 24);
            local_3d = (uint8_t)(v13 >> 32);
            local_3e = (uint8_t)(v13 >> 40);
            local_3f = (uint8_t)(v13 >> 48);
            local_40 = (uint8_t)(v13 >> 56);
            if ((uint32_t)tls13_hkdf_expand(a1, v5, (void *)a1 + 1532, "resumption", 10, &local_40, 8, a1->f0x910_64 + 80, (int64_t)v6, 1) == 0) {
                return 0;
            }
            *(uint64_u *)(a1->f0x910_64 + 8) = v6;
            v14 = _time64(0) /* likely */;
            *(uint64_u *)(a1->f0x910_64 + 728) = v14;
            sub_1411a2800(a1->f0x910_64);
            if (a1->f0x488_64 != 0) {
                sub_1411e1720();
                v15 = sub_1411edb30(a1->f0x488_64, a1->f0x490_64, "ssl\\statem\\statem_srvr.c", 3943) /* likely */;
                *(uint64_u *)(a1->f0x910_64 + 840) = v15;
                v16 = (struct s_1411b8200_34 *)a1->f0x910_64;
                if (v16->f0x348_64 == 0) {
                    v16->f0x350_64 = 0;
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3946, "tls_construct_new_session_ticket");
                    v9 = 0xc0100;
                    sub_1411a0480(a1, 80, v9, 0);
                    return 0;
                }
                v16->f0x350_64 = a1->f0x490_64;
            }
            *(uint32_u *)(a1->f0x910_64 + 832) = a1->f0x1c30_32;
            v3 = local_48;
        }
    }
    v17 = *(uint64_u *)(v1 + 992);
    if (v17 != 0) {
        if ((uint32_t)((fn_t)v17)(a1, *(uint64_u *)(v1 + 1008), v3) /* likely */ == 0) {
            sub_1411f1920();
            v18 = 3956;
            v19 = (void *)"tls_construct_new_session_ticket";
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", v18, v19);
            v9 = 0xc0103;
            sub_1411a0480(a1, 80, v9, 0);
            return 0;
        }
        v3 = local_48;
    }
    v20 = (struct s_1411b8200_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v20->f0xc0_64 + 96) & 8) == 0) {
        v21 = v20->f0x0_32;
        if (v21 >= 772 && v21 != 65536) {
            v22 = a1->f0x9e0_64;
            if ((v22 >> 14) & 1 || (a1->f0x1c30_32 != 0 && !((v22 >> 24) & 1))) {
                if ((uint32_t)create_ticket_prequel(a1, a2, v3, &local_40) == 0) {
                    return 0;
                }
                v23 = (struct s_1411b8200_34 *)a1->f0x910_64;
                if ((uint32_t)sub_1412057f0(a2, (void *)v23 + 600, v23->f0x250_64) != 0) {
                    if ((uint32_t)sub_1412051a0(a2) != 0) goto L_b37;
                }
                sub_1411f1920();
                v24 = 3860;
                v25 = (void *)"construct_stateful_ticket";
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v24, v25);
                v9 = 0xc0103;
                sub_1411a0480(a1, 80, v9, 0);
                return 0;
            }
        }
    }
    if ((uint32_t)construct_stateless_ticket(a1, a2, v3, &local_40) == 0) {
        return 0;
    }
L_b37:
    v26 = (struct s_1411b8200_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v26->f0xc0_64 + 96) & 8) != 0) {
        return 1;
    }
    v27 = v26->f0x0_32;
    if (v27 < 772 || v27 == 65536) {
        return 1;
    }
    if ((uint32_t)tls_construct_extensions(a1, a2, 8192, 0, 0) == 0) {
        return 0;
    }
    a1->f0x1c68_64 = a1->f0x1c68_64 + 1;
    a1->f0x1c70_64 = a1->f0x1c70_64 + 1;
    v28 = a1->f0xa94_32;
    if (v28 >= 1) {
        a1->f0xa94_32 = v28 - 1;
    }
    sub_14119ee60(a1, 2);
    return 1;
}
