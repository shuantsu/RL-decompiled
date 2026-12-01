/* sub_140e69fd0 @ 0x140e69fd0
 * 1516 bytes, 73 blocks, 352 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6a0b8 sub_1403c4d50
 *   0x140e6a0da sub_1403c4d50
 *   0x140e6a11b sub_140324c10
 *   0x140e6a13c memcpy (import)
 *   0x140e6a168 sub_140324c10
 *   0x140e6a189 memcpy (import)
 *   0x140e6a198 sub_1403c4d50
 *   0x140e6a1cf sub_140396550
 *   0x140e6a1e6 sub_140324820
 *   0x140e6a206 sub_140324820
 *   0x140e6a229 sub_140324820
 *   0x140e6a32d sub_1403c4d50
 *   0x140e6a347 sub_140324820
 *   0x140e6a37d sub_140324820
 *   0x140e6a398 sub_140cfb600
 *   0x140e6a3ce sub_140cfb600
 *   0x140e6a3ed sub_1403c4d50
 *   0x140e6a407 sub_140324820
 *   0x140e6a439 sub_140324820
 *   0x140e6a455 sub_140cfb600
 *   0x140e6a470 sub_140cfb600
 *   0x140e6a48e sub_140396550
 *   0x140e6a4b9 (indirect)
 *   0x140e6a4ca sub_140324820
 *   0x140e6a4e6 sub_140324820
 *   0x140e6a4ff sub_140324820
 *   0x140e6a525 (indirect)
 *   0x140e6a591 __security_check_cookie
 * structure: 38 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e566d0 u"  DataCallback Movie=%s Table=%s Row=%d Column=%s"
 *   0x141e56738 u"    Triggering callback"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140e69fd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e5c780_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140e69fd0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_3) == 8, "");

struct s_140e69fd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_1) == 8, "");

struct s_140e69fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_0) == 204, "");

struct s_140e69fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e69fd0_38 * */
    uint8_t _pad_0x68[184];
    uint64_t f0x120_64; /* struct s_140e69fd0_35 * */
    uint8_t _pad_0x128[264];
    uint64_t f0x230_64; /* pointer */
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[148];
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_32) == 736, "");

struct s_140e69fd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_33) == 12, "");

struct s_140e69fd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_34) == 12, "");

struct s_140e69fd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_35) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e69fd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_36) == 165, "");

struct s_140e69fd0_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_37) == 16, "");

struct s_140e69fd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386e80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_38) == 72, "");

struct s_141386e80_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140e69fd0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69fd0_39) == 16, "");

struct s_140cfb600_2; /* likely: accessed elsewhere (types.h) */

// 0x140e69fd0 sub_140e69fd0 (1516 bytes)
// likely: the result (heuristic)
uint64_t sub_140e69fd0(struct s_140e69fd0_0 *a1, struct s_140e69fd0_1 *a2, uint32_t a3, struct s_140e69fd0_3 *a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v6, v7, v9, v11, v14, v16, v18, v19, v20, v21, v22, v26, v28, v29, v30, v32, v33,
        v35, v36, v39, v40, v41, v42, v43;
    uint32_t v3, v13, v27;
    int32_t v4, v15, v17, v23, v45, v46;
    struct s_140e69fd0_32 *v5;
    struct s_140e69fd0_33 *v8;
    struct s_140e69fd0_34 *v10;
    struct s_140e69fd0_35 *v12;
    struct s_140e69fd0_36 *v24;
    uint8_t v25;
    struct s_140e69fd0_37 *v31;
    struct s_140e69fd0_39 *v34;
    void *v37, *v38, *v44;
    uint8_t local_178[64];
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint8_t local_d8;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_118 = (uint64_t)a4;
    local_120 = a3;
    local_108 = (uint64_t)a2;
    local_70 = (uint64_t)a1;
    local_128 = 0;
    if ((int32_t)a1->f0xc8_32 < 1) {
        return (uint64_t)a1;
    }
    local_110 = 0;
    v1 = 0;
    v2 = (uint64_t)local_178;
    v3 = a3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v1 + a1->f0xc0_64);
        if (v5 == NULL) goto continue_b71;
        if (v5->f0x60_64 == 0) goto continue_b71;
        if (v5->f0x238_32 == 0) goto continue_b71;
        v6 = v5->f0x2d0_64;
        if (v6 == 0 || v6 != a2->f0x0_64) {
            v7 = v5->f0x2d8_64;
            if (v7 == 0 || v7 != a4->f0x0_64) {
                local_124 = 0;
                goto L_b31;
            }
        }
        local_124 = 1;
        v8 = (struct s_140e69fd0_33 *)sub_1403c4d50(a4, &local_a0);
        if (v8->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = v8->f0x0_64;
        }
        v10 = (struct s_140e69fd0_34 *)sub_1403c4d50(a2, &local_b0);
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        v12 = (struct s_140e69fd0_35 *)v5->f0x120_64;
        if (v12 != NULL) {
            if (v12->f0x38_32 != -1) {
                sub_1403c4d50((void *)v12 + 72, &local_138);
                v13 = *(uint32_u *)local_130;
            } else {
                local_138 = 0;
                *(uint32_u *)local_130 = 16;
                *(uint32_u *)&local_130[4] = 16;
                v14 = sub_140324c10(0, 32, 8) /* likely */;
                local_138 = v14;
                v15 = *(uint32_u *)local_130;
                if (v15 == 0) {
                    v13 = v15;
                } else {
                    memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                    v13 = *(uint32_u *)local_130;
                }
            }
        } else {
            local_138 = 0;
            *(uint32_u *)local_130 = 5;
            *(uint32_u *)&local_130[4] = 5;
            v16 = sub_140324c10(v12, 10, 8) /* likely */;
            local_138 = v16;
            v17 = *(uint32_u *)local_130;
            if (v17 == 0) {
                v13 = v17;
            } else {
                memcpy(v16, u"None", (int64_t)v17 << 1) /* likely */;
                v13 = *(uint32_u *)local_130;
            }
        }
        v18 = v13 != 0 ? local_138 : (uint64_t)&g_141a682c0;
        *(uint64_u *)(v2 + 48) = v9;
        *(uint32_u *)(v2 + 40) = v3;
        *(uint64_u *)(v2 + 32) = v11;
        sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"  DataCallback Movie=%s Table=%s Row=%d Column=%s", v18, v11, v3, v9) /* likely */;
        *(uint64_u *)local_130 = 0;
        v19 = local_138;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_138 = 0;
        }
        local_a8 = 0;
        v20 = local_b0;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_b0 = 0;
        }
        local_98 = 0;
        v21 = local_a0;
        if (v21 == 0) {
            a2 = (struct s_140e69fd0_1 *)local_108;
            a4 = (struct s_140e69fd0_3 *)local_118;
            v4 = local_128;
            v1 = local_110;
        } else {
            sub_140324820(v21) /* likely */;
            local_a0 = 0;
            a2 = (struct s_140e69fd0_1 *)local_108;
            a4 = (struct s_140e69fd0_3 *)local_118;
            v4 = local_128;
            v1 = local_110;
        }
    L_b31:
        if ((int32_t)v5->f0x238_32 < 1) goto continue_b71;
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v22 + v5->f0x230_64);
            if (v24 == NULL) goto continue_b69;
            v25 = v24->f0xa4_8;
            if (v25 != a5) goto continue_b69;
            if (v25 != 0) {
                v26 = v24->f0x90_64;
                if (v26 != 0 && v26 != a2->f0x0_64) goto continue_b69;
            }
            if (v25 >= 2) {
                v27 = v24->f0x98_32;
                if (v27 != -1 && v27 != v3) goto continue_b69;
            }
            if (v25 >= 3) {
                v28 = v24->f0x9c_64;
                if (v28 != 0 && v28 != a4->f0x0_64) goto continue_b69;
            }
            v29 = v2 - 128;
            local_40 = 4;
            local_38 = v29;
            v30 = v2 - 112;
            *(uint64_u *)v30 = 0;
            *(uint32_u *)(v2 - 104) = 0;
            *(uint64_u *)(v2 - 64) = 0;
            *(uint32_u *)(v2 - 56) = 0;
            *(uint64_u *)(v2 - 16) = 0;
            *(uint32_u *)(v2 - 8) = 0;
            *(uint64_u *)(v2 + 32) = 0;
            *(uint32_u *)(v2 + 40) = 0;
            local_c8 = 0;
            *(uint64_u *)local_c0 = 0;
            local_d8 = 4;
            v31 = (struct s_140e69fd0_37 *)sub_1403c4d50(a2, &local_90);
            if ((void *)&local_c8 != v31) {
                v32 = local_c8;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                }
                local_c8 = v31->f0x0_64;
                v31->f0x0_64 = 0;
                *(uint32_u *)local_c0 = v31->f0x8_32;
                *(uint32_u *)&local_c0[4] = v31->f0xc_32;
                v31->f0x8_64 = 0;
            }
            local_88 = 0;
            v33 = local_90;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_90 = 0;
            }
            sub_140cfb600(*(uint64_u *)(v5->f0x60_64 + 64), v29, &local_d8);
            local_58 = 0;
            local_50 = 0;
            local_68 = 3;
            local_5c = local_120;
            sub_140cfb600(*(uint64_u *)(v5->f0x60_64 + 64), v2 - 80, &local_68);
            local_f0 = 0;
            *(uint64_u *)local_e8 = 0;
            local_100 = 4;
            v34 = (struct s_140e69fd0_39 *)sub_1403c4d50(local_118, &local_80);
            if ((void *)&local_f0 != v34) {
                v35 = local_f0;
                if (v35 != 0) {
                    sub_140324820(v35) /* likely */;
                }
                local_f0 = v34->f0x0_64;
                v34->f0x0_64 = 0;
                *(uint32_u *)local_e8 = v34->f0x8_32;
                *(uint32_u *)&local_e8[4] = v34->f0xc_32;
                v34->f0x8_64 = 0;
            }
            local_78 = 0;
            v36 = local_80;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                local_80 = 0;
            }
            sub_140cfb600(*(uint64_u *)(v5->f0x60_64 + 64), v2 - 32, &local_100);
            sub_140cfb600(*(uint64_u *)(v5->f0x60_64 + 64), v2 + 16, a6);
            if (local_124 != 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"    Triggering callback") /* likely */;
            }
            v37 = (void *)v24->f0x70_64;
            v38 = *(ptr_u *)v37;
            *(uint64_u *)(v2 - 152) = 4;
            *(uint64_u *)(v2 - 160) = v29;
            VTCALL(v38, 7)(v37, v24->f0x80_64, v24->f0x88_64, 0) /* likely */;
            *(uint64_u *)local_e8 = 0;
            v39 = local_f0;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
                local_f0 = 0;
            }
            local_50 = 0;
            v40 = local_58;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_c0 = 0;
            v41 = local_c8;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_c8 = 0;
            }
            v42 = 4;
            do {
                v43 = v30 + 8;
                if ((*(uint8_t *)v43 & 0x40) != 0) {
                    v44 = *(ptr_u *)v30;
                    VCALL(v44, 2)(v44, v30 - 16, *(uint64_u *)(v30 + 16)) /* likely */;
                    *(uint64_u *)v30 = 0;
                }
                *(uint32_u *)v43 = 0;
                v30 = v30 + 48;
                v42 = v42 - 1;
            } while (v42 != 0);
            v3 = local_120;
            v2 = v2 - 192;
        continue_b69:
            v45 = v23 + 1;
            v22 = v22 + 8;
            a2 = (struct s_140e69fd0_1 *)local_108;
            a4 = (struct s_140e69fd0_3 *)local_118;
            v23 = v45;
        } while (v23 < (int32_t)v5->f0x238_32);
        v4 = local_128;
        v1 = local_110;
    continue_b71:
        v46 = v4 + 1;
        local_128 = v46;
        v1 = v1 + 8;
        local_110 = v1;
        a1 = (struct s_140e69fd0_0 *)local_70;
        a2 = (struct s_140e69fd0_1 *)local_108;
        a4 = (struct s_140e69fd0_3 *)local_118;
        v4 = v46;
    } while (v4 < (int32_t)a1->f0xc8_32);
    return (uint64_t)a1;
}
