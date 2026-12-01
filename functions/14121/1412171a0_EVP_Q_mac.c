/* EVP_Q_mac @ 0x1412171a0
 * name: EVP_Q_mac (string, likely)
 * source (likely, from 10 reporter calls): crypto\evp\mac_lib.c:29-290
 * name from strings (likely, unique-among): "EVP_Q_mac" in crypto\evp\mac_lib.c:271
 * also contains code of (likely, inlined): EVP_MAC_CTX_new (crypto\evp\mac_lib.c:29, in 2 functions), evp_mac_final (crypto\evp\mac_lib.c:138-164, in 2 functions)
 * 1190 bytes, 45 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412171b4 __chkstk
 *   0x1412171bf sub_141216aa0
 *   0x141217230 sub_141216b10
 *   0x141217245 sub_141215d50
 *   0x14121725c sub_141215d50
 *   0x141217266 sub_1411f1920
 *   0x14121727e sub_1411f1a40
 *   0x14121728f sub_1411f1b40
 *   0x1412172a6 sub_141215590
 *   0x1412172f0 sub_1411e1a00
 *   0x141217304 sub_14071e180
 *   0x14121730c (indirect)
 *   0x14121731f sub_14120a150
 *   0x141217344 (indirect)
 *   0x141217368 (indirect)
 *   0x141217387 (indirect)
 *   0x1412173a7 (indirect)
 *   0x1412173cf sub_1411f1920
 *   0x1412173e7 sub_1411f1a40
 *   0x141217400 sub_141217860
 *   0x141217424 sub_1411e16d0
 *   0x141217445 sub_141217650
 *   0x141217462 sub_1411e1720
 *   0x141217477 sub_1411f1920
 *   0x14121748f sub_1411f1a40
 *   0x1412174bd sub_141215320
 *   0x1412174df sub_141215300
 *   0x141217514 (indirect)
 *   0x14121751b sub_1411f1920
 *   0x141217533 sub_1411f1a40
 *   0x141217555 (indirect)
 *   0x141217575 sub_1411f1920
 *   0x14121758d sub_1411f1a40
 *   0x14121759e sub_1411f1b40
 *   0x1412175aa (indirect)
 *   0x1412175b8 sub_141216af0
 *   0x1412175c5 sub_1411f1920
 *   0x1412175dd sub_1411f1a40
 *   0x1412175ee sub_1411f1b40
 *   0x1412175fc (indirect)
 *   0x14121760f sub_1411e1720
 *   0x141217617 sub_141216af0
 * structure: 27 ifs, 0 switches, 0 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f62584 "cipher"
 *   0x141f812d0 "size"
 *   0x141f812d8 "xof"
 *   0x141f84658 "crypto\\evp\\mac_lib.c"
 *   0x141f84670 "EVP_MAC_CTX_new"
 *   0x141f846a0 "evp_mac_final"
 *   0x141f846b0 "EVP_Q_mac"
 * interface:
 *   signature: i64@rax EVP_Q_mac(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412171a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412171a0_32) == 144, "");

struct s_1412171a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412171a0_33) == 40, "");

struct s_1412171a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412171a0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412171a0_34) == 16, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

struct s_1412171a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412171a0_35) == 40, "");

struct s_1412171a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412171a0_36) == 40, "");

// 0x1412171a0 EVP_Q_mac (1190 bytes)
// likely: the result (heuristic)
uint64_t EVP_Q_mac(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_1412171a0_32 *v1, *v15, *v22, *v26;
    void *v2, *v4;
    bool v3, v9;
    uint64_t v5, v7, v10, v11, v12, v13, v14, v16, v17, v18, v19, v23, v24, v25;
    struct s_1412171a0_33 *v6;
    struct s_1412171a0_34 *v8;
    struct s_1412171a0_35 *v20;
    struct s_1412171a0_36 *v21;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint128_t local_90;
    uint128_t local_80;
    uint64_t local_70;
    uint8_t local_68[40];
    uint8_t local_40[40];

    __chkstk();
    v1 = (struct s_1412171a0_32 *)sub_141216aa0(a1, a2, a3);
    v2 = (void *)a12;
    *(uint64_u *)local_108 = 0;
    *(uint32_u *)&local_108[8] = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_118 = 0;
    v3 = v2 == NULL;
    if (!v3) {
        *(uint64_u *)v2 = 0;
    }
    if (v1 == NULL) {
        return 0;
    }
    if (a4 != NULL) {
        v4 = (void *)sub_141216b10(v1);
        if (sub_141215d50(v4, "digest") != 0) {
            v5 = (uint64_t)"digest";
        } else {
            if (sub_141215d50(v4, "cipher") == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\mac_lib.c", 271, "EVP_Q_mac");
                sub_1411f1b40(6, 0x80106, 0) /* likely */;
                sub_141216af0(v1);
                return local_118;
            }
            v5 = (uint64_t)"cipher";
        }
        v6 = (struct s_1412171a0_33 *)sub_141215590(local_68, v5, a4, 0);
        *(uint128_u *)local_108 = *(uint128_u *)v6;
        *(uint128_u *)local_f8 = *(uint128_u *)((void *)v6 + 16);
        local_e8 = v6->f0x20_64;
    }
    v7 = a6;
    if (v7 == 0) {
        v7 = a7 == v7 ? a8 : v7;
    }
    v8 = (struct s_1412171a0_34 *)sub_1411e1a00(16);
    v9 = v8 == NULL;
    if (!v9) {
        v10 = sub_14071e180(v1->f0x0_64);
        v11 = ((fn_t)v1->f0x30_64)(v10) /* likely */;
        v8->f0x8_64 = v11;
        if (v11 != 0) {
            if ((uint32_t)sub_14120a150(v1) != 0) {
                v8->f0x0_64 = (uint64_t)v1;
                v12 = v1->f0x88_64;
                if (v12 != 0) {
                    if ((uint32_t)((fn_t)v12)(v8->f0x8_64, local_108) /* likely */ == 0) goto L_b38;
                }
                v13 = a5;
                v14 = *(uint64_u *)(v8->f0x0_64 + 136);
                if (v14 != 0) {
                    if ((uint32_t)((fn_t)v14)(v8->f0x8_64, v13) /* likely */ == 0) goto L_b38;
                }
                if ((uint32_t)((fn_t)*(uint64_u *)(v8->f0x0_64 + 72))(v8->f0x8_64, v7, a7, v13) /* likely */ != 0) {
                    if ((uint32_t)((fn_t)*(uint64_u *)(v8->f0x0_64 + 80))(v8->f0x8_64, a8, a9) /* likely */ != 0) {
                        v15 = (struct s_1412171a0_32 *)v8->f0x0_64;
                        *(uint32_u *)&a12 = 0;
                        if (v15 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\evp\\mac_lib.c", 138, "evp_mac_final");
                            v16 = 218;
                            sub_1411f1b40(6, v16, 0) /* likely */;
                        } else if (v15->f0x58_64 != 0) {
                            v17 = sub_141217860(v8, "size");
                            v18 = a10;
                            if (v18 != 0) {
                                if (a11 < v17) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\evp\\mac_lib.c", 156, "evp_mac_final");
                                    v19 = 155;
                                    sub_1411f1b40(6, v19, 0) /* likely */;
                                    goto L_b38;
                                }
                                if ((uint32_t)a12 != 0) {
                                    v20 = (struct s_1412171a0_35 *)sub_141215320(local_68, "xof", &a12);
                                    local_b8 = *(uint128_u *)v20;
                                    local_a8 = *(uint128_u *)((void *)v20 + 16);
                                    local_98 = v20->f0x20_64;
                                    v21 = (struct s_1412171a0_36 *)sub_141215300(local_40);
                                    local_90 = *(uint128_u *)v21;
                                    local_80 = *(uint128_u *)((void *)v21 + 16);
                                    v22 = (struct s_1412171a0_32 *)v8->f0x0_64;
                                    local_70 = v21->f0x20_64;
                                    v23 = v22->f0x88_64;
                                    if (v23 != 0) {
                                        if ((int32_t)((fn_t)v23)(v8->f0x8_64, &local_b8) /* likely */ <= 0) {
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\evp\\mac_lib.c", 164, "evp_mac_final");
                                            v24 = 227;
                                            sub_1411f1b40(6, v24, 0) /* likely */;
                                            goto L_b38;
                                        }
                                    }
                                }
                                if ((uint32_t)((fn_t)*(uint64_u *)(v8->f0x0_64 + 88))(v8->f0x8_64, v18, &local_110, a11) /* likely */ == 0) goto L_b38;
                                v17 = local_110;
                            } else {
                                v18 = sub_1411e16d0(v17);
                                if (v18 != 0) {
                                    if ((uint32_t)sub_141217650(v8, 0, v18, 0, v17) == 0) {
                                        sub_1411e1720();
                                        v18 = 0;
                                    }
                                }
                            }
                            local_118 = v18;
                            if (v18 != 0 && !v3) {
                                *(uint64_u *)v2 = v17;
                            }
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\evp\\mac_lib.c", 142, "evp_mac_final");
                            v25 = 188;
                            sub_1411f1b40(6, v25, 0) /* likely */;
                        }
                    }
                }
            L_b38:
                ((fn_t)*(uint64_u *)(v8->f0x0_64 + 64))(v8->f0x8_64) /* likely */;
                v26 = (struct s_1412171a0_32 *)v8->f0x0_64;
                v8->f0x8_64 = 0;
                sub_141216af0(v26);
                sub_1411e1720();
                sub_141216af0(v1);
                return local_118;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\mac_lib.c", 29, "EVP_MAC_CTX_new");
    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    if (v9) {
        sub_1411e1720();
        sub_141216af0(v1);
        return local_118;
    }
    ((fn_t)v1->f0x40_64)(v8->f0x8_64) /* likely */;
    sub_1411e1720();
    sub_141216af0(v1);
    return local_118;
}
