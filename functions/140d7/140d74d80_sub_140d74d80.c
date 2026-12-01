/* sub_140d74d80 @ 0x140d74d80
 * 1277 bytes, 52 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d74dbc EOS_EResult_ToString (import)
 *   0x140d74dcd lstrlenA (import)
 *   0x140d74e01 sub_14038f5c0
 *   0x140d74e1c MultiByteToWideChar (import)
 *   0x140d74e58 sub_140396550
 *   0x140d74e7d sub_14038f780
 *   0x140d74ec4 (indirect)
 *   0x140d74ed2 sub_140d74700
 *   0x140d74ef8 sub_1403963c0
 *   0x140d74f11 sub_140324820
 *   0x140d74f1c sub_140d69920
 *   0x140d74f79 sub_140d75690
 *   0x140d74f94 sub_140467610
 *   0x140d74fa4 sub_140c46840
 *   0x140d74fcc sub_140312940
 *   0x140d74fe6 sub_140324820
 *   0x140d7501c sub_140324820
 *   0x140d75032 sub_140467610
 *   0x140d75045 sub_140c46840
 *   0x140d750a8 sub_140312940
 *   0x140d750d0 sub_140324c10
 *   0x140d7511d sub_1402f7c70
 *   0x140d7512b sub_140324820
 *   0x140d75155 sub_140467610
 *   0x140d75169 sub_140c46840
 *   0x140d75182 sub_140324820
 *   0x140d7519f sub_140324820
 *   0x140d751db sub_140467610
 *   0x140d751ef sub_140c46840
 *   0x140d75208 sub_140324820
 *   0x140d75225 sub_140324820
 *   0x140d7523e sub_140467610
 *   0x140d7524e sub_140c46840
 *   0x140d7525d __security_check_cookie
 * structure: 24 ifs, 1 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e29b30 u"Eos login result '%s' for player '%d'"
 *   0x141e29b80 u"Failed to update Platform Account Mapping after EOS_Auth_Log..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250f580 g_14250f580 write|addr|indexed 8
 *   0x14250f598 g_14250f598 write|addr|indexed 8
 *   0x14250f700 g_14250f700 read 8
 * interface:
 *   signature: void sub_140d74d80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d74d80_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140d74d80_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140d74d80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74d80_2) == 48, "");

struct s_140d74d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74d80_0) == 176, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2c4f8; /* likely: a class, its layout is in types.h */

struct s_140d74d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74d80_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d74d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74d80_33) == 16, "");

struct s_140d74d80_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d74d80_34) == 16, "");

struct s_140d74d80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74d80_35) == 40, "");

struct s_140d74d80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74d80_36) == 22, "");

// 0x140d74d80 sub_140d74d80 (1277 bytes)
// likely: that there is no result (heuristic)
void sub_140d74d80(struct s_140d74d80_0 *a1, int32_t a2, struct s_140d74d80_2 *a3)
{
    uint64_t v1, v2, v3, v11, v12, v14, v15, v17, v18, v23, v24;
    uint32_t v4, v5, v8, v21;
    void *v6;
    int32_t v7;
    struct s_140d74d80_36 *v9;
    struct s_140467610_0 *v10;
    struct s_140467610_0 *v13;
    struct s_140d74d80_34 *v16;
    struct s_140467610_0 *v19;
    struct class_141e2c4f8 *v20;
    struct s_140d74d80_32 *v22;
    uint8_t local_1c8;
    uint8_t local_1c7;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[16];
    uint8_t local_190[16];
    uint8_t local_180[16];
    uint8_t local_170[16];
    uint8_t local_160[8];
    uint8_t local_158[256];
    uint64_t local_58;

    v1 = a2;
    v2 = EOS_EResult_ToString(a3->f0x0_32) /* likely */;
    if (v2 == 0) {
        local_58 = 0;
        v3 = 0;
    } else {
        v4 = (uint32_t)lstrlenA(v2) /* likely */;
        v5 = v4 + 1;
        if (v5 < 129) {
            v3 = (uint64_t)local_158;
        } else {
            v3 = sub_14038f5c0(mulhi_u64((uint64_t)v5 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v5 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v2, v4, v3, v5) /* likely */;
        *(uint16_u *)(v3 + ((uint64_t)v4 << 1)) = 0;
        local_58 = v3;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 227, u"Eos login result '%s' for player '%d'", v3, a2) /* likely */;
    v6 = (void *)local_58;
    if (v6 != NULL) {
        *(uint16_u *)v6 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    if (a2 > 3) {
        return;
    }
    v7 = a3->f0x0_32;
    if (v7 != 0) {
        local_1c7 = 4;
        local_1c8 = a2;
        if (v7 > 1017) {
            v8 = v7 - 1020;
            if (v8 > 20) goto L_b50;
            switch ((int64_t)(int32_t)v8) {
            case 0:
                *(uint128_u *)local_1a0 = 0;
                *(uint128_u *)local_190 = 0;
                *(uint128_u *)local_180 = 0;
                sub_140312940(&local_1c0, *(uint64_u *)(a3->f0x18_64 + 32));
                local_1b0 = 0;
                local_1a8 = 11;
                local_1a4 = 11;
                v9 = (struct s_140d74d80_36 *)sub_140324c10(0, 22, 8) /* likely */;
                local_1b0 = (uint64_t)v9;
                *(uint64_u *)v9 = 0x6500730075003f;
                *(uint64_u *)((void *)v9 + 8) = 0x64006f00430072;
                v9->f0x10_32 = 0x3d0065;
                v9->f0x14_16 = 0;
                sub_1402f7c70(&local_1c0, &local_1b0, &local_190[8], &local_1a0[8], 0, 1);
                if (v9 != NULL) {
                    sub_140324820(v9) /* likely */;
                }
                *(uint8_t *)&local_1a0[1] = a2;
                *(uint32_u *)&local_180[8] = *(uint32_u *)(a3->f0x18_64 + 24);
                *(uint8_t *)local_1a0 = 0;
                v10 = (struct s_140467610_0 *)sub_140467610(&local_1b0, a1->f0xa8_64 + 104);
                sub_140c46840(a1->f0xa8_64, v10, local_1a0) /* likely */;
                local_1b8 = 0;
                v11 = local_1c0;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    local_1c0 = 0;
                }
                *(uint64_u *)local_180 = 0;
                v12 = *(uint64_u *)&local_190[8];
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    *(uint64_u *)&local_190[8] = 0;
                }
                *(uint64_u *)local_190 = 0;
                break;
            case 1:
                *(uint128_u *)local_1a0 = 0;
                *(uint128_u *)local_190 = 0;
                *(uint128_u *)local_180 = 0;
                *(uint8_t *)local_1a0 = 1;
                v13 = (struct s_140467610_0 *)sub_140467610(&local_1c0, a1->f0xa8_64 + 104);
                sub_140c46840(a1->f0xa8_64, v13, local_1a0) /* likely */;
                *(uint64_u *)local_180 = 0;
                v14 = *(uint64_u *)&local_190[8];
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                    *(uint64_u *)&local_190[8] = 0;
                }
                *(uint64_u *)local_190 = 0;
                break;
            case 2:
                return;
            case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
                goto L_b50;
            case 10:
                local_1c7 = 11;
                goto L_b50;
            default:
                __unreachable();
            }
            v15 = *(uint64_u *)&local_1a0[8];
        } else {
            if (v7 != 1017) {
                if (v7 > 17) goto L_b50;
                if (v7 == 17) {
                    local_1c7 = 11;
                    sub_140c46840(a1, sub_140467610(&local_1c0, (void *)a1 + 336), &local_1c8) /* likely */;
                    goto L_b50;
                }
                if (v7 == 1 || v7 != 3) goto L_b50;
                *(uint64_u *)(g_14250f580 + v1 * 56) = a3->f0x20_64;
                sub_140d75690(a1, (uint8_t)a2);
                return;
            }
            *(uint128_u *)local_170 = 0;
            *(uint64_u *)local_160 = 0;
            *(uint8_t *)local_170 = a2;
            v16 = (struct s_140d74d80_34 *)sub_140312940(&local_1c0, *(uint64_u *)(a3->f0x28_64 + 8));
            if ((void *)&local_170[8] != v16) {
                v17 = *(uint64_u *)&local_170[8];
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                }
                *(uint64_u *)&local_170[8] = v16->f0x0_64;
                v16->f0x0_64 = 0;
                *(uint32_u *)local_160 = v16->f0x8_32;
                *(uint32_u *)&local_160[4] = v16->f0xc_32;
                v16->f0x8_64 = 0;
            }
            local_1b8 = 0;
            v18 = local_1c0;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
            v19 = (struct s_140467610_0 *)sub_140467610(&local_1c0, a1->f0xa8_64 + 120);
            sub_140c46840(a1->f0xa8_64, v19, local_170) /* likely */;
            *(uint64_u *)local_160 = 0;
            v15 = *(uint64_u *)&local_170[8];
        }
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
    } else {
        *(uint64_u *)(g_14250f598 + v1 * 56) = a3->f0x10_64;
        v20 = *(ptr_u *)&g_14250f700;
        if (v20 == NULL) {
            sub_140d69920(a1, (uint32_t)a2);
            return;
        }
        v21 = (uint32_t)v20->vt->vf2_Bytes(v20, (uint8_t)a2, a3->f0x10_64) /* likely */;
        if (v21 == 0) {
            sub_140d69920(a1, (uint32_t)a2);
            return;
        }
        v22 = (struct s_140d74d80_32 *)sub_140d74700(&local_1c0, v21) /* likely */;
        if (v22->f0x8_32 == 0) {
            v23 = (uint64_t)&g_141a682c0;
        } else {
            v23 = v22->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to update Platform Account Mapping after EOS_Auth_Login: %s", v23) /* likely */;
        local_1b8 = 0;
        v24 = local_1c0;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        sub_140d69920(a1, (uint32_t)a2);
    }
    return;
L_b50:
    sub_140c46840(a1, sub_140467610(&local_1c0, (void *)a1 + 320), &local_1c8) /* likely */;
    return;
}
