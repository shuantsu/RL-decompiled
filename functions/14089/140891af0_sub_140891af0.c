/* sub_140891af0 @ 0x140891af0
 * 573 bytes, 30 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140891b44 sub_140324c10
 *   0x140891b72 memcpy (import)
 *   0x140891b8e sub_1403a9c70
 *   0x140891ba1 (indirect)
 *   0x140891bb3 sub_140324820
 *   0x140891bd4 sub_1405b0530
 *   0x140891c84 class_141d66400::class_141d66400
 *   0x140891caa (indirect)
 *   0x140891cb5 sub_14038f7b0
 *   0x140891ccf (indirect)
 *   0x140891ceb sub_140324820
 *   0x140891cfc (indirect)
 *   0x140891d0f (indirect)
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb34f8 u"Login rejected"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fc248 g_1424fc248 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140891af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140891af0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891af0_2) == 12, "");

struct s_140891af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891af0_0) == 8, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140891af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891af0_32) == 204, "");

struct s_140891af0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4092];
    uint64_t f0x10c8_64; /* struct s_140891af0_35 * */
    uint8_t _pad_0x10d0[41192];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891af0_33) == 45508, "");

struct s_140891af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891af0_34) == 204, "");

struct s_140891af0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891af0_35) == 105, "");

// 0x140891af0 sub_140891af0 (573 bytes)
// likely: the result (heuristic)
uint64_t sub_140891af0(struct s_140891af0_0 *a1, void *a2, struct s_140891af0_2 *a3)
{
    int32_t v1, v3, v12, v18, v23;
    bool v2;
    uint64_t v4, v6, v7, v9, v14, v22;
    uint32_t v5, v16, v19;
    struct s_140891af0_32 *v8;
    struct s_1405b0530_0 *v10;
    void *v11, *v15;
    struct s_140891af0_33 *v13;
    struct s_140891af0_34 *v17;
    struct s_140891af0_35 *v20, *v21;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_f8;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_110 = 0;
    *(uint64_u *)local_108 = 0;
    local_118 = (uint64_t)a2;
    if ((void *)&local_110 != a3) {
        v1 = a3->f0x8_32;
        *(uint32_u *)&local_108[4] = v1;
        *(uint32_u *)local_108 = v1;
        if (v1 < 1) {
            v2 = v1 == 0;
            v3 = v1;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_110 = v4;
            v5 = *(uint32_u *)local_108;
            v2 = v5 == 0;
            v3 = v5;
        }
        if (!v2) {
            if (a3->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a3->f0x0_64;
            }
            memcpy(v4, v6, (int64_t)v3 << 1) /* likely */;
        }
    }
    v7 = *(uint64_u *)(a1->f0x0_64 + 536);
    v8 = (struct s_140891af0_32 *)((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc248, 0), &local_118, 0) /* likely */;
    *(uint64_u *)local_108 = 0;
    v9 = local_110;
    if (v9 != 0) {
        v8 = (struct s_140891af0_32 *)sub_140324820(v9) /* likely */;
    }
    v10 = *(ptr_u *)&g_1424ffc98;
    if (v10 == NULL) {
        return (uint64_t)v8;
    }
    *(uint64_u *)shadow_0 = 0;
    v8 = (struct s_140891af0_32 *)sub_1405b0530(v10, 0);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    if ((int32_t)v8->f0xc8_32 < 1) {
        return (uint64_t)v8;
    }
    v11 = (void *)v8->f0xc0_64;
    v12 = 0;
    do {
        v13 = *(ptr_u *)v11;
        if (v13 != a2 || v13->f0xc8_32 == 1) {
            if ((int32_t)v13->f0xb1c0_32 < 1) {
                v14 = 0;
                goto continue_b21;
            }
            v15 = (void *)v13->f0xb1b8_64;
            v16 = 0;
            for (;;) {
                v17 = *(ptr_u *)v15;
                if (v17 == a2 && v17->f0xc8_32 != 1) break;
                v18 = v16 + 1;
                if (v18 >= (int32_t)v13->f0xb1c0_32) {
                    v14 = (uint32_t)v18;
                    goto continue_b21;
                }
                v15 = v15 + 8;
                v16 = v18;
            }
        }
        v19 = a3->f0x8_32;
        if ((int32_t)(v19 == 0 ? 0 : v19 - 1) >= 1) {
            v20 = (struct s_140891af0_35 *)v13->f0x10c8_64;
            if (v20 != NULL && (v20->f0x68_8 & 2) == 0) {
                class_141d66400__ctor((struct class_141d66400 *)&local_f8, v20, 0);
                *(uint8_t *)shadow_0 = 6;
                VCALL(&local_f8, 1)(&local_f8, shadow_0, 1) /* likely */;
                sub_14038f7b0(&local_f8, a3);
                v21 = (struct s_140891af0_35 *)v13->f0x10c8_64;
                VCALL(v21, 85)(v21, &local_f8, 1) /* likely */;
                local_60 = 0;
                v22 = local_68;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                }
            }
        }
        VCALL(v13, 85)(v13, 0, 0) /* likely */;
        v8 = (struct s_140891af0_32 *)VCALL(v13, 93)(v13, u"Login rejected") /* likely */;
        return (uint64_t)v8;
    continue_b21:
        v23 = v12 + 1;
        v11 = v11 + 8;
        v12 = v23;
    } while (v12 < (int32_t)v8->f0xc8_32);
    return v14;
}
