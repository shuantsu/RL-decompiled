/* class_141e1d5f8::vf7 @ 0x140d4b5a0
 * name: class_141e1d5f8::vf7 (vtable); C name class_141e1d5f8__vf7
 * 876 bytes, 44 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4b5d6 sub_140d1a200
 *   0x140d4b60d sub_140396550
 *   0x140d4b623 sub_140324820
 *   0x140d4b63c sub_1405b0530
 *   0x140d4b66c sub_1406b8c00
 *   0x140d4b678 sub_1406bc870
 *   0x140d4b6bf sub_140c1fb80
 *   0x140d4b73f sub_1402d3fe0
 *   0x140d4b78b sub_140324c10
 *   0x140d4b7ac memcpy (import)
 *   0x140d4b7e9 sub_140d1a200
 *   0x140d4b81b sub_140324c10
 *   0x140d4b840 memcpy (import)
 *   0x140d4b853 sub_140324820
 *   0x140d4b868 sub_140467610
 *   0x140d4b878 sub_140c46840
 *   0x140d4b88b sub_140324820
 *   0x140d4b8a1 sub_140324820
 *   0x140d4b8bc sub_140396550
 *   0x140d4b8df sub_140396550
 *   0x140d4b8eb __security_check_cookie
 * structure: 27 ifs, 0 switches, 1 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e1d478 u"Success"
 *   0x141e1d6f0 u"ClientValidateAuth: UID: %I64u, Response: %s"
 *   0x141e1d750 u"ClientValidateAuth: Received server auth result when AuthSta..."
 *   0x141e1d800 u"ClientValidateAuth: Received auth result without a ServerSes..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e1d5f8 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1d5f8 vtable_141e1d5f8 [code]
 * interface:
 *   signature: void class_141e1d5f8__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1d5f8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32 */

struct s_140d4b5a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b5a0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4b5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140c1fb80_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b5a0_33) == 216, "");

struct s_140d4b5a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d4b5a0_35 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140d4b5a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b5a0_34) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d4b5a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d4b5a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b5a0_35) == 136, "");

struct s_140c1fb80_1; /* likely: accessed elsewhere (types.h) */

struct s_140c1fb80_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4b5a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[6];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b5a0_36) == 97, "");

struct s_140d4b5a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140d4b5a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b5a0_37) == 232, "");

struct s_140d4b5a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4b5a0_38) == 12, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4b5a0 class_141e1d5f8__vf7 (876 bytes)
// likely: that there is no result (heuristic)
void class_141e1d5f8__vf7(struct class_141e1d5f8 *this)
{
    struct s_140d4b5a0_32 *v1;
    uint64_t v2, v3, v15, v19, v22, v24, v25, v26, v27, v30, v31;
    struct s_1405b0530_0 *v4;
    struct s_140d4b5a0_33 *v5, *v12;
    struct s_140c1fb80_1 *v6;
    struct s_140d4b5a0_34 *v7, *v9;
    void *v8;
    struct s_140d4b5a0_35 *v10;
    struct s_140d4b5a0_37 *v11;
    struct s_140d4b5a0_36 *v13;
    uint32_t v14, v23;
    bool v16, v20;
    struct s_140d4b5a0_38 *v17;
    int32_t v18, v21, v28;
    struct s_140467610_0 *v29;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];

    v1 = (struct s_140d4b5a0_32 *)sub_140d1a200(&local_b8, this->f0x20_32);
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ClientValidateAuth: UID: %I64u, Response: %s", this->f0x18_64, v2) /* likely */;
    local_b0 = 0;
    v3 = local_b8;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = *(ptr_u *)&g_1424ffc98;
    if (v4 != NULL) {
        local_b8 = 0;
        v5 = (struct s_140d4b5a0_33 *)sub_1405b0530(v4, 0);
        if (v5 != NULL) {
            v6 = (struct s_140c1fb80_1 *)v5->f0xd0_64;
            goto L_b15;
        }
    }
    v7 = *(ptr_u *)&g_1424fb810;
    if (v7 == NULL) {
        v6 = NULL;
    } else {
        v8 = *(ptr_u *)&g_1424fb838;
        if (v8 != NULL) {
            v9 = v7;
        } else {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v9 = *(ptr_u *)&g_1424fb810;
            v8 = *(ptr_u *)&g_1424fb838;
            if (v8 == NULL) goto L_b22;
        }
        v10 = (struct s_140d4b5a0_35 *)v7->f0x50_64;
        if (v10 == NULL) {
            v6 = NULL;
            goto L_b15;
        }
        while (v10 != v8) {
            v10 = (struct s_140d4b5a0_35 *)v10->f0x80_64;
            if (v10 == NULL) {
                v6 = NULL;
                goto L_b15;
            }
        }
    L_b22:
        v11 = (struct s_140d4b5a0_37 *)v9->f0x960_64;
        if (v11 == NULL) {
            v6 = NULL;
        } else {
            v12 = (struct s_140d4b5a0_33 *)v11->f0xe0_64;
            if (v12 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct s_140c1fb80_1 *)v12->f0xd0_64;
            }
        }
    }
L_b15:
    v13 = (struct s_140d4b5a0_36 *)sub_140c1fb80(this->f0x10_64, v6);
    v14 = this->f0x20_32;
    if (v13 == NULL) {
        if (v14 != 6) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ClientValidateAuth: Received auth result without a ServerSession; UID: %I64u", this->f0x18_64) /* likely */;
        }
    } else {
        v15 = v13->f0x18_64;
        if (v15 != this->f0x18_64) {
            return;
        }
        if (v13->f0x60_8 != 1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ClientValidateAuth: Received server auth result when AuthStatus was not AUS_Pending") /* likely */;
        } else {
            v16 = v14 != 0;
            v13->f0x60_8 = v16 + 2;
            *(uint128_u *)local_a8 = 0;
            *(uint128_u *)local_78 = 0;
            *(uint128_u *)local_68 = 0;
            *(uint128_u *)local_58 = 0;
            *(uint64_u *)local_48 = 0;
            *(uint32_u *)local_a8 = v14 == 0;
            *(uint64_u *)&local_a8[8] = v15;
            local_98 = *(uint128_u *)((void *)v13 + 32);
            local_88 = *(uint128_u *)((void *)v13 + 48);
            *(uint64_u *)local_78 = v13->f0x40_64;
            sub_1402d3fe0(&local_78[8], (void *)v13 + 72);
            *(uint8_t *)&local_68[8] = v13->f0x58_8;
            *(uint8_t *)&local_68[9] = v13->f0x59_8;
            *(ptr_u *)local_58 = v6;
            if (v16) {
                v17 = (struct s_140d4b5a0_38 *)sub_140d1a200(&local_b8, this->f0x20_32);
                if ((void *)&local_58[8] != v17) {
                    v18 = v17->f0x8_32;
                    *(uint32_u *)&local_48[4] = v18;
                    *(uint32_u *)local_48 = v18;
                    v19 = *(uint64_u *)&local_58[8];
                    if (v19 == 0) {
                        if (v18 < 1) {
                            v20 = v18 == 0;
                            v21 = v18;
                            v22 = 0;
                            goto L_b29;
                        }
                    }
                    v22 = sub_140324c10(v19, (uint32_t)(v18 << 1), 8) /* likely */;
                    *(uint64_u *)&local_58[8] = v22;
                    v23 = *(uint32_u *)local_48;
                    v20 = v23 == 0;
                    v21 = v23;
                L_b29:
                    if (!v20) {
                        if (v17->f0x8_32 == 0) {
                            v24 = (uint64_t)&g_141a682c0;
                        } else {
                            v24 = v17->f0x0_64;
                        }
                        memcpy(v22, v24, (int64_t)v21 << 1) /* likely */;
                    }
                }
                local_b0 = 0;
                v25 = local_b8;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                }
            } else {
                v26 = *(uint64_u *)&local_58[8];
                if (v26 != (uint64_t)u"Success") {
                    *(uint32_u *)&local_48[4] = 8;
                    *(uint32_u *)local_48 = 8;
                    v27 = sub_140324c10(v26, 16, 8) /* likely */;
                    *(uint64_u *)&local_58[8] = v27;
                    v28 = *(uint32_u *)local_48;
                    if (v28 != 0) {
                        memcpy(v27, u"Success", (int64_t)v28 << 1) /* likely */;
                    }
                }
            }
            v29 = (struct s_140467610_0 *)sub_140467610(&local_b8, this->f0x10_64 + 576);
            sub_140c46840(this->f0x10_64, v29, local_a8) /* likely */;
            *(uint64_u *)local_48 = 0;
            v30 = *(uint64_u *)&local_58[8];
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                *(uint64_u *)&local_58[8] = 0;
            }
            *(uint64_u *)local_68 = 0;
            v31 = *(uint64_u *)&local_78[8];
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
            }
        }
    }
    return;
}
