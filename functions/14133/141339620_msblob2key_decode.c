/* msblob2key_decode @ 0x141339620
 * name: msblob2key_decode (string, likely)
 * source (likely, from 8 reporter calls): providers\implementations\encode_decode\decode_msblob2key.c:100-197
 * name from strings (likely, unique): "msblob2key_decode" in providers\implementations\encode_decode\decode_msblob2key.c:100-129
 * 1131 bytes, 38 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141339635 __chkstk
 *   0x14133967b sub_14133bbf0
 *   0x1413396b8 sub_1411e3390
 *   0x1413396c2 sub_1411f1920
 *   0x1413396da sub_1411f1a40
 *   0x1413396e9 sub_1411f1b40
 *   0x1413396f3 sub_1411e9000
 *   0x141339729 ossl_do_blob_header
 *   0x141339730 sub_1411e8dd0
 *   0x141339769 sub_14134be90
 *   0x141339777 sub_1411f1920
 *   0x14133978f sub_1411f1a40
 *   0x14133979f sub_1411f1b40
 *   0x1413397b9 sub_1411e16d0
 *   0x1413397c6 sub_1411f1920
 *   0x1413397dc sub_1411f1a40
 *   0x1413397ec sub_1411f1b40
 *   0x141339804 sub_1411e3390
 *   0x14133980d sub_1411f1920
 *   0x141339825 sub_1411f1a40
 *   0x141339834 sub_1411f1b40
 *   0x141339885 (indirect)
 *   0x1413398a5 (indirect)
 *   0x1413398c3 sub_1411e1720
 *   0x1413398cb sub_1411e2750
 *   0x1413398f9 sub_141215320
 *   0x14133992e sub_141215590
 *   0x141339962 sub_1412153d0
 *   0x141339985 sub_141215300
 *   0x1413399ac (indirect)
 *   0x1413399b4 sub_1411e2750
 *   0x1413399c9 sub_1411e1720
 *   0x1413399d7 (indirect)
 *   0x1413399ec __security_check_cookie
 *   0x141339a49 sub_1412667d0
 *   0x141339a6d (indirect)
 * structure: 19 ifs, 0 switches, 0 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f85f90 "data-type"
 *   0x141f85ff8 "reference"
 *   0x141f8cb14 "type"
 *   0x141ffc210 "providers\\implementations\\encode_decode\\decode_msblob2key.c"
 *   0x141ffc250 "msblob2key_decode"
 * interface:
 *   signature: i64@rax msblob2key_decode(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141339620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint64_t f0x8_64; /* struct s_141339620_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339620_0) == 20, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_141339620_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339620_32) == 56, "");

struct s_141339620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339620_33) == 40, "");

struct s_141339620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339620_34) == 40, "");

struct s_141339620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339620_35) == 40, "");

struct s_141339620_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339620_36) == 40, "");

// 0x141339620 msblob2key_decode (1131 bytes)
// likely: the result (heuristic)
uint64_t msblob2key_decode(struct s_141339620_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v4, v9, v10, v14, v15, v16, v18, v19, v20, v21, v22, v23, v29;
    struct s_14133b960_0 *v2;
    struct s_141176570_0 *v3;
    struct s_141339620_32 *v5, *v17, *v25;
    uint32_t v6, v7, v11, v13;
    bool v8, v12;
    struct s_141339620_33 *v24;
    struct s_141339620_34 *v26;
    struct s_141339620_35 *v27;
    struct s_141339620_36 *v28;
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint8_t local_144[4];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint128_t local_d0;
    uint128_t local_c0;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint64_t local_60;
    uint8_t local_58[16];

    __chkstk();
    v1 = a6;
    v2 = (struct s_14133b960_0 *)a1->f0x0_64;
    local_138 = a5;
    local_140 = a7;
    *(uint64_u *)local_168 = a4;
    v3 = (struct s_141176570_0 *)sub_14133bbf0(v2, a2);
    local_148 = 0xffffffff;
    local_160 = 0xffffffff;
    local_158 = 0;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if ((uint32_t)sub_1411e3390(v3, local_58, 16) == 16) {
        sub_1411e9000();
        local_150 = (uint64_t)local_58;
        v4 = ossl_do_blob_header(&local_150, 16, local_144, &local_15c, &local_148, &local_160);
        sub_1411e8dd0();
        if ((int32_t)v4 >= 1) {
            v5 = (struct s_141339620_32 *)a1->f0x8_64;
            v6 = local_148;
            a1->f0x10_32 = a3;
            v7 = v5->f0x0_32;
            if (v6 == 0) {
                v8 = v7 == 6;
            } else {
                v8 = v7 == 116;
            }
            if (v8) {
                v9 = sub_14134be90(local_15c, v6, local_160);
                if ((uint32_t)v9 < 0x19001) {
                    v10 = sub_1411e16d0((uint32_t)v9);
                    if (v10 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\encode_decode\\decode_msblob2key.c", (uint32_t)(v10 + 124), "msblob2key_decode");
                        sub_1411f1b40((uint32_t)(v10 + 9), 0xc0100, 0) /* likely */;
                        v11 = 0;
                        goto L_b30;
                    }
                    local_150 = v10;
                    if ((uint32_t)sub_1411e3390(v3, v10, (uint32_t)v9) == (uint32_t)v9) {
                        v12 = a3 == 0;
                        if (v12 || ((uint8_t)a3 & 1) != 0) {
                            v13 = local_160;
                            if (v13 != 0) {
                                v14 = v13;
                                v15 = local_158;
                            } else if (*(uint64_u *)(a1->f0x8_64 + 24) == 0) {
                                v14 = v13;
                                v15 = local_158;
                            } else {
                                v16 = local_140;
                                local_130 = 0;
                                local_128 = 0;
                                local_120 = 0;
                                local_118 = 0;
                                local_110 = 0;
                                local_108 = 0;
                                if ((uint32_t)sub_1412667d0(&local_130, v1, v16) == 0) {
                                    v11 = 0;
                                    goto L_b30;
                                }
                                v17 = (struct s_141339620_32 *)a1->f0x8_64;
                                v18 = local_160;
                                v19 = local_15c;
                                local_150 = v10;
                                v15 = ((fn_t)v17->f0x18_64)(&local_150, v19, v18) /* likely */;
                                local_158 = v15;
                                if (a3 != 0) {
                                    v20 = v15;
                                    goto L_b24;
                                }
                                v14 = local_160;
                            }
                        } else {
                            v14 = local_160;
                            v15 = local_158;
                        }
                        if (v15 == 0) {
                            if ((!v12 && ((uint8_t)a3 & 2) == 0) || (uint32_t)v14 == 0) goto L_b27;
                            v21 = a1->f0x8_64 + 32;
                            if (*(uint64_u *)v21 == 0) goto L_b27;
                            v22 = local_15c;
                            local_150 = v10;
                            v15 = ((fn_t)*(uint64_u *)v21)(&local_150, v22, v14) /* likely */;
                            local_158 = v15;
                            v20 = v15;
                        L_b24:
                            if (v15 == 0) goto L_b27;
                            v15 = v20;
                        }
                        v23 = *(uint64_u *)(a1->f0x8_64 + 40);
                        if (v23 != 0) {
                            ((fn_t)v23)(v15, a1) /* likely */;
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\encode_decode\\decode_msblob2key.c", 129, "msblob2key_decode");
                        sub_1411f1b40(9, 123, 0) /* likely */;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\encode_decode\\decode_msblob2key.c", 119, "msblob2key_decode");
                    sub_1411f1b40(9, 128, 0) /* likely */;
                }
            }
        }
    L_b27:
        a4 = *(uint64_u *)local_168;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\decode_msblob2key.c", 100, "msblob2key_decode");
        sub_1411f1b40(9, 123, 0) /* likely */;
    }
    sub_1411e1720();
    sub_1411e2750(v3);
    if (local_158 == 0) {
        v3 = NULL;
        v11 = 1;
    } else {
        *(uint32_u *)local_168 = 2;
        v24 = (struct s_141339620_33 *)sub_141215320(&local_130, "type", local_168);
        v25 = (struct s_141339620_32 *)a1->f0x8_64;
        local_f8 = *(uint128_u *)v24;
        local_e8 = *(uint128_u *)((void *)v24 + 16);
        local_d8 = v24->f0x20_64;
        v26 = (struct s_141339620_34 *)sub_141215590(&local_130, "data-type", v25->f0x8_64, 0);
        local_d0 = *(uint128_u *)v26;
        local_c0 = *(uint128_u *)((void *)v26 + 16);
        local_b0 = v26->f0x20_64;
        v27 = (struct s_141339620_35 *)sub_1412153d0(&local_130, "reference", &local_158, 8);
        local_a8 = *(uint128_u *)v27;
        local_98 = *(uint128_u *)((void *)v27 + 16);
        local_88 = v27->f0x20_64;
        v28 = (struct s_141339620_36 *)sub_141215300(&local_130);
        v29 = local_138;
        local_80 = *(uint128_u *)v28;
        local_70 = *(uint128_u *)((void *)v28 + 16);
        local_60 = v28->f0x20_64;
        v11 = (uint32_t)((fn_t)a4)(&local_f8, v29, &local_158, 8) /* likely */;
        v3 = NULL;
    }
L_b30:
    sub_1411e2750(v3);
    sub_1411e1720();
    ((fn_t)*(uint64_u *)(a1->f0x8_64 + 48))(local_158) /* likely */;
    return v11;
}
