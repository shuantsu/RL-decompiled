/* sub_14059bc50 @ 0x14059bc50
 * 1022 bytes, 53 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x14059bea7 sub_14058a3a0
 *   0x14059bf15 sub_1403ab3f0
 *   0x14059bf35 sub_1403ab3f0
 *   0x14059bf63 sub_140396550
 *   0x14059bf76 sub_140324820
 *   0x14059bf90 sub_140324820
 *   0x14059bfa8 sub_1403ab3f0
 *   0x14059bfc8 sub_1403ab3f0
 *   0x14059bff6 sub_140396550
 *   0x14059c009 sub_140324820
 *   0x14059c01f sub_140324820
 * structure: 17 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03420 u"FirstMip of (%s) must be greater or equal than 0.  Please re..."
 *   0x141c034d0 u"NumMips of (%s) must be greater than 0.  Please recreate the..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c2078 g_1422c2078 read 4
 *   0x1422c3f74 g_1422c3f74 arg
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: ? sub_14059bc50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08348; /* likely: a class, its layout is in types.h; fields used here: f0x150_32, f0x154_32, f0x158_8, f0x15c_32, f0x160_8, f0x160_32, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64 */

struct s_14059bc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[148];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[8];
    uint8_t f0x200_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059bc50_32) == 513, "");

struct s_14059bc50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059bc50_33) == 92, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14059bc50 sub_14059bc50 (1022 bytes)
__regs_t sub_14059bc50(struct class_141c08348 *a1)
{
    struct s_14059bc50_32 *rbx; // = rbx at entry
    struct s_14059bc50_32 *rsi; // = rsi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_14059bc50_32 *r8; // = r8 at entry
    struct s_14059bc50_32 *r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint128_t xmm0; // = xmm0 at entry
    void *rax; // = rax at entry
    uint32_t v1, v7, v8, v9;
    struct s_14059bc50_32 *v2, *v4;
    uint64_t v3, v11, v12, v13, v18, v19, v21, v22, v24;
    uint8_t v5;
    int32_t v6, v10, v14, v15, v16, v17, v20, v23, v25, v26;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)rbx;
    shadow_2 = (uint64_t)rsi;
    local_8 = rbp;
    local_10 = rdi;
    local_18 = r12;
    local_20 = r14;
    local_28 = r15;
    v1 = a1->f0x160_32 & 0xfffffffe;
    a1->f0x160_32 = v1;
    v2 = (struct s_14059bc50_32 *)a1->f0x168_64;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        r8 = (struct s_14059bc50_32 *)a1->f0x170_64;
        if (r8 == NULL) {
            v3 = v1;
        } else {
            r9 = (struct s_14059bc50_32 *)a1->f0x178_64;
            if (r9 == NULL) {
                v3 = v1;
            } else {
                rsi = (struct s_14059bc50_32 *)a1->f0x180_64;
                if (rsi == NULL) {
                    v3 = v1;
                } else {
                    v4 = (struct s_14059bc50_32 *)a1->f0x188_64;
                    if (v4 == NULL) {
                        v3 = v1;
                    } else {
                        rbx = (struct s_14059bc50_32 *)a1->f0x190_64;
                        if (rbx == NULL) {
                            v3 = v1;
                        } else {
                            v5 = v2->f0x200_8;
                            a1->f0x158_8 = v5;
                            v6 = v2->f0x1f0_32;
                            a1->f0x150_32 = v6;
                            v7 = v2->f0x1f4_32;
                            a1->f0x154_32 = v7;
                            v8 = v2->f0x158_32;
                            a1->f0x15c_32 = v8;
                            if ((uint32_t)v6 != v7) {
                                v3 = v1;
                                r10 = v5;
                                v2 = (struct s_14059bc50_32 *)(uint64_t)v8;
                                rax = (void *)(uint64_t)(uint32_t)v6;
                            } else if (v6 < 1 || r8->f0x200_8 != v5 || r8->f0x1f0_32 != (uint32_t)v6 || r8->f0x1f4_32 != v7 || r8->f0x158_32 != v8 || r9->f0x200_8 != v5 || r9->f0x1f0_32 != (uint32_t)v6 || r9->f0x1f4_32 != v7 || r9->f0x158_32 != v8 || rsi->f0x200_8 != v5 || rsi->f0x1f0_32 != (uint32_t)v6 || rsi->f0x1f4_32 != v7 || rsi->f0x158_32 != v8 || v4->f0x200_8 != v5 || v4->f0x1f0_32 != (uint32_t)v6 || v4->f0x1f4_32 != v7 || v4->f0x158_32 != v8 || rbx->f0x200_8 != v5 || rbx->f0x1f0_32 != (uint32_t)v6 || rbx->f0x1f4_32 != v7 || rbx->f0x158_32 != v8) {
                                v3 = v1;
                                r10 = v5;
                                v2 = (struct s_14059bc50_32 *)(uint64_t)v8;
                                rax = (void *)(uint64_t)(uint32_t)v6;
                            } else {
                                v9 = v1 | 1;
                                a1->f0x160_32 = v9;
                                v3 = v9;
                                r10 = v5;
                                v2 = (struct s_14059bc50_32 *)(uint64_t)v8;
                                rax = (void *)(uint64_t)(uint32_t)v6;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x160_8 & 1) != 0) {
        v10 = a1->f0x15c_32;
        a1->f0x15c_32 = *(int32_u *)&g_1422c2078 <= v10 ? *(uint32_u *)&g_1422c2078 : (uint32_t)v10;
        v11 = 0;
        for (;;) {
            rax = (void *)(uint64_t)(int32_t)v11;
            v12 = (uint64_t)*(uint32_u *)(((uint64_t)rax << 2) + 0x14059c050) + 0x140000000;
            switch ((uint64_t)rax) {
            case 0:
                rsi = (struct s_14059bc50_32 *)a1->f0x168_64;
                break;
            case 1:
                rsi = (struct s_14059bc50_32 *)a1->f0x170_64;
                break;
            case 2:
                rsi = (struct s_14059bc50_32 *)a1->f0x178_64;
                break;
            case 3:
                rsi = (struct s_14059bc50_32 *)a1->f0x180_64;
                break;
            case 4:
                rsi = (struct s_14059bc50_32 *)a1->f0x188_64;
                break;
            case 5:
                rsi = (struct s_14059bc50_32 *)a1->f0x190_64;
                break;
            default:
                __indirect_jump(__undef64(), /*rax*/ rax, /*rcx*/ v12, /*rdx*/ v3, /*rbx*/ rbx, /*rbp*/ &local_28, /*rsi*/ rsi, /*rdi*/ a1, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ v2, /*r12*/ 0x140000000, /*r14*/ v11, /*r15*/ 0);
            }
            if (rsi == NULL) goto continue_b51;
            sub_14058a3a0(&g_1422c3f74, rsi, /*out xmm0*/ &xmm0, /*out rax*/ &v13);
            v14 = rsi->f0x158_32;
            v15 = a1->f0x15c_32;
            v16 = v14 - ((int32_t)v13 < v14 ? (uint32_t)v13 : 0);
            v17 = v16 <= v15 ? v16 : v15;
            a1->f0x15c_32 = v17;
            if (v17 < 1) {
                sub_1403ab3f0(a1, &local_38, 0);
                rbx = (struct s_14059bc50_32 *)(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0);
                sub_1403ab3f0(rsi, &local_48, 0);
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"NumMips of (%s) must be greater than 0.  Please recreate the CubeMap: %s", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, rbx, /*out rax*/ &rax, /*out xmm0*/ &xmm0) /* likely */;
                *(uint64_u *)local_40 = 0;
                v18 = local_48;
                if (v18 != 0) {
                    sub_140324820(v18, /*out rax*/ &rax, /*out xmm0*/ &xmm0) /* likely */;
                    local_48 = 0;
                }
                *(uint64_u *)local_30 = 0;
                v19 = local_38;
                if (v19 == 0) {
                    v3 = __clobbered_rdx;
                    r8 = (struct s_14059bc50_32 *)__clobbered_r8;
                    r9 = (struct s_14059bc50_32 *)__clobbered_r9;
                    r10 = __clobbered_r10;
                    v2 = (struct s_14059bc50_32 *)__clobbered_r11;
                } else {
                    sub_140324820(v19, /*out rax*/ &rax, /*out xmm0*/ &xmm0) /* likely */;
                    local_38 = 0;
                    v3 = __clobbered_rdx;
                    r8 = (struct s_14059bc50_32 *)__clobbered_r8;
                    r9 = (struct s_14059bc50_32 *)__clobbered_r9;
                    r10 = __clobbered_r10;
                    v2 = (struct s_14059bc50_32 *)__clobbered_r11;
                }
            } else {
                v20 = rsi->f0x158_32 - v17;
                if (v20 < 0) {
                    sub_1403ab3f0(a1, &local_58, 0);
                    rbx = (struct s_14059bc50_32 *)(*(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
                    sub_1403ab3f0(rsi, &local_68, 0);
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"FirstMip of (%s) must be greater or equal than 0.  Please recreate the CubeMap: %s", *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, rbx, /*out rax*/ &rax, /*out xmm0*/ &xmm0) /* likely */;
                    *(uint64_u *)local_60 = 0;
                    v21 = local_68;
                    if (v21 != 0) {
                        sub_140324820(v21, /*out rax*/ &rax, /*out xmm0*/ &xmm0) /* likely */;
                        local_68 = 0;
                    }
                    *(uint64_u *)local_50 = 0;
                    v22 = local_58;
                    if (v22 == 0) {
                        v3 = __clobbered_rdx;
                        r8 = (struct s_14059bc50_32 *)__clobbered_r8;
                        r9 = (struct s_14059bc50_32 *)__clobbered_r9;
                        r10 = __clobbered_r10;
                        v2 = (struct s_14059bc50_32 *)__clobbered_r11;
                    } else {
                        sub_140324820(v22, /*out rax*/ &rax, /*out xmm0*/ &xmm0) /* likely */;
                        local_58 = 0;
                        v3 = __clobbered_rdx;
                        r8 = (struct s_14059bc50_32 *)__clobbered_r8;
                        r9 = (struct s_14059bc50_32 *)__clobbered_r9;
                        r10 = __clobbered_r10;
                        v2 = (struct s_14059bc50_32 *)__clobbered_r11;
                    }
                } else {
                    v23 = a1->f0x150_32;
                    rax = (void *)rsi->f0x150_64;
                    v24 = *(uint64_u *)(rax + ((int64_t)v20 << 3)) + 88;
                    v25 = *(int32_u *)v24 <= v23 ? *(uint32_u *)v24 : (uint32_t)v23;
                    a1->f0x150_32 = v25;
                    v3 = (uint32_t)v25;
                    r8 = (struct s_14059bc50_32 *)(uint64_t)(uint32_t)v17;
                    r9 = (struct s_14059bc50_32 *)__clobbered_r9;
                    r10 = __clobbered_r10;
                    v2 = (struct s_14059bc50_32 *)__clobbered_r11;
                }
            }
        continue_b51:
            v26 = (uint32_t)v11 + 1;
            if (v26 >= 6) {
                return __regs(/*rax*/ (uint64_t)rax, /*xmm0*/ xmm0);
            }
            v11 = (uint32_t)v26;
        }
    }
    a1->f0x150_32 = 1;
    a1->f0x154_32 = 1;
    a1->f0x15c_32 = 1;
    a1->f0x158_8 = 2;
    return __regs(/*rax*/ (uint64_t)rax, /*xmm0*/ xmm0);
}
