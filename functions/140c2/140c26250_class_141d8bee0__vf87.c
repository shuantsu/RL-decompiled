/* class_141d8bee0::vf87 @ 0x140c26250
 * name: class_141d8bee0::vf87 (vtable); C name class_141d8bee0__vf87
 * 2135 bytes, 74 blocks, 500 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c262d6 sub_140c3cc10
 *   0x140c262df ordinal_9 (import)
 *   0x140c26318 sub_140324c10
 *   0x140c2636e sub_140324820
 *   0x140c26392 sub_140324820
 *   0x140c263a5 sub_140324820
 *   0x140c263e4 sub_140324c10
 *   0x140c2644e sub_140324820
 *   0x140c26472 sub_140324820
 *   0x140c26485 sub_140324820
 *   0x140c2649f sub_140324820
 *   0x140c264e9 ordinal_15 (import)
 *   0x140c26516 sub_140398300
 *   0x140c2653d sub_140396550
 *   0x140c26555 sub_140324820
 *   0x140c2658b ordinal_15 (import)
 *   0x140c265b8 sub_140398300
 *   0x140c265df sub_140396550
 *   0x140c265f6 sub_140324820
 *   0x140c26607 ordinal_15 (import)
 *   0x140c2663e sub_140398300
 *   0x140c2666f sub_140396550
 *   0x140c26687 sub_140324820
 *   0x140c266b0 sub_140c3fdb0
 *   0x140c26756 sub_1402d3fe0
 *   0x140c267b1 sub_1402d3fe0
 *   0x140c267e6 class_141b915d0::vf87
 *   0x140c26803 sub_140324820
 *   0x140c2681c sub_140324820
 *   0x140c26836 sub_1404695c0
 *   0x140c26853 sub_140ba0680
 *   0x140c2685e sub_140c39230
 *   0x140c26871 (indirect)
 *   0x140c26887 sub_140324820
 *   0x140c268a1 sub_140324820
 *   0x140c268bf sub_1403ada40
 *   0x140c268ed sub_1403b9410
 *   0x140c26907 ordinal_9 (import)
 *   0x140c26952 (indirect)
 *   0x140c2698f sub_1402d3fe0
 *   0x140c269b7 (indirect)
 *   0x140c269dd sub_1402d7bd0
 *   0x140c26a06 sub_140324c10
 *   0x140c26a2b sub_140ba0680
 *   0x140c26a36 sub_140c39230
 *   0x140c26a49 (indirect)
 *   0x140c26a60 sub_140324820
 *   0x140c26a79 sub_140324820
 *   0x140c26a8e __security_check_cookie
 * structure: 36 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * strings:
 *   0x141d7d890 u"UTcpNetDriver.InitPeer: Zero RemotePlayerId specified for pe..."
 *   0x141d7d910 u"UTcpNetDriver.InitPeer: Zero LocalPlayerId specified for pee..."
 *   0x141d7d990 u"UTcpNetDriver.InitPeer: connecting to peer at remote addr=%s..."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d8bee0 (slot 87, overrides class_141b915d0::vf87; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 87 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 87 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i32@rax class_141d8bee0__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c26250_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26250_3) == 66, "");

struct s_140c26250_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26250_2) == 34, "");

struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xcc_32, f0xd8_64, f0x220_64, f0x310_64 */

struct s_140c26250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c26250_34 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26250_32) == 16, "");

struct s_140c26250_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26250_33) == 66, "");

struct s_140c26250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26250_34) == 92, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c26250_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140c26250_36 * */
    uint8_t _pad_0x58[4208];
    uint64_t f0x10c8_64;
    uint8_t _pad_0x10d0[41256];
    uint16_t f0xb1f8_16;
    uint16_t f0xb1fa_16;
    uint32_t f0xb1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26250_35) == 45568, "");

struct s_140c26250_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c26250_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26250_36) == 136, "");

struct s_140c26250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26250_37) == 34, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140c26250_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[32];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[16];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c26250_38) == 386, "");

// 0x140c26250 class_141d8bee0__vf87 (2135 bytes)
// likely: the result (heuristic)
int32_t class_141d8bee0__vf87(struct class_141d8bee0 *this, uint64_t a2, struct s_140c26250_2 *a3, struct s_140c26250_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140c26250_32 *v1;
    struct s_140c26250_33 *v2;
    uint64_t v3, v7, v10, v13, v14, v15, v17, v18, v21, v23, v24, v28, v29, v37, v38, v39, v40, v42, v43,
        v45, v46, v47;
    uint16_t v4;
    uint8_t v5, v6;
    uint32_t v8, v9, v11, v12, v16;
    int32_t v19, v25, v34, v35, v36;
    struct s_140c26250_35 *v20;
    struct s_140c26250_36 *v22;
    void *v26, *v33;
    struct s_140c26250_37 *v27;
    struct s_1403b9410_0 *v30;
    struct s_1403b9410_1 *v31;
    struct s_140c26250_38 *v32;
    struct s_140c26250_34 *v41, *v44;
    uint16_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[16];
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint64_t local_70;
    uint64_t local_68;
    uint16_t local_60;
    uint16_t local_5e;
    uint32_t local_5c;
    uint64_t local_58;

    local_110 = (uint64_t)a3;
    local_108 = a2;
    v1 = (struct s_140c26250_32 *)a6;
    local_70 = (uint64_t)a4;
    v2 = (struct s_140c26250_33 *)a5;
    local_68 = (uint64_t)v2;
    *(uint32_u *)local_150 = 0;
    *(uint128_u *)local_140 = 0;
    *(uint16_u *)local_140 = 2;
    if (a3->f0x18_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a3->f0x10_64;
    }
    sub_140c3cc10(local_140, v3, local_150);
    v4 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a3->f0x20_16) /* likely */;
    local_158 = v4;
    if (*(uint32_u *)local_150 != 0) {
        if (this->f0x310_64 != 0) {
            v5 = *(uint8_t *)&local_140[7];
            v6 = *(uint8_t *)&local_140[6];
            if (a4->f0x8_64 != 0) {
                v7 = v4;
            } else {
                v8 = a4->f0x38_32;
                if ((v8 == 0 ? 0 : v8 - 1) != 0 || a4->f0x0_64 != 0) {
                    v7 = v4;
                } else {
                    v9 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v4, v4, 0) /* likely */;
                    sub_140398300(local_150, u"%i.%i.%i.%i:%i", *(uint8_t *)&local_140[4], *(uint8_t *)&local_140[5], v6, v5, v9) /* likely */;
                    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UTcpNetDriver.InitPeer: Zero RemotePlayerId specified for peer", *(uint32_u *)local_148 != 0 ? *(uint64_u *)local_150 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_148 = 0;
                    v10 = *(uint64_u *)local_150;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                    }
                    v7 = local_158;
                }
            }
            if (v2->f0x8_64 == 0 && (v11 = v2->f0x38_32, (v11 == 0 ? 0 : v11 - 1) == 0) && v2->f0x0_64 == 0) {
                v12 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)((uint16_t)v7, v7, 0) /* likely */;
                sub_140398300(local_150, u"%i.%i.%i.%i:%i", *(uint8_t *)&local_140[4], *(uint8_t *)&local_140[5], v6, v5, v12) /* likely */;
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UTcpNetDriver.InitPeer: Zero LocalPlayerId specified for peer", *(uint32_u *)local_148 != 0 ? *(uint64_u *)local_150 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_148 = 0;
                v13 = *(uint64_u *)local_150;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                }
            }
            v14 = v2->f0x0_64;
            v15 = a4->f0x0_64;
            v16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_158) /* likely */;
            sub_140398300(local_150, u"%i.%i.%i.%i:%i", *(uint8_t *)&local_140[4], *(uint8_t *)&local_140[5], *(uint8_t *)&local_140[6], *(uint8_t *)&local_140[7], v16) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"UTcpNetDriver.InitPeer: connecting to peer at remote addr=%s RemotePlayerId=0x%016I64X LocalPlayerId=0x%016I64X", *(uint32_u *)local_148 != 0 ? *(uint64_u *)local_150 : (uint64_t)&g_141a682c0, v15, v14) /* likely */;
            *(uint64_u *)local_148 = 0;
            v17 = *(uint64_u *)local_150;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            if ((int32_t)this->f0xc8_32 >= 1) {
                v18 = 0;
                v19 = 0;
                do {
                    v20 = *(ptr_u *)(v18 + this->f0xc0_64);
                    if (v20 == NULL) goto continue_b50;
                    v21 = sub_140c3fdb0();
                    if (v21 != 0) {
                        v22 = (struct s_140c26250_36 *)v20->f0x50_64;
                        if (v22 == NULL) goto continue_b50;
                        while ((uint64_t)v22 != v21) {
                            v22 = (struct s_140c26250_36 *)v22->f0x80_64;
                            if (v22 == NULL) goto continue_b50;
                        }
                    }
                    if (v20->f0xb1fc_32 != *(uint32_u *)&local_140[4] || v20->f0xb1fa_16 != local_158 || v20->f0xb1f8_16 != *(uint16_u *)local_140) goto continue_b50;
                    sub_1404695c0((void *)v20 + 320, a4);
                    if (v20->f0x10c8_64 == 0) {
                        sub_140ba0680(v20, 1, 1, 0);
                    }
                    sub_140c39230(v20, v2);
                    VCALL(v20, 85)(v20, 1, 0) /* likely */;
                    a4->f0x38_64 = 0;
                    v23 = a4->f0x30_64;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                        a4->f0x30_64 = 0;
                    }
                    v2->f0x38_64 = 0;
                    v24 = v2->f0x30_64;
                    if (v24 == 0) {
                        return 1;
                    }
                    sub_140324820(v24) /* likely */;
                    v2->f0x30_64 = 0;
                    return 1;
                continue_b50:
                    v25 = v19 + 1;
                    v18 = v18 + 8;
                    v19 = v25;
                } while (v19 < (int32_t)this->f0xc8_32);
            }
            *(ptr_u *)local_150 = &local_100;
            *(uint128_u *)local_d8 = 0;
            *(uint128_u *)local_c8 = 0;
            local_100 = v2->f0x0_64;
            local_f8 = *(uint128_u *)&v2->f0x8_64;
            local_e8 = *(uint128_u *)((void *)v2 + 24);
            *(uint64_u *)local_d8 = v2->f0x28_64;
            sub_1402d3fe0(&local_d8[8], (void *)v2 + 48);
            *(uint8_t *)&local_c8[8] = v2->f0x40_8;
            *(uint8_t *)&local_c8[9] = v2->f0x41_8;
            *(ptr_u *)local_140 = &local_b8;
            *(uint128_u *)local_90 = 0;
            *(uint128_u *)local_80 = 0;
            local_b8 = a4->f0x0_64;
            local_b0 = *(uint128_u *)&a4->f0x8_64;
            v26 = (void *)a4 + 24;
            local_a0 = *(uint128_u *)v26;
            *(uint64_u *)local_90 = a4->f0x28_64;
            sub_1402d3fe0(&local_90[8], (void *)a4 + 48);
            *(uint8_t *)&local_80[8] = a4->f0x40_8;
            *(uint8_t *)&local_80[9] = a4->f0x41_8;
            v27 = (struct s_140c26250_37 *)local_110;
            if ((uint32_t)class_141b915d0__vf87((struct class_141b915d0 *)this, local_108, v27, &local_b8, &local_100, v1) /* likely */ == 0) {
                a4->f0x38_64 = 0;
                v28 = a4->f0x30_64;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    a4->f0x30_64 = 0;
                }
                v2->f0x38_64 = 0;
                v29 = v2->f0x30_64;
                if (v29 == 0) {
                    return 0;
                }
                sub_140324820(v29) /* likely */;
                v2->f0x30_64 = 0;
                return 0;
            }
            *(uint64_u *)local_150 = 0;
            v30 = (struct s_1403b9410_0 *)this->f0x220_64;
            v31 = (struct s_1403b9410_1 *)sub_1403ada40();
            v32 = (struct s_140c26250_38 *)sub_1403b9410(v30, v31, *(uint64_u *)local_150, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            local_58 = 0;
            local_60 = 2;
            local_5e = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v27->f0x20_16) /* likely */;
            local_5c = 0;
            VCALL(v32, 96)(v32, this, this->f0x310_64, &local_60, 2, 1, v27, 0, 0) /* likely */;
            v32->f0x140_64 = a4->f0x0_64;
            *(uint128_u *)((void *)v32 + 328) = *(uint128_u *)&a4->f0x8_64;
            *(uint128_u *)((void *)v32 + 344) = *(uint128_u *)v26;
            v32->f0x168_64 = a4->f0x28_64;
            sub_1402d3fe0((void *)v32 + 368, (void *)a4 + 48);
            v32->f0x180_8 = a4->f0x40_8;
            v32->f0x181_8 = a4->f0x41_8;
            v33 = (void *)this->f0xd8_64;
            VCALL(v33, 10)(v33, v32) /* likely */;
            v34 = this->f0xc8_32;
            v35 = v34 + 1;
            this->f0xc8_32 = v35;
            v36 = this->f0xcc_32;
            if (v35 > v36) {
                v37 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 8);
                this->f0xcc_32 = v37;
                v38 = this->f0xc0_64;
                if (v38 != 0 || (int32_t)v37 >= 1) {
                    this->f0xc0_64 = sub_140324c10(v38, (uint32_t)(v37 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0xc0_64 + ((int64_t)v34 << 3)) = v32;
            sub_140ba0680(v32, 1, 1, 0);
            sub_140c39230(v32, v2);
            VCALL(v32, 85)(v32, 1, 0) /* likely */;
            a4->f0x38_64 = 0;
            v39 = a4->f0x30_64;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
                a4->f0x30_64 = 0;
            }
            v2->f0x38_64 = 0;
            v40 = v2->f0x30_64;
            if (v40 == 0) {
                return 1;
            }
            sub_140324820(v40) /* likely */;
            v2->f0x30_64 = 0;
            return 1;
        }
        local_120 = 0;
        local_118 = 46;
        local_114 = 46;
        v41 = (struct s_140c26250_34 *)sub_140324c10(0, 92, 8) /* likely */;
        local_120 = (uint64_t)v41;
        *(uint64_u *)v41 = 0x70006300540055;
        *(uint64_u *)((void *)v41 + 8) = 0x4400740065004e;
        *(uint64_u *)((void *)v41 + 16) = 0x65007600690072;
        *(uint64_u *)((void *)v41 + 24) = 0x6e0049002e0072;
        *(uint64_u *)((void *)v41 + 32) = 0x65005000740069;
        *(uint64_u *)((void *)v41 + 40) = 0x20003a00720065;
        *(uint64_u *)((void *)v41 + 48) = 0x730020006f004e;
        *(uint64_u *)((void *)v41 + 56) = 0x65006b0063006f;
        *(uint64_u *)((void *)v41 + 64) = 0x61007700200074;
        *(uint64_u *)((void *)v41 + 72) = 0x72006300200073;
        v41->f0x50_64 = 0x65007400610065;
        v41->f0x58_32 = 100;
        if ((void *)v1 != &local_120) {
            v42 = v1->f0x0_64;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
            }
            v1->f0x0_64 = (uint64_t)v41;
            v1->f0x8_32 = 46;
            v1->f0xc_32 = 46;
            v41 = NULL;
        }
        if (v41 != NULL) {
            sub_140324820(v41) /* likely */;
        }
        a4->f0x38_64 = 0;
        v43 = a4->f0x30_64;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
            a4->f0x30_64 = 0;
        }
        v2->f0x38_64 = 0;
    } else {
        local_130 = 0;
        local_128 = 40;
        local_124 = 40;
        v44 = (struct s_140c26250_34 *)sub_140324c10(0, 80, 8) /* likely */;
        local_130 = (uint64_t)v44;
        *(uint64_u *)v44 = 0x70006300540055;
        *(uint64_u *)((void *)v44 + 8) = 0x4400740065004e;
        *(uint64_u *)((void *)v44 + 16) = 0x65007600690072;
        *(uint64_u *)((void *)v44 + 24) = 0x6e0049002e0072;
        *(uint64_u *)((void *)v44 + 32) = 0x65005000740069;
        *(uint64_u *)((void *)v44 + 40) = 0x20003a00720065;
        *(uint64_u *)((void *)v44 + 48) = 0x610076006e0049;
        *(uint64_u *)((void *)v44 + 56) = 0x2000640069006c;
        *(uint64_u *)((void *)v44 + 64) = 0x61002000700069;
        *(uint64_u *)((void *)v44 + 72) = 0x7200640064;
        if ((void *)v1 != &local_130) {
            v45 = v1->f0x0_64;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
            }
            v1->f0x0_64 = (uint64_t)v44;
            v1->f0x8_32 = 40;
            v1->f0xc_32 = 40;
            v44 = NULL;
        }
        if (v44 != NULL) {
            sub_140324820(v44) /* likely */;
        }
        a4->f0x38_64 = 0;
        v46 = a4->f0x30_64;
        if (v46 != 0) {
            sub_140324820(v46) /* likely */;
            a4->f0x30_64 = 0;
        }
        v2->f0x38_64 = 0;
    }
    v47 = v2->f0x30_64;
    if (v47 == 0) {
        return 0;
    }
    sub_140324820(v47) /* likely */;
    v2->f0x30_64 = 0;
    return 0;
}
