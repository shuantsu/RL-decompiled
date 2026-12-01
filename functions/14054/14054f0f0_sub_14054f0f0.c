/* sub_14054f0f0 @ 0x14054f0f0
 * 836 bytes, 53 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x14054f133 sub_14039fd60
 *   0x14054f13e sub_14039f1e0
 *   0x14054f1fb sub_140398300
 *   0x14054f255 sub_140398c20
 *   0x14054f25f sub_14039e7f0
 *   0x14054f290 sub_140324820
 *   0x14054f2b6 sub_140324820
 *   0x14054f2fa memcpy (import)
 *   0x14054f32f sub_1403a4e40
 *   0x14054f414 sub_140398300
 *   0x14054f429 sub_140324820
 * structure: 13 ifs, 2 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141becd40 u"%s%s-%s.%s"
 *   0x141becd68 u"%s%s%s-%s.%s"
 *   0x141beced8 u"PC-D3D-SM3"
 *   0x141becef0 u"Xbox360"
 *   0x141becf00 u"PS3"
 *   0x141becf18 u"PC-D3D-SM5"
 *   0x141becf40 u"PC-OpenGL"
 *   0x141becf58 u"NGP"
 *   0x141becf60 u"WiiU"
 *   0x141becf70 u"Orbis"
 *   0x141becf80 u"Dingo"
 *   0x141becf90 u"NNX"
 *   0x141becf98 u"GDK"
 *   0x141becfa0 u"XSX"
 *   0x141becfa8 u"Unknown"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141becd58 g_141becd58 arg
 *   0x141becd5c g_141becd5c arg
 *   0x141becd60 g_141becd60 arg
 *   0x141becd84 g_141becd84 arg
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: ? sub_14054f0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_14054f0f0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14054f0f0_0) == 16, "");

struct s_14054f0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054f0f0_32) == 188, "");

struct s_14054f0f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054f0f0_33) == 12, "");

// 0x14054f0f0 sub_14054f0f0 (836 bytes)
__regs_t sub_14054f0f0(struct s_14054f0f0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v3, v6, v7, v8, v9, v10, v11, v14, v15, v16;
    struct s_14054f0f0_32 *v2;
    struct s_14054f0f0_33 *v4;
    void *v5;
    int32_t v12, v13;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = (int32_t)a4;
    if (*(uint32_u *)&g_1423c1778 == 0) {
        v2 = *(ptr_u *)&g_1423b0d98;
        if ((int32_t)v2->f0xb8_32 >= 1) {
            v3 = 0;
            do {
                sub_140398c20(((int64_t)(int32_t)v3 << 4) + v2->f0xb0_64, &local_50, &g_141becd5c, &g_141becd58, 0);
                v4 = (struct s_14054f0f0_33 *)sub_14039e7f0(&local_40, /*out xmm0*/ &xmm0);
                if (v4->f0x8_32 == 0) {
                    v5 = (void *)&g_141a682c0;
                } else {
                    v5 = (void *)v4->f0x0_64;
                    if (v5 == NULL) {
                        v6 = 0xffffffff;
                        goto L_b22;
                    }
                }
                v7 = sub_1403a4e40(*(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, v5, /*out xmm0*/ &xmm0);
                if (v7 == 0) {
                    v5 = (void *)__clobbered_rdx;
                    v6 = 0xffffffff;
                } else {
                    v5 = (void *)__clobbered_rdx;
                    v6 = (int64_t)(v7 - (*(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0)) >> 1;
                }
            L_b22:
                local_38 = 0;
                v8 = local_40;
                if (v8 != 0) {
                    sub_140324820(v8, /*out xmm0*/ &xmm0) /* likely */;
                    local_40 = 0;
                    v5 = (void *)__clobbered_rdx;
                }
                if ((uint32_t)v6 != -1) {
                    if (a4 > 12) {
                        v9 = (uint64_t)u"Unknown";
                    } else {
                        v10 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x14054f468) + 0x140000000;
                        switch (v1) {
                        case 0:
                            v9 = (uint64_t)u"PC-D3D-SM3";
                            break;
                        case 1:
                            v9 = (uint64_t)u"PS3";
                            break;
                        case 2:
                            v9 = (uint64_t)u"Xbox360";
                            break;
                        case 3:
                            v9 = (uint64_t)u"Unknown";
                            break;
                        case 4:
                            v9 = (uint64_t)u"PC-D3D-SM5";
                            break;
                        case 5:
                            v9 = (uint64_t)u"NGP";
                            break;
                        case 6:
                            v9 = (uint64_t)u"PC-OpenGL";
                            break;
                        case 7:
                            v9 = (uint64_t)u"WiiU";
                            break;
                        case 8:
                            v9 = (uint64_t)u"Orbis";
                            break;
                        case 9:
                            v9 = (uint64_t)u"Dingo";
                            break;
                        case 10:
                            v9 = (uint64_t)u"NNX";
                            break;
                        case 11:
                            v9 = (uint64_t)u"GDK";
                            break;
                        case 12:
                            v9 = (uint64_t)u"XSX";
                            break;
                        default:
                            __indirect_jump(__undef64(), /*rax*/ v10, /*rcx*/ 0x140000000, /*rdx*/ v5, /*rbx*/ v6, /*rbp*/ &local_28, /*rsi*/ &g_141a682c0, /*rdi*/ v3, /*r9*/ 0, /*r12*/ a3, /*r13*/ a2, /*r14*/ a1, /*r15*/ v1);
                        }
                    }
                    sub_140398300(a1, u"%s%s%s-%s.%s", *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, &g_141becd60, a2, v9, a3, /*out xmm0*/ &xmm0) /* likely */;
                    *(uint64_u *)local_48 = 0;
                    goto L_b50;
                }
                *(uint64_u *)local_48 = 0;
                v11 = local_50;
                if (v11 != 0) {
                    sub_140324820(v11, /*out xmm0*/ &xmm0) /* likely */;
                    local_50 = 0;
                }
                v12 = (uint32_t)v3 + 1;
                v2 = *(ptr_u *)&g_1423b0d98;
                v3 = (uint32_t)v12;
            } while (v12 < (int32_t)v2->f0xb8_32);
        }
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        v13 = a1->f0x8_32;
        if (v13 == 0) {
            return __regs(/*rax*/ (uint64_t)a1, /*xmm0*/ xmm0);
        }
        memcpy(0, &g_141becd84, (int64_t)v13 << 1, 0, /*out xmm0*/ &xmm0) /* likely */;
        return __regs(/*rax*/ (uint64_t)a1, /*xmm0*/ xmm0);
    }
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    v14 = sub_14039fd60();
    sub_14039f1e0((uint32_t)v14, &local_50);
    if (a4 > 12) {
        v15 = (uint64_t)u"Unknown";
    } else {
        switch (v1) {
        case 0:
            v15 = (uint64_t)u"PC-D3D-SM3";
            break;
        case 1:
            v15 = (uint64_t)u"PS3";
            break;
        case 2:
            v15 = (uint64_t)u"Xbox360";
            break;
        case 3:
            v15 = (uint64_t)u"Unknown";
            break;
        case 4:
            v15 = (uint64_t)u"PC-D3D-SM5";
            break;
        case 5:
            v15 = (uint64_t)u"NGP";
            break;
        case 6:
            v15 = (uint64_t)u"PC-OpenGL";
            break;
        case 7:
            v15 = (uint64_t)u"WiiU";
            break;
        case 8:
            v15 = (uint64_t)u"Orbis";
            break;
        case 9:
            v15 = (uint64_t)u"Dingo";
            break;
        case 10:
            v15 = (uint64_t)u"NNX";
            break;
        case 11:
            v15 = (uint64_t)u"GDK";
            break;
        case 12:
            v15 = (uint64_t)u"XSX";
            break;
        default:
            __unreachable();
        }
    }
    sub_140398300(a1, u"%s%s-%s.%s", *(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, a2, v15, a3, /*out xmm0*/ &xmm0) /* likely */;
    *(uint64_u *)local_48 = 0;
L_b50:
    v16 = local_50;
    if (v16 != 0) {
        sub_140324820(v16, /*out xmm0*/ &xmm0) /* likely */;
    }
    return __regs(/*rax*/ (uint64_t)a1, /*xmm0*/ xmm0);
}
