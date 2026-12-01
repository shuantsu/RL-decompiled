/* tls_process_cke_gost @ 0x1411baef0
 * name: tls_process_cke_gost (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\statem_srvr.c:3133-3137
 * name from strings (likely, unique): "tls_process_cke_gost" in ssl\statem\statem_srvr.c:3133-3137
 * 731 bytes, 34 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411baefd __chkstk
 *   0x1411baf7a sub_141218e40
 *   0x1411baf87 sub_1411f1920
 *   0x1411baf9f sub_1411f1a40
 *   0x1411bafb3 sub_1411a0480
 *   0x1411bafc2 sub_1412232e0
 *   0x1411bafcb sub_1411f1920
 *   0x1411bafe3 sub_1411f1a40
 *   0x1411baff8 sub_1411a0480
 *   0x1411bb01a sub_141200540
 *   0x1411bb02a sub_14120b7a0
 *   0x1411bb033 sub_1411e87e0
 *   0x1411bb052 sub_14121fb80
 *   0x1411bb06f sub_14121edf0
 *   0x1411bb0a4 sub_1411f1920
 *   0x1411bb0bc sub_1411f1a40
 *   0x1411bb0eb EVP_PKEY_decrypt
 *   0x1411bb0f4 sub_1411f1920
 *   0x1411bb10f sub_1411c3100
 *   0x1411bb134 sub_141218370
 *   0x1411bb14b sub_1411f1920
 *   0x1411bb15a sub_1411f1920
 *   0x1411bb172 sub_1411f1a40
 *   0x1411bb188 sub_1411a0480
 *   0x1411bb190 sub_141218840
 *   0x1411bb19f sub_14121f720
 *   0x1411bb1b6 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5af38 "tls_process_cke_gost"
 * globals:
 *   0x141f5ab70 g_141f5ab70 arg
 * interface:
 *   signature: i32@rax tls_process_cke_gost(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411baef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[616];
    uint64_t f0x2e0_64; /* struct s_1411baef0_32 * */
    uint8_t _pad_0x2e8[1448];
    uint64_t f0x890_64; /* struct s_1411baef0_33 * */
    uint8_t _pad_0x898[120];
    uint64_t f0x910_64; /* struct s_1411baef0_35 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411baef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baef0_0) == 2472, "");

struct s_1411baef0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baef0_1) == 16, "");

struct s_1411baef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baef0_32) == 36, "");

struct s_1411baef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14121a190_1 * */
    uint8_t _pad_0xd0[32];
    uint64_t f0xf0_64; /* struct s_14121a190_1 * */
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64; /* struct s_14121a190_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baef0_33) == 288, "");

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_1411baef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baef0_34) == 1072, "");

struct s_14120b7c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411baef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141200540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baef0_35) == 704, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_14120b7c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411baef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411baef0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baef0_36) == 16, "");

struct s_1411baef0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411baef0_37) == 16, "");

// 0x1411baef0 tls_process_cke_gost (731 bytes)
// likely: the result (heuristic)
int32_t tls_process_cke_gost(struct s_1411baef0_0 *a1, struct s_1411baef0_1 *a2)
{
    struct s_1411baef0_32 *v1;
    int8_t v2;
    struct s_14121a190_1 *v3;
    struct s_1411baef0_33 *v4, *v5;
    struct s_1411baef0_34 *v6;
    struct s_14120b7c0_0 *v7;
    struct s_14120b7c0_1 *v8;
    int64_t v9;
    void *v10;
    uint64_t v11, v12, v15, v16, v17, v18, v19, v21, v22;
    uint32_t v13, v23;
    struct s_1411baef0_36 *v14;
    struct s_1411baef0_37 *v20;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    __chkstk();
    v1 = (struct s_1411baef0_32 *)a1->f0x2e0_64;
    local_50 = 32;
    v2 = v1->f0x20_32;
    if (v2 > -1) {
        if ((v2 & 0x20) == 0) {
            v3 = NULL;
        } else {
            v4 = (struct s_1411baef0_33 *)a1->f0x890_64;
            v3 = (struct s_14121a190_1 *)v4->f0xc8_64;
        }
    } else {
        v5 = (struct s_1411baef0_33 *)a1->f0x890_64;
        v3 = (struct s_14121a190_1 *)v5->f0x118_64;
        if (v3 == NULL) {
            v3 = (struct s_14121a190_1 *)v5->f0xf0_64;
            if (v3 == NULL) {
                v3 = (struct s_14121a190_1 *)v5->f0xc8_64;
            }
        }
    }
    v6 = (struct s_1411baef0_34 *)a1->f0x9a0_64;
    v7 = (struct s_14120b7c0_0 *)sub_141218e40(v6->f0x0_64, v3, v6->f0x428_64);
    if (v7 != NULL) {
        if ((int32_t)sub_1412232e0(v7) > 0) {
            v8 = (struct s_14120b7c0_1 *)sub_141200540(*(uint64_u *)(a1->f0x910_64 + 696));
            if (v8 != NULL) {
                if ((int32_t)sub_14120b7a0(v7, v8) <= 0) {
                    sub_1411e87e0();
                }
            }
            v9 = a2->f0x8_32;
            local_58 = a2->f0x0_64;
            v10 = (void *)sub_14121fb80(0, &local_58, v9, &g_141f5ab70);
            if (v10 == NULL) {
                sub_1411f1920();
                v11 = 3159;
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v11, "tls_process_cke_gost");
                v12 = 50;
                sub_1411a0480(a1, v12, 147, 0);
                v13 = 0;
            } else {
                v14 = *(ptr_u *)v10;
                if (v14 == NULL) {
                    sub_1411f1920();
                    v15 = 3159;
                } else {
                    if ((uint32_t)sub_14121edf0(v14) == 16) {
                        v16 = local_58;
                        v17 = a2->f0x8_64;
                        v18 = v16 - a2->f0x0_64;
                        if (v17 < v18) {
                            sub_1411f1920();
                            v19 = 3164;
                        } else {
                            a2->f0x0_64 = v16;
                            a2->f0x8_64 = v17 - v18;
                            if (v17 == v18) {
                                v20 = *(ptr_u *)(*(uint64_u *)v10 + 8);
                                if ((int32_t)EVP_PKEY_decrypt(v7, local_48, &local_50, v20->f0x8_64, (int64_t)(int32_t)v20->f0x0_32) <= 0) {
                                    sub_1411f1920();
                                    v15 = 3178;
                                    goto L_b29;
                                }
                                if ((uint32_t)sub_1411c3100(a1, local_48, 32, 0) == 0) {
                                    v13 = 0;
                                    goto L_b31;
                                }
                                if ((int32_t)sub_141218370(v7, 0xffffffff, 0xffffffff, 2, 2, 0) >= 1) {
                                    a1->f0x74_32 = 1;
                                }
                                v13 = 1;
                                goto L_b31;
                            }
                            sub_1411f1920();
                            v19 = 3169;
                        }
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", v19, "tls_process_cke_gost");
                        v21 = 80;
                        sub_1411a0480(a1, v21, 147, 0);
                        v13 = 0;
                        goto L_b31;
                    }
                    sub_1411f1920();
                    v15 = 3159;
                }
            L_b29:
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", v15, "tls_process_cke_gost");
                v22 = 50;
                sub_1411a0480(a1, v22, 147, 0);
                v13 = 0;
            }
        L_b31:
            sub_141218840(v7);
            sub_14121f720(v10, &g_141f5ab70);
            v23 = v13;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3137, "tls_process_cke_gost");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            v23 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3133, "tls_process_cke_gost");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v7 + 80), 0xc0100, 0);
        v23 = 0;
    }
    return v23;
}
