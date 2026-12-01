/* sub_141704c60 @ 0x141704c60
 * 986 bytes, 40 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141704cca sub_141704b70
 *   0x141704ce4 sub_141709150
 *   0x141704d14 (indirect)
 *   0x141704d3d (indirect)
 *   0x141704d47 (indirect)
 *   0x141704d77 sub_1417023e0
 *   0x141704d9b (indirect)
 *   0x141704de6 (indirect)
 *   0x141704e02 (indirect)
 *   0x141704e3b sub_1416fc6d0
 *   0x141704e5c sub_1416e9160
 *   0x141704e96 sub_141212290
 *   0x141704ebe (indirect)
 *   0x141704f07 sub_141212290
 *   0x141704f7e (indirect)
 *   0x141704f89 (indirect)
 *   0x141704fa2 sub_1416ff800
 *   0x141704fb4 sub_1416e8fe0
 *   0x141704fea (indirect)
 *   0x141705000 sub_1416ff800
 *   0x141705021 __security_check_cookie
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142067510 u"Negotiate"
 *   0x142067528 "SPNEGO handshake failure (empty challenge message)\n"
 *   0x142067560 "InitializeSecurityContext failed: %s"
 *   0x142067588 "CompleteAuthToken failed: %s"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8770 g_1423a8770 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_141704c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_141704c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704c60_32) == 120, "");

struct s_141704c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704c60_33) == 144, "");

struct s_141704c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704c60_34) == 12, "");

struct s_141704c60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704c60_35) == 136, "");

struct s_141704c60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704c60_36) == 32, "");

struct s_141704c60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704c60_37) == 96, "");

struct s_141704c60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704c60_38) == 56, "");

struct s_141704c60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704c60_39) == 72, "");

// 0x141704c60 sub_141704c60 (986 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_141704c60(struct s_1416e8fe0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141704c60_32 *v1;
    void *v2, *v9, *v28;
    uint64_t v3, v4, v7, v10, v11, v13, v15, v16, v17, v20, v22, v23, v24, v27;
    uint32_t v5, v8, v12, v18, v19;
    struct s_141704c60_34 *v6;
    uint8_t v14;
    bool v21;
    int32_t v25, v26;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint8_t local_100[40];
    uint8_t local_d8[128];

    v1 = (struct s_141704c60_32 *)a7;
    v2 = (void *)a6;
    local_180 = 0;
    v3 = a5;
    local_188 = 0;
    if (v1->f0x18_64 == 0 || v1->f0x8_32 != 0) {
        if (v1->f0x58_64 == 0) {
            v4 = sub_141709150(a4, v3) /* likely */;
            v1->f0x58_64 = v4;
            if (v4 == 0) {
                return 27;
            }
        }
        if (v1->f0x68_64 == 0) {
            v5 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 136))(u"Negotiate", &local_140) /* likely */;
            v1->f0x8_32 = v5;
            if (v5 != 0) {
                return 4;
            }
            v6 = (struct s_141704c60_34 *)local_140;
            v1->f0x60_64 = v6->f0x8_32;
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(v6) /* likely */;
            v7 = ((fn_t)*(uint64_u *)&g_1423a8750)(v1->f0x60_64) /* likely */;
            v1->f0x68_64 = v7;
            if (v7 == 0) {
                return 27;
            }
        }
        if (v1->f0x10_64 != 0) {
            v8 = 0;
        } else {
            if (a2 == NULL || *(uint8_t *)a2 == 0) {
                v1->f0x50_64 = 0;
                v8 = 0;
            } else {
                v9 = (void *)v1 + 32;
                v10 = sub_1417023e0(a2, a3, v9);
                if ((uint32_t)v10 != 0) {
                    return v10;
                }
                v1->f0x50_64 = (uint64_t)v9;
                v8 = v10;
            }
            v11 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 16) /* likely */;
            v1->f0x10_64 = v11;
            if (v11 == 0) {
                return 27;
            }
            v12 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 24))(0, u"Negotiate", 2, 0, v1->f0x50_64, 0, 0, v11, local_138) /* likely */;
            v1->f0x8_32 = v12;
            if (v12 != 0) {
                return 94;
            }
            v13 = ((fn_t)*(uint64_u *)&g_1423a8770)(1, 16) /* likely */;
            v1->f0x18_64 = v13;
            if (v13 == 0) {
                return 27;
            }
        }
        if (v2 != NULL) {
            v14 = *(uint8_t *)v2;
            if (v14 != 0) {
                if (v14 != 61) {
                    v10 = sub_1416fc6d0(v2, &local_188, &local_180);
                    if ((uint32_t)v10 != 0) {
                        return v10;
                    }
                    v8 = v10;
                }
                if (local_188 == 0) {
                    sub_1416e9160(a1, "SPNEGO handshake failure (empty challenge message)\n") /* likely */;
                    return 61;
                }
                v15 = local_180;
                local_170 = (uint64_t)&local_120;
                local_118 = local_188;
                local_178 = 0;
                local_174 = 1;
                local_11c = 2;
                v16 = sub_141212290(v15);
                v17 = v1->f0x0_64;
                local_120 = v16;
                if (v17 != 0) {
                    local_128 = (uint64_t)local_100;
                    v18 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 88))(v17, 26, &local_130) /* likely */;
                    v1->f0x8_32 = v18;
                    if (v18 == 0) {
                        v19 = local_130;
                        local_174 = local_174 + 1;
                        local_110 = v19;
                        local_108 = local_128;
                        local_10c = 14;
                    }
                }
            }
        }
        v20 = v1->f0x60_64;
        local_160 = (uint64_t)&local_158;
        local_150 = v1->f0x68_64;
        local_168 = 0;
        local_164 = 1;
        local_154 = 2;
        local_158 = (uint32_t)sub_141212290(v20);
        v21 = local_188 == 0;
        if (v21) {
            v22 = 0;
        } else {
            v22 = v1->f0x18_64;
        }
        v23 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 48))(v1->f0x10_64, v22, v1->f0x58_64, 16, 0, 16, v21 ? 0 : (uint64_t)&local_178, 0, v1->f0x18_64, &local_168, local_148, local_138) /* likely */;
        v24 = local_188;
        v1->f0x8_32 = v23;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v24) /* likely */;
        v25 = v1->f0x8_32;
        if (v25 > -1) {
            if ((uint32_t)(v25 + -590611) <= 1) {
                v26 = (uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 64))(v1->f0x18_64, &local_168) /* likely */;
                v1->f0x8_32 = v26;
                if (v26 <= -1) {
                    sub_1416ff800((uint32_t)v26, local_d8, 128, /*out rax*/ &v27);
                    v28 = (void *)"CompleteAuthToken failed: %s";
                    sub_1416e8fe0(a1, v28, v27) /* likely */;
                    return (uint64_t)(v1->f0x8_32 == 0x80090300 ? (uint32_t)27 : 94);
                }
            }
            v1->f0x70_64 = local_158;
            return (uint64_t)v8;
        }
        sub_1416ff800((uint32_t)v25, local_d8, 128, /*out rax*/ &v27);
        v28 = (void *)"InitializeSecurityContext failed: %s";
        sub_1416e8fe0(a1, v28, v27) /* likely */;
        v10 = v1->f0x8_32 == 0x80090300 ? (uint32_t)27 : 94;
    } else {
        sub_141704b70(v1);
        v10 = 67;
    }
    return v10;
}
