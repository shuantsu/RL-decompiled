/* sub_140f34ac0 @ 0x140f34ac0
 * 1023 bytes, 61 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f34b27 sub_1403c4d50
 *   0x140f34b3a sub_1402da110
 *   0x140f34b43 sub_1402f1d90
 *   0x140f34b5a sub_140324820
 *   0x140f34b70 sub_140324820
 *   0x140f34b9d sub_1402edbc0
 *   0x140f34ba6 sub_1402f1f40
 *   0x140f34bb3 sub_1402f1c60
 *   0x140f34bc3 sub_1402ed6c0
 *   0x140f34be1 sub_1402ec9d0
 *   0x140f34bed sub_1402f1f40
 *   0x140f34bfe sub_1402f1c60
 *   0x140f34c0e sub_1402f1c90
 *   0x140f34c23 sub_1403c4d50
 *   0x140f34c49 sub_1403c4d50
 *   0x140f34c64 sub_1402ee560
 *   0x140f34c93 sub_140396550
 *   0x140f34ca6 sub_140324820
 *   0x140f34cbc sub_140324820
 *   0x140f34cd2 sub_140324820
 *   0x140f34d02 sub_140eba650
 *   0x140f34d16 sub_140f36d30
 *   0x140f34d1b sub_1403ad800
 *   0x140f34d2a sub_140f050a0
 *   0x140f34d4c sub_1402e51a0
 *   0x140f34d59 sub_1402f53f0
 *   0x140f34d6a sub_140f0b490
 *   0x140f34d92 sub_1403a6150
 *   0x140f34db0 sub_1402e51a0
 *   0x140f34dc3 sub_140324820
 *   0x140f34dd0 sub_1402f53f0
 *   0x140f34de7 sub_1403c4d50
 *   0x140f34e0d sub_1403c4d50
 *   0x140f34e28 sub_1402ee560
 *   0x140f34e57 sub_140396550
 *   0x140f34e6a sub_140324820
 *   0x140f34e80 sub_140324820
 *   0x140f34e96 sub_140324820
 *   0x140f34ea6 sub_140f36d30
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e93990 u"Product vaults: %s stays hidden; its asset package %s is coo..."
 *   0x141e93ac0 u"Product vaults: %s stays hidden; its asset package %s is on ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x142516940 g_142516940 arg
 * interface:
 *   signature: i32@rax sub_140f34ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f050a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f34ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_0) == 320, "");

struct s_140f34ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_32) == 104, "");

struct s_1402da110_0; /* likely: accessed elsewhere (types.h) */

struct s_1402da110_1; /* likely: accessed elsewhere (types.h) */

struct s_140f34ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402edbc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_33) == 104, "");

struct s_1402edbc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f34ac0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_34) == 8, "");

struct s_140f34ac0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_35) == 12, "");

struct s_140f34ac0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_36) == 12, "");

struct s_140f34ac0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1402e51a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f34ac0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_38) == 8, "");

struct s_140f34ac0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_39) == 12, "");

struct s_140f34ac0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_40) == 8, "");

struct s_140f34ac0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_41) == 12, "");

struct s_140f34ac0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_42) == 12, "");

struct s_140f34ac0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ac0_43) == 12, "");

// 0x140f34ac0 sub_140f34ac0 (1023 bytes)
// likely: the result (heuristic)
int32_t sub_140f34ac0(struct s_140f34ac0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140f34ac0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v11, v13, v15, v17, v18, v19, v20, v22, v24, v26, v27, v28,
        v29;
    struct s_1402e51a0_0 *v8;
    struct s_140f34ac0_39 *v9;
    struct s_140f34ac0_35 *v12;
    struct s_140f34ac0_36 *v14;
    struct s_140f34ac0_37 *v16;
    struct s_140f34ac0_41 *v21;
    struct s_140f34ac0_42 *v23;
    struct s_140f34ac0_43 *v25;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x138_64 == 0 || a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1423d20c8;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x60_64 == 0) {
        return 0;
    }
    v2 = sub_1402f1d90(sub_1402da110(sub_1403c4d50(&shadow_1, &local_70), &local_80, 3));
    local_78 = 0;
    v3 = local_80;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_80 = 0;
    }
    local_68 = 0;
    v4 = local_70;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v5 = shadow_3;
    if (v5 != 0) {
        v6 = sub_1402ec9d0(v5);
    } else {
        sub_1402edbc0(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), &shadow_0, a1->f0x138_64);
        if ((uint32_t)sub_1402f1f40(&shadow_0) == 0) {
            v7 = shadow_3;
        } else if ((uint32_t)sub_1402f1c60(&shadow_0) != 0) {
            v7 = shadow_3;
        } else {
            v7 = *(uint64_u *)sub_1402ed6c0(&local_80, shadow_0);
            shadow_3 = v7;
        }
        if (v7 != 0) {
            v6 = sub_1402ec9d0(v7);
        } else {
            v6 = 0xffffffff;
        }
    }
    local_88 = v6;
    if ((uint32_t)sub_1402f1f40(&local_88) != 0) {
        if ((uint32_t)sub_1402f1c60(&local_88) == 0) {
            if ((uint32_t)sub_1402f1c90(local_88) != 0) {
                sub_140f36d30(&g_142516940, a1);
                v8 = (struct s_1402e51a0_0 *)sub_1403ad800();
                local_60 = *(uint64_u *)sub_140f050a0(a1, &local_80);
                local_58 = shadow_1;
                sub_1402e51a0(v8, &shadow_0, &local_60, 0);
                sub_1402f53f0(shadow_1, shadow_3);
                if (a3 == 0) {
                    return 1;
                }
                v9 = (struct s_140f34ac0_39 *)sub_140f0b490(a1, &local_60);
                if (v9->f0x8_32 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = v9->f0x0_64;
                }
                local_70 = *(uint64_u *)sub_1403a6150(&local_80, v10, 1);
                local_68 = a3;
                sub_1402e51a0(v8, &shadow_0, &local_70, 0);
                local_58 = 0;
                v11 = local_60;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                }
                sub_1402f53f0(a3, shadow_3);
                return 1;
            }
            v12 = (struct s_140f34ac0_35 *)sub_1403c4d50(&shadow_3, &local_60);
            if (v12->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v12->f0x0_64;
            }
            v14 = (struct s_140f34ac0_36 *)sub_1403c4d50((void *)a1 + 312, &local_70);
            if (v14->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = v14->f0x0_64;
            }
            v16 = (struct s_140f34ac0_37 *)sub_1402ee560(a1, &local_80);
            if (v16->f0x8_32 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = v16->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 882, u"Product vaults: %s stays hidden; its asset package %s is on key %s, which has not been delivered.", v17, v15, v13) /* likely */;
            local_78 = 0;
            v18 = local_80;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_80 = 0;
            }
            local_68 = 0;
            v19 = local_70;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_70 = 0;
            }
            local_58 = 0;
            v20 = local_60;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            local_60 = (uint64_t)a1;
            local_58 = shadow_1;
            local_50 = a3;
            local_48 = shadow_3;
            sub_140eba650(&g_142516940, &shadow_0, &local_60, 0);
            return 0;
        }
    }
    v21 = (struct s_140f34ac0_41 *)sub_1403c4d50(&shadow_3, &local_60);
    if (v21->f0x8_32 == 0) {
        v22 = (uint64_t)&g_141a682c0;
    } else {
        v22 = v21->f0x0_64;
    }
    v23 = (struct s_140f34ac0_42 *)sub_1403c4d50((void *)a1 + 312, &local_80);
    if (v23->f0x8_32 == 0) {
        v24 = (uint64_t)&g_141a682c0;
    } else {
        v24 = v23->f0x0_64;
    }
    v25 = (struct s_140f34ac0_43 *)sub_1402ee560(a1, &local_70);
    if (v25->f0x8_32 == 0) {
        v26 = (uint64_t)&g_141a682c0;
    } else {
        v26 = v25->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 882, u"Product vaults: %s stays hidden; its asset package %s is cooked under an opaque name but resolves to no content key (vault says '%s').", v26, v24, v22) /* likely */;
    local_68 = 0;
    v27 = local_70;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_70 = 0;
    }
    local_78 = 0;
    v28 = local_80;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        local_80 = 0;
    }
    local_58 = 0;
    v29 = local_60;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    sub_140f36d30(&g_142516940, a1);
    return 0;
}
