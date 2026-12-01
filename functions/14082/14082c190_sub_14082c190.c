/* sub_14082c190 @ 0x14082c190
 * 831 bytes, 29 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082c1dc sub_1405b0530
 *   0x14082c1f8 sub_1405b0530
 *   0x14082c218 sub_1405b0530
 *   0x14082c255 sub_1405b0530
 *   0x14082c279 sub_1405b0530
 *   0x14082c2c0 sub_14082fc20
 *   0x14082c2cd sub_140944470
 *   0x14082c2db sub_14082fb60
 *   0x14082c309 sub_14039db20
 *   0x14082c32f sub_140398300
 *   0x14082c348 sub_140945db0
 *   0x14082c35d sub_140324820
 *   0x14082c372 sub_140324820
 *   0x14082c385 sub_140959a90
 *   0x14082c39a sub_1405b0530
 *   0x14082c3c3 class_141d66400::class_141d66400
 *   0x14082c3e1 (indirect)
 *   0x14082c3ef sub_140469f40
 *   0x14082c3fd sub_14038f7b0
 *   0x14082c416 (indirect)
 *   0x14082c42a sub_140324820
 *   0x14082c446 sub_140324820
 *   0x14082c45f sub_140324820
 *   0x14082c46e sub_1404397c0
 *   0x14082c487 sub_140324820
 *   0x14082c4a2 sub_140396550
 *   0x14082c4b1 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ca6030 u"SendSplitJoin(): Not connected to a server"
 *   0x141ca6088 u"Name=%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14082c190(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14082c190_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14082c190_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[128];
            uint8_t f0x100_8;
            uint8_t _pad_0x101[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint32_t f0x100_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_0) == 260, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_14082c190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_32) == 216, "");

struct s_14082c190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14082c190_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_33) == 216, "");

struct s_14082c190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_34) == 204, "");

struct s_14082c190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14082c190_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_35) == 216, "");

struct s_14082c190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_36) == 128, "");

struct s_14082c190_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14082c190_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_37) == 216, "");

struct s_14082c190_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45496];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_38) == 45508, "");

struct s_14082c190_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_39) == 128, "");

struct s_14082c190_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14082c190_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_40) == 216, "");

struct s_14082c190_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64; /* struct s_14082c190_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_41) == 4304, "");

struct s_14082c190_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c190_42) == 105, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14082c190 sub_14082c190 (831 bytes)
// likely: that there is no result (heuristic)
void sub_14082c190(struct s_14082c190_0 *a1)
{
    struct s_1405b0530_0 *v1;
    uint64_t v2, v5, v9, v10, v11, v14, v15, v16, v17;
    struct s_14082c190_38 *v3;
    int32_t v4;
    void *v6;
    int64_t v7;
    uint32_t v8;
    struct s_14082c190_42 *v12, *v13;
    uint8_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1a8[96];
    uint64_t local_148;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_68[48];
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SendSplitJoin(): Not connected to a server") /* likely */;
        return;
    }
    local_1f0 = 0;
    if (sub_1405b0530(v1, 0) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SendSplitJoin(): Not connected to a server") /* likely */;
        return;
    }
    local_1f0 = 0;
    if (*(uint64_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SendSplitJoin(): Not connected to a server") /* likely */;
        return;
    }
    local_1f0 = 0;
    if (*(uint32_u *)(*(uint64_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208) + 200) != 3) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SendSplitJoin(): Not connected to a server") /* likely */;
        return;
    }
    if ((a1->f0x100_8 & 4) != 0) {
        return;
    }
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        local_1f0 = 0;
        if (*(uint64_u *)(*(uint64_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208) + 120) == v2) {
            return;
        }
        local_1f0 = 0;
        v3 = *(ptr_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208);
        v4 = v3->f0xb1c0_32;
        if (v4 >= 1) {
            v5 = a1->f0x78_64;
            v6 = (void *)v3->f0xb1b8_64;
            v7 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)(v6 + (v7 << 3)) + 120) == v5) {
                    return;
                }
                v7 = v7 + 1;
            } while (v7 < v4);
        }
    }
    sub_14082fc20(a1, local_68);
    sub_140944470(local_1a8, 0);
    sub_14082fb60(a1, &local_1e0);
    v8 = *(uint32_u *)local_1d8;
    if ((int32_t)(v8 == 0 ? 0 : v8 - 1) >= 1) {
        local_1f0 = 0;
        *(uint64_u *)local_1e8 = 0;
        sub_14039db20(&local_1e0, &local_1f0);
        sub_140398300(&local_1d0, u"Name=%s", *(uint32_u *)local_1e8 != 0 ? local_1f0 : (uint64_t)&g_141a682c0) /* likely */;
        sub_140945db0(local_1a8, *(uint32_u *)local_1c8 != 0 ? local_1d0 : (uint64_t)&g_141a682c0);
        *(uint64_u *)local_1c8 = 0;
        v9 = local_1d0;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        *(uint64_u *)local_1e8 = 0;
        v10 = local_1f0;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    sub_140959a90(local_1a8, &local_1c0, 0);
    local_1f0 = 0;
    v11 = *(uint64_u *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 208) + 4296;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL && (v12->f0x68_8 & 2) == 0) {
        class_141d66400__ctor((struct class_141d66400 *)&local_148, v12, 0);
        local_1f8 = 10;
        VCALL(&local_148, 1)(&local_148, &local_1f8, 1) /* likely */;
        sub_140469f40(&local_148, local_68);
        sub_14038f7b0(&local_148, &local_1c0);
        v13 = *(ptr_u *)v11;
        VCALL(v13, 85)(v13, &local_148, 1) /* likely */;
        local_b0 = 0;
        v14 = local_b8;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
    }
    a1->f0x100_32 = a1->f0x100_32 | 4;
    local_1b8 = 0;
    v15 = local_1c0;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_1c0 = 0;
    }
    *(uint64_u *)local_1d8 = 0;
    v16 = local_1e0;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_1e0 = 0;
    }
    sub_1404397c0(local_1a8);
    local_30 = 0;
    v17 = local_38;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
