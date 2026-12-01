/* sub_140d74870 @ 0x140d74870
 * 1295 bytes, 45 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d748c7 sub_140467610
 *   0x140d748d7 sub_140c46840
 *   0x140d7491b sub_1402d7bd0
 *   0x140d74944 sub_140324c10
 *   0x140d74964 memset (import)
 *   0x140d74984 sub_140b608d0
 *   0x140d74990 sub_140b63b50
 *   0x140d7499c sub_1403ada40
 *   0x140d749ca sub_1403b9410
 *   0x140d74a1d (indirect)
 *   0x140d74a5b sub_1402d7bd0
 *   0x140d74a84 sub_140324c10
 *   0x140d74aa4 memset (import)
 *   0x140d74ac4 sub_140b60970
 *   0x140d74ad0 sub_140b63bd0
 *   0x140d74adc sub_1403ada40
 *   0x140d74b0a sub_1403b9410
 *   0x140d74b1d sub_1406e4490
 *   0x140d74b40 sub_140d74020
 *   0x140d74b5c sub_140396550
 *   0x140d74b72 sub_140467610
 *   0x140d74b82 sub_140c46840
 *   0x140d74b90 sub_140d73fb0
 *   0x140d74bbc sub_140396550
 *   0x140d74bd7 sub_140467610
 *   0x140d74be7 sub_140c46840
 *   0x140d74c2e sub_14038e7a0
 *   0x140d74c87 sub_140324c10
 *   0x140d74cad memcpy (import)
 *   0x140d74cdb sub_140d80e40
 *   0x140d74d00 sub_140396550
 *   0x140d74d15 sub_140324820
 *   0x140d74d2e EOS_Auth_Login (import)
 *   0x140d74d4e sub_14038f780
 *   0x140d74d5f __security_check_cookie
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e28570 u"Skipping login attempt - using local profile"
 *   0x141e285d0 u"Yes"
 *   0x141e285d8 u"No"
 *   0x141e285e0 u"Unable to use local profile. Primary player logged in? '%s"
 *   0x141e28660 u"Sending Eos login request with Credentials '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e28658 g_141e28658 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142509828 g_142509828 read|write 8
 *   0x142509830 g_142509830 read|write 8
 *   0x14250f570 g_14250f570 write|addr|indexed 4
 *   0x14250f578 g_14250f578 write|addr|indexed 8
 *   0x14250f588 g_14250f588 read|write|addr|indexed 8
 *   0x14250f590 g_14250f590 read|write|addr|indexed 4,8
 *   0x14250f5a0 g_14250f5a0 write|addr|indexed 4
 *   0x14250f5a4 g_14250f5a4 write|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_140d74870(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d74870_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d74870_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[260];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74870_2) == 316, "");

struct s_140d74870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[48];
    uint64_t f0x98_64; /* struct s_140d74870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74870_0) == 160, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d74870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* pointer */
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint64_t f0x208_64; /* pointer */
    uint32_t f0x210_32;
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74870_32) == 536, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140d74870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74870_33) == 484, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d74870_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74870_34) == 12, "");

// 0x140d74870 sub_140d74870 (1295 bytes)
// likely: the result (heuristic)
int32_t sub_140d74870(struct s_140d74870_0 *a1, uint8_t a2, struct s_140d74870_2 *a3)
{
    uint64_t v1, v8, v9, v12, v13, v19, v20, v23, v25, v28, v29, v30, v31, v32, v34, v36, v37;
    struct s_140d74870_32 *v2, *v14;
    int32_t v3, v5, v6, v7, v15, v16, v17, v18, v33;
    uint32_t v4, v24, v27;
    struct s_1403b9410_0 *v10;
    struct s_1403b9410_1 *v11;
    struct s_1403b9410_0 *v21;
    struct s_1403b9410_1 *v22;
    void *v26, *v38;
    struct s_140d74870_34 *v35;
    uint8_t local_118;
    uint8_t local_117;
    uint8_t local_114;
    uint8_t local_113;
    uint64_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e4;
    uint32_t local_dc;
    uint8_t local_d8[128];
    uint64_t local_58;

    v1 = a2;
    if (a1 == NULL) {
        return 0;
    }
    if (a2 < 4) {
        v2 = (struct s_140d74870_32 *)a1->f0x98_64;
        v3 = v2->f0x200_32;
        v4 = a2;
        v5 = v4 - v3 + 1;
        if (v5 >= 1) {
            v6 = v3 + v5;
            v2->f0x200_32 = v6;
            v7 = v2->f0x204_32;
            if (v6 > v7) {
                v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
                v2->f0x204_32 = v8;
                v9 = v2->f0x1f8_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    v2->f0x1f8_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            memset(v2->f0x1f8_64 + ((int64_t)v3 << 3), 0, (int64_t)v5 << 3) /* likely */;
        }
        local_110 = 0;
        v10 = *(ptr_u *)&g_142509828;
        if (v10 == NULL) {
            *(uint64_u *)&g_142509828 = sub_140b608d0(u"Engine");
            sub_140b63b50();
            v10 = *(ptr_u *)&g_142509828;
        }
        v11 = (struct s_1403b9410_1 *)sub_1403ada40();
        v12 = sub_1403b9410(v10, v11, local_110, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v13 = v1 << 3;
        *(uint64_u *)(v2->f0x1f8_64 + v13) = v12;
        *(uint128_u *)local_108 = 0;
        *(uint64_u *)local_108 = *(uint64_u *)(v2->f0x1f8_64 + v13);
        *(uint8_t *)&local_108[8] = a2;
        local_110 = 0;
        VCALL(a1, 69)(a1, 0, a1->f0x98_64 + 792, local_108, 0) /* likely */;
        v14 = (struct s_140d74870_32 *)a1->f0x98_64;
        v15 = v14->f0x210_32;
        v16 = v4 - v15 + 1;
        if (v16 >= 1) {
            v17 = v15 + v16;
            v14->f0x210_32 = v17;
            v18 = v14->f0x214_32;
            if (v17 > v18) {
                v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
                v14->f0x214_32 = v19;
                v20 = v14->f0x208_64;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    v14->f0x208_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                }
            }
            memset(v14->f0x208_64 + ((int64_t)v15 << 3), 0, (int64_t)v16 << 3) /* likely */;
        }
        local_110 = 0;
        v21 = *(ptr_u *)&g_142509830;
        if (v21 == NULL) {
            *(uint64_u *)&g_142509830 = sub_140b60970(u"Engine");
            sub_140b63bd0();
            v21 = *(ptr_u *)&g_142509830;
        }
        v22 = (struct s_1403b9410_1 *)sub_1403ada40();
        v23 = sub_1403b9410(v21, v22, local_110, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(uint64_u *)(v14->f0x208_64 + v13) = v23;
        v24 = *(uint32_u *)(sub_1406e4490() + 480) & 1;
        if (a2 != 0) {
            if (v24 == 0) {
                if ((uint32_t)sub_140d74020(a2) == 0) {
                    v25 = sub_140d73fb0();
                    sub_140396550(*(uint64_u *)&g_1422b1420, 227, u"Unable to use local profile. Primary player logged in\? '%s", (uint32_t)v25 != 0 ? (uint64_t)u"Yes" : (uint64_t)u"No") /* likely */;
                    local_113 = 0;
                    local_114 = a2;
                    sub_140c46840(a1, sub_140467610(local_108, (void *)a1 + 320), &local_114) /* likely */;
                    return 0;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 227, u"Skipping login attempt - using local profile") /* likely */;
                local_118 = a2;
                sub_140c46840(a1, sub_140467610(local_108, (void *)a1 + 504), &local_118) /* likely */;
                return 1;
            }
        }
        local_f8 = 3;
        local_e4 = 0;
        local_dc = 0;
        local_e8 = 47;
        if (a3->f0x138_32 == 0) {
            v26 = (void *)&g_141a682c0;
        } else {
            v26 = (void *)a3->f0x130_64;
        }
        sub_14038e7a0(local_d8, v26);
        v27 = a3->f0x138_32;
        if ((int32_t)(v27 == 0 ? 0 : v27 - 1) >= 1) {
            a3->f0x10_64 = local_58;
        }
        local_f0 = (uint64_t)a3;
        v28 = v1 * 56;
        v29 = v28 + (uint64_t)g_14250f588;
        v30 = *(uint64_u *)v29;
        if (v30 != (uint64_t)&g_141e28658) {
            v31 = v28 + (uint64_t)g_14250f590;
            *(uint64_u *)v31 = 0;
            if (v30 != 0) {
                v32 = sub_140324c10(v30, 0, 8) /* likely */;
                *(uint64_u *)v29 = v32;
            } else {
                v32 = 0;
            }
            v33 = *(uint32_u *)v31;
            if (v33 != 0) {
                memcpy(v32, &g_141e28658, (int64_t)v33 << 1) /* likely */;
            }
        }
        v34 = v28 + (uint64_t)g_14250f570;
        *(uint32_u *)v34 = v4;
        *(ptr_u *)(g_14250f578 + v28) = a1;
        *(uint32_u *)(g_14250f5a0 + v28) = a3->f0x18_32;
        *(uint32_u *)(g_14250f5a4 + v28) = a3->f0x28_32;
        v35 = (struct s_140d74870_34 *)sub_140d80e40(a3, local_108);
        if (v35->f0x8_32 == 0) {
            v36 = (uint64_t)&g_141a682c0;
        } else {
            v36 = v35->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 227, u"Sending Eos login request with Credentials '%s'", v36) /* likely */;
        *(uint64_u *)&local_108[8] = 0;
        v37 = *(uint64_u *)local_108;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
        }
        EOS_Auth_Login(a1->f0x60_64, &local_f8, v34, sub_140d6b1b0) /* likely */;
        v38 = (void *)local_58;
        if (v38 == NULL) {
            return 1;
        }
        *(uint8_t *)v38 = 0;
        if (local_58 == (uint64_t)local_d8) {
            return 1;
        }
        sub_14038f780();
        return 1;
    }
    local_117 = 8;
    local_118 = a2;
    sub_140c46840(a1, sub_140467610(local_108, (void *)a1 + 320), &local_118) /* likely */;
    return 0;
}
