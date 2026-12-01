/* sub_140c3b880 @ 0x140c3b880
 * 618 bytes, 26 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3b8b2 sub_1405b0530
 *   0x140c3b8e5 sub_1406b8c00
 *   0x140c3b8f1 sub_1406bc870
 *   0x140c3b936 sub_140396550
 *   0x140c3b981 sub_140c1fb80
 *   0x140c3b99c sub_140c1df70
 *   0x140c3b9b5 sub_1402e5cb0
 *   0x140c3ba0c sub_1404695c0
 *   0x140c3ba2d sub_140c36fe0
 *   0x140c3ba5b class_141d66400::class_141d66400
 *   0x140c3ba81 (indirect)
 *   0x140c3ba99 (indirect)
 *   0x140c3bab5 sub_140324820
 *   0x140c3bad1 (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d78d50 u"SendServerAuthRetryRequest: Need a client auth session to cr..."
 *   0x141d78e00 u"SendServerAuthRetryRequest: NetDriver is NULL"
 *   0x141d78e60 u"SendServerAuthRetryRequest: NetDriver->ServerConnection is N..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250aed0 g_14250aed0 arg
 * interface:
 *   signature: i32@rax sub_140c3b880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c3b880_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c3b880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_0) == 208, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3b880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140c3b880_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_32) == 216, "");

struct s_140c3b880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c3b880_34 * */
    uint8_t _pad_0x58[2312];
    uint64_t f0x960_64; /* struct s_140c3b880_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_33) == 2408, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140c3b880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c3b880_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_34) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c3b880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140c3b880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_35) == 232, "");

struct s_140c3b880_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* struct s_140c3b880_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_36) == 4304, "");

struct s_140c3b880_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_37) == 104, "");

struct s_140c3b880_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_38) == 24, "");

struct s_140c3b880_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_39) == 104, "");

struct s_140c3b880_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3b880_40) == 105, "");

// 0x140c3b880 sub_140c3b880 (618 bytes)
// likely: the result (heuristic)
int32_t sub_140c3b880(struct s_140c3b880_0 *a1)
{
    struct s_1405b0530_0 *v1;
    struct s_140c3b880_32 *v2;
    struct s_140c3b880_33 *v3, *v6;
    uint64_t v4, v14, v17;
    void *v5;
    struct s_140c3b880_34 *v7;
    struct s_140c3b880_35 *v8;
    struct s_140c3b880_36 *v9, *v18;
    struct s_140c3b880_37 *v10;
    uint32_t v11;
    struct s_140c3b880_38 *v12;
    struct s_140c3b880_39 *v13;
    struct s_140c3b880_40 *v15, *v16;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        *(uint64_u *)shadow_1 = 0;
        v2 = (struct s_140c3b880_32 *)sub_1405b0530(v1, 0);
        if (v2 != NULL) goto L_b13;
    }
    v3 = *(ptr_u *)&g_1424fb810;
    if (v3 == NULL) {
        v4 = (uint64_t)u"SendServerAuthRetryRequest: NetDriver is NULL";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
        return 0;
    }
    v5 = *(ptr_u *)&g_1424fb838;
    if (v5 != NULL) {
        v6 = v3;
    } else {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v6 = *(ptr_u *)&g_1424fb810;
        v5 = *(ptr_u *)&g_1424fb838;
        if (v5 == NULL) goto L_b11;
    }
    v7 = (struct s_140c3b880_34 *)v3->f0x50_64;
    if (v7 == NULL) {
        v4 = (uint64_t)u"SendServerAuthRetryRequest: NetDriver is NULL";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
        return 0;
    }
    while (v7 != v5) {
        v7 = (struct s_140c3b880_34 *)v7->f0x80_64;
        if (v7 == NULL) {
            v4 = (uint64_t)u"SendServerAuthRetryRequest: NetDriver is NULL";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
            return 0;
        }
    }
L_b11:
    v8 = (struct s_140c3b880_35 *)v6->f0x960_64;
    if (v8 == NULL) {
        v4 = (uint64_t)u"SendServerAuthRetryRequest: NetDriver is NULL";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
        return 0;
    }
    v2 = (struct s_140c3b880_32 *)v8->f0xe0_64;
    if (v2 == NULL) {
        v4 = (uint64_t)u"SendServerAuthRetryRequest: NetDriver is NULL";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
        return 0;
    }
L_b13:
    v9 = (struct s_140c3b880_36 *)v2->f0xd0_64;
    if (v9 == NULL) {
        v4 = (uint64_t)u"SendServerAuthRetryRequest: NetDriver->ServerConnection is NULL";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
        return 0;
    }
    v10 = (struct s_140c3b880_37 *)sub_140c1fb80(a1, v9);
    if (v10 != NULL) {
        v11 = v10->f0x64_32;
        if (v11 != 0) {
            sub_140c36fe0(&g_14250aed0, v11);
            v10->f0x64_32 = 0;
        }
    } else {
        v12 = (struct s_140c3b880_38 *)sub_140c1df70(a1, v2->f0xd0_64);
        if (v12 == NULL) {
            v4 = (uint64_t)u"SendServerAuthRetryRequest: Need a client auth session to create a server auth session";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v4) /* likely */;
            return 0;
        }
        sub_1402e5cb0((void *)a1 + 200, &local_108);
        v13 = (struct s_140c3b880_39 *)local_100;
        *(uint128_u *)v13 = 0;
        *(uint128_u *)((void *)v13 + 16) = 0;
        *(uint128_u *)((void *)v13 + 32) = 0;
        *(uint128_u *)((void *)v13 + 48) = 0;
        *(uint128_u *)((void *)v13 + 64) = 0;
        *(uint128_u *)((void *)v13 + 80) = 0;
        v13->f0x60_64 = 0;
        v10 = (struct s_140c3b880_37 *)(a1->f0xc8_64 + (int64_t)(int32_t)local_108 * 104);
        *(uint128_u *)v10 = *(uint128_u *)v12;
        *(uint32_u *)((void *)v10 + 16) = v12->f0x10_32;
        *(uint32_u *)((void *)v10 + 20) = v12->f0x14_32;
        sub_1404695c0((void *)v10 + 24, (void *)v12 + 24);
    }
    v10->f0x60_8 = 0;
    v14 = v2->f0xd0_64 + 4296;
    v15 = *(ptr_u *)v14;
    if (v15 != NULL && (v15->f0x68_8 & 2) == 0) {
        class_141d66400__ctor((struct class_141d66400 *)&local_f8, v15, 0);
        *(uint8_t *)shadow_1 = 38;
        VCALL(&local_f8, 1)(&local_f8, shadow_1, 1) /* likely */;
        v16 = *(ptr_u *)v14;
        VCALL(v16, 85)(v16, &local_f8, 1) /* likely */;
        local_60 = 0;
        v17 = local_68;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
    }
    v18 = (struct s_140c3b880_36 *)v2->f0xd0_64;
    VCALL(v18, 85)(v18, 0, 0) /* likely */;
    return 1;
}
