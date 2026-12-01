/* sub_14134ad80 @ 0x14134ad80
 * source (likely, from 4 reporter calls): crypto\pem\pvkfmt.c:579-711
 * contains code of (likely; no name: none is this function's alone): do_i2b (crypto\pem\pvkfmt.c:580), check_bitlen_rsa (crypto\pem\pvkfmt.c:660), check_bitlen_dsa (crypto\pem\pvkfmt.c:711)
 * 1511 bytes, 48 blocks, 412 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134ad9d __chkstk
 *   0x14134adc0 sub_1411fb330
 *   0x14134add0 sub_141238f70
 *   0x14134ade4 sub_14121d780
 *   0x14134aded sub_141214820
 *   0x14134adfe sub_1412b6a20
 *   0x14134ae08 sub_1412b6d90
 *   0x14134ae3e sub_14121d780
 *   0x14134ae47 sub_141214820
 *   0x14134ae6c sub_14121d760
 *   0x14134ae80 sub_14121d730
 *   0x14134ae89 sub_141214820
 *   0x14134aea2 sub_141214820
 *   0x14134aebb sub_141214820
 *   0x14134aed4 sub_141214820
 *   0x14134aeed sub_141214820
 *   0x14134af02 sub_1411f1920
 *   0x14134af1a sub_1411f1a40
 *   0x14134af29 sub_1411f1b40
 *   0x14134af42 sub_1411fb330
 *   0x14134af52 sub_1411fa590
 *   0x14134af7d sub_141239250
 *   0x14134af8d sub_1412397c0
 *   0x14134af96 sub_141214820
 *   0x14134afa5 sub_141214820
 *   0x14134afb5 sub_141214820
 *   0x14134afc7 sub_141214820
 *   0x14134afdc sub_141214820
 *   0x14134aff0 sub_1411f1920
 *   0x14134b008 sub_1411f1a40
 *   0x14134b017 sub_1411f1b40
 *   0x14134b08c sub_1411e16d0
 *   0x14134b099 sub_1411f1920
 *   0x14134b0b1 sub_1411f1a40
 *   0x14134b0c2 sub_1411f1b40
 *   0x14134b172 sub_141238f70
 *   0x14134b17d sub_1412b6d90
 *   0x14134b188 sub_1412b6a20
 *   0x14134b1a4 sub_14121d780
 *   0x14134b1b6 sub_141213e40
 *   0x14134b1c9 sub_141213e40
 *   0x14134b1e5 sub_14121d760
 *   0x14134b1f9 sub_14121d730
 *   0x14134b208 sub_141213e40
 *   0x14134b21d sub_141213e40
 *   0x14134b22f sub_141213e40
 *   0x14134b241 sub_141213e40
 *   0x14134b253 sub_141213e40
 *   0x14134b263 sub_141213e40
 *   0x14134b26d sub_1411fa590
 *   0x14134b29a sub_141239250
 *   0x14134b2aa sub_1412397c0
 *   0x14134b2b3 sub_141214820
 *   0x14134b2d1 sub_141213e40
 *   0x14134b2e9 sub_141213e40
 *   0x14134b2fc sub_141213e40
 *   0x14134b313 sub_141213e40
 *   0x14134b324 sub_141213e40
 * structure: 27 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55da0 "RSA"
 *   0x141f592c0 "DSA"
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe31c "do_i2b"
 *   0x141ffe328 "check_bitlen_rsa"
 *   0x141ffe340 "check_bitlen_dsa"
 * interface:
 *   signature: i32@rax sub_14134ad80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fa590_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d730_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

struct s_1412397c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14134ad80_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ad80_32) == 16, "");

struct s_141214cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14134ad80 sub_14134ad80 (1511 bytes)
// likely: the result (heuristic)
int32_t sub_14134ad80(void *a1, struct s_1411fa590_0 *a2, uint32_t a3)
{
    struct s_1412397c0_0 *v1;
    uint64_t v2, v3, v21, v22;
    uint32_t v4, v5, v7, v10, v11, v32;
    struct s_14121d730_0 *v6;
    int64_t v8, v24;
    int32_t v9, v17, v25;
    struct s_14134ad80_32 *v12;
    void *v13, *v18, *v19, *v20, *v26, *v27, *v28, *v29, *v30, *v31;
    bool v14;
    struct s_1411fa590_0 *v15;
    struct s_1412397c0_0 *v16;
    struct s_14121d730_0 *v23;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    __chkstk();
    shadow_3 = 0;
    if ((uint32_t)sub_1411fb330(a2, "RSA") == 0) {
        if ((uint32_t)sub_1411fb330(a2, "DSA") == 0) {
            return 0xffffffff;
        }
        v1 = (struct s_1412397c0_0 *)sub_1411fa590(a2);
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        sub_141239250(v1, &local_78, &local_70, &local_68);
        sub_1412397c0(v1, &local_60, &local_58);
        v2 = sub_141214820(local_78);
        v3 = (uint32_t)v2;
        if (((uint8_t)v2 & 7) == 0) {
            if ((uint32_t)sub_141214820(local_70) == 160) {
                if ((int32_t)sub_141214820(local_68) <= (int32_t)v2) {
                    if (a3 == 0) {
                        if ((int32_t)sub_141214820(local_58) <= 160) {
                            v4 = 0x32535344;
                            v5 = 8704;
                            goto L_b23;
                        }
                    } else if ((int32_t)sub_141214820(local_60) <= (int32_t)v2) {
                        v4 = 0x31535344;
                        v5 = 8704;
                        goto L_b23;
                    }
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 711, "check_bitlen_dsa");
        sub_1411f1b40(9, 126, 0) /* likely */;
        v3 = 0;
        v4 = 0;
        v5 = 8704;
    } else {
        v6 = (struct s_14121d730_0 *)sub_141238f70(a2);
        sub_14121d780(v6, 0, &local_58, 0);
        if ((int32_t)sub_141214820(local_58) > 32) {
            v4 = 0;
        } else {
            v7 = (uint32_t)sub_1412b6a20(v6);
            v8 = sub_1412b6d90(v6);
            v9 = (int32_t)(v7 + 15) >> 4;
            if (a3 != 0) {
                v3 = v7;
                v5 = 0xa400;
                v4 = 0x31415352;
                goto L_b23;
            }
            sub_14121d780(v6, 0, 0, &local_60);
            if ((int32_t)((uint32_t)sub_141214820(local_60) + 7) / 8 > (int32_t)v8) {
                v4 = 0x32415352;
            } else {
                sub_14121d760(v6, &local_70, &local_78);
                sub_14121d730(v6, &local_50, &local_48, &local_68);
                if ((int32_t)((uint32_t)sub_141214820(local_68) + 7) / 8 > v9) {
                    v4 = 0x32415352;
                } else if ((int32_t)((uint32_t)sub_141214820(local_70) + 7) / 8 > v9) {
                    v4 = 0x32415352;
                } else if ((int32_t)((uint32_t)sub_141214820(local_78) + 7) / 8 > v9) {
                    v4 = 0x32415352;
                } else if ((int32_t)((uint32_t)sub_141214820(local_50) + 7) / 8 > v9) {
                    v4 = 0x32415352;
                } else {
                    if ((int32_t)((uint32_t)sub_141214820(local_48) + 7) / 8 <= v9) {
                        v3 = v7;
                        v4 = 0x32415352;
                        v5 = 0xa400;
                        goto L_b23;
                    }
                    v4 = 0x32415352;
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 660, "check_bitlen_rsa");
        sub_1411f1b40(9, 126, 0) /* likely */;
        v3 = 0;
        v5 = 0xa400;
    }
L_b23:
    if ((uint32_t)v3 == 0) {
        return 0xffffffff;
    }
    v10 = (uint32_t)(v3 + 7) >> 3;
    if (v5 != 8704) {
        if (a3 == 0) {
            v11 = (((uint32_t)(v3 + 15) >> 4) + 4) * 5 + ((uint64_t)v10 << 1);
        } else {
            v11 = v10 + 20;
        }
    } else if (a3 == 0) {
        v11 = ((uint64_t)v10 << 1) + 80;
    } else {
        v11 = (v10 + 20) * 3;
    }
    if (a1 == NULL) {
        return v11;
    }
    v12 = *(ptr_u *)a1;
    if (v12 == NULL) {
        v12 = (struct s_14134ad80_32 *)sub_1411e16d0((int64_t)(int32_t)v11);
        if (v12 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pem\\pvkfmt.c", 580, "do_i2b");
            sub_1411f1b40(9, 0xc0100, 0) /* likely */;
            return 0xffffffff;
        }
        *(ptr_u *)a1 = v12;
        shadow_3 = 1;
    }
    v13 = (void *)v12 + 16;
    v14 = a3 == 0;
    v12->f0x0_8 = v14 + 6;
    v12->f0x1_16 = 2;
    v12->f0x3_8 = 0;
    v12->f0x4_8 = v5;
    v12->f0x5_8 = (uint8_t)(v5 >> 8);
    v12->f0x6_8 = (uint8_t)(v5 >> 16);
    v12->f0x7_8 = (uint8_t)(v5 >> 24);
    v12->f0x8_8 = v4;
    v12->f0x9_8 = (uint8_t)(v4 >> 8);
    v12->f0xa_8 = (uint8_t)(v4 >> 16);
    v12->f0xb_8 = (uint8_t)(v4 >> 24);
    v12->f0xc_8 = v3;
    v12->f0xd_8 = (uint8_t)(v3 >> 8);
    v12->f0xe_8 = (uint8_t)(v3 >> 16);
    v12->f0xf_8 = (uint8_t)(v3 >> 24);
    v15 = (struct s_1411fa590_0 *)shadow_1;
    if (v5 != 0xa400) {
        v16 = (struct s_1412397c0_0 *)sub_1411fa590(v15);
        local_78 = 0;
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_141239250(v16, &local_78, &local_58, &local_60);
        sub_1412397c0(v16, &local_68, &local_70);
        v17 = (int32_t)((uint32_t)sub_141214820(local_78) + 7) / 8;
        sub_141213e40(local_78, v13, (uint32_t)v17);
        v18 = v13 + v17;
        sub_141213e40(local_58, v18, 20);
        v19 = v18 + 20;
        sub_141213e40(local_60, v19, (uint32_t)v17);
        v20 = v19 + v17;
        if (v14) {
            sub_141213e40(local_70, v20, 20);
            v21 = 20;
        } else {
            sub_141213e40(local_68, v20, (uint32_t)v17);
            v21 = v17;
        }
        v22 = v21 + (uint64_t)v20;
        *(uint64_u *)v22 = 0xffffffffffffffff;
        *(uint64_u *)(v22 + 8) = 0xffffffffffffffff;
        *(uint64_u *)(v22 + 16) = 0xffffffffffffffff;
    } else {
        v23 = (struct s_14121d730_0 *)sub_141238f70(v15);
        v24 = sub_1412b6d90(v23);
        v25 = (int32_t)(sub_1412b6a20(v23) + 15) >> 4;
        sub_14121d780(v23, &local_50, &local_48, &local_40);
        sub_141213e40(local_48, v13, 4);
        v26 = (void *)v12 + 20;
        sub_141213e40(local_50, v26, (uint32_t)v24);
        v27 = v26 + (int32_t)v24;
        if (a3 == 0) {
            sub_14121d760(v23, &local_58, &local_60);
            sub_14121d730(v23, &local_68, &local_70, &local_78);
            sub_141213e40(local_58, v27, (uint32_t)v25);
            v28 = v27 + v25;
            sub_141213e40(local_60, v28, (uint32_t)v25);
            v29 = v28 + v25;
            sub_141213e40(local_68, v29, (uint32_t)v25);
            v30 = v29 + v25;
            sub_141213e40(local_70, v30, (uint32_t)v25);
            v31 = v30 + v25;
            sub_141213e40(local_78, v31, (uint32_t)v25);
            sub_141213e40(local_40, v31 + v25, (uint32_t)v24);
        }
    }
    v32 = v11;
    if (shadow_3 != 0) {
        return v32;
    }
    *(uint64_u *)a1 = *(uint64_u *)a1 + (int32_t)v11;
    return v32;
}
