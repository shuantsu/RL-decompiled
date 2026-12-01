/* sub_140c25840 @ 0x140c25840
 * 1032 bytes, 38 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c258c1 sub_1402d3fe0
 *   0x140c258e1 ordinal_9 (import)
 *   0x140c2590b (indirect)
 *   0x140c25915 ordinal_8 (import)
 *   0x140c25920 ordinal_9 (import)
 *   0x140c2592d ordinal_14 (import)
 *   0x140c25939 ordinal_15 (import)
 *   0x140c25941 ordinal_8 (import)
 *   0x140c25977 sub_140324c10
 *   0x140c25998 memcpy (import)
 *   0x140c259a9 (indirect)
 *   0x140c259bc sub_140324820
 *   0x140c259d7 (indirect)
 *   0x140c259e9 (indirect)
 *   0x140c25a08 (indirect)
 *   0x140c25a19 (indirect)
 *   0x140c25a32 (indirect)
 *   0x140c25a48 sub_1403c4d50
 *   0x140c25a7a sub_140396550
 *   0x140c25a8d sub_140324820
 *   0x140c25aa5 sub_1403c4d50
 *   0x140c25ad7 sub_140396550
 *   0x140c25aea sub_140324820
 *   0x140c25b0a ordinal_15 (import)
 *   0x140c25b30 sub_140398300
 *   0x140c25b54 sub_1403c4d50
 *   0x140c25b7e sub_140396550
 *   0x140c25b93 sub_140324820
 *   0x140c25ba9 sub_140324820
 *   0x140c25bbc sub_1403c4d50
 *   0x140c25bea sub_140396550
 *   0x140c25bfd sub_140324820
 *   0x140c25c15 sub_140324820
 *   0x140c25c28 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d80ba8 u"host mesh beacon"
 *   0x141d80bd0 u"Beacon (%s) created on port (%d)."
 *   0x141d80c20 u"Beacon (%s) failed to Listen(%d) on the socket for clients."
 *   0x141d80ca0 u"Beacon (%s) failed to bind listen socket to addr (%s)."
 *   0x141d80d10 u"Beacon (%s) failed to create listen socket."
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c25840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c25840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c25840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25840_1) == 66, "");

struct s_140c25840_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
            uint64_t f0x70_64; /* pointer */
            uint8_t _pad_0x78[24];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[52];
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[32];
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[16];
            uint8_t f0x108_8;
            uint8_t f0x109_8;
            uint8_t _pad_0x10a[10];
            uint32_t f0x114_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25840_0) == 280, "");

struct s_140c25840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25840_32) == 48, "");

struct s_140c25840_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25840_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c25840_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25840_34) == 12, "");

struct s_140c25840_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25840_35) == 12, "");

struct s_140c25840_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25840_36) == 12, "");

// 0x140c25840 sub_140c25840 (1032 bytes)
// likely: the result (heuristic)
int32_t sub_140c25840(struct s_140c25840_0 *a1, struct s_140c25840_1 *a2)
{
    void *v1, *v7, *v12, *v14, *v15, *v26, *v28;
    uint64_t v2, v3, v4, v6, v9, v10, v21, v23, v24, v25, v27, v31, v32, v35, v36, v37;
    int32_t v5, v13;
    struct s_140c25840_36 *v8;
    uint32_t v11, v20, v29, v33;
    uint8_t v16, v17, v18, v19;
    struct s_140c25840_35 *v22;
    struct s_140c25840_34 *v30;
    struct s_140c25840_33 *v34;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint16_t local_58;
    uint16_t local_56;
    uint8_t local_54[4];
    uint64_t local_50;

    local_70 = (uint64_t)a2;
    local_50 = 0;
    local_58 = 2;
    a1->f0xc8_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)((void *)a2 + 24);
    a1->f0xf0_64 = a2->f0x28_64;
    sub_1402d3fe0((void *)a1 + 248, (void *)a2 + 48);
    a1->f0x108_8 = a2->f0x40_8;
    a1->f0x109_8 = a2->f0x41_8;
    local_56 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a1->f0x68_16) /* likely */;
    *(uint128_u *)local_68 = 0;
    *(uint16_u *)local_68 = 2;
    v1 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v1, 15)(v1, *(uint64_u *)&g_1423b8e70, local_68) /* likely */ == 1) {
        *(uint32_u *)&local_68[4] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0) /* likely */;
        *(uint16_u *)&local_68[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
    }
    v2 = ((fn_t)*(uint64_u *)&g_141a4be58)(*(uint32_u *)&local_68[4]) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4be60)(*(uint16_u *)&local_68[2]) /* likely */;
    *(uint32_u *)local_54 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)((uint32_t)v2) /* likely */;
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 40);
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 17;
    *(uint32_u *)&local_68[12] = 17;
    v4 = sub_140324c10(0, 34, 8) /* likely */;
    *(uint64_u *)local_68 = v4;
    v5 = *(uint32_u *)&local_68[8];
    if (v5 != 0) {
        memcpy(v4, u"host mesh beacon", (int64_t)v5 << 1) /* likely */;
    }
    a1->f0x70_64 = ((fn_t)v3)(*(uint64_u *)&g_14250ade0, local_68) /* likely */;
    *(uint64_u *)&local_68[8] = 0;
    v6 = *(uint64_u *)local_68;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (void *)a1->f0x70_64;
    if (v7 == NULL) {
        v8 = (struct s_140c25840_36 *)sub_1403c4d50((void *)a1 + 132, &local_88);
        if (v8->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = v8->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to create listen socket.", v9) /* likely */;
        local_80 = 0;
        v10 = local_88;
        if (v10 == 0) {
            v11 = 0;
        } else {
            sub_140324820(v10) /* likely */;
            v11 = 0;
        }
    } else {
        VCALL(v7, 21)(v7, 1) /* likely */;
        v12 = (void *)a1->f0x70_64;
        VCALL(v12, 19)(v12, 1) /* likely */;
        local_78 = 0;
        v13 = a1->f0x90_32;
        if (v13 >= 1) {
            v14 = (void *)a1->f0x70_64;
            VCALL(v14, 27)(v14, (uint32_t)v13, &local_78) /* likely */;
        }
        v15 = (void *)a1->f0x70_64;
        if ((uint32_t)VCALL(v15, 3)(v15, &local_58) /* likely */ == 0) {
            v16 = *(uint8_t *)local_54;
            v17 = *(uint8_t *)&local_54[1];
            v18 = *(uint8_t *)&local_54[2];
            v19 = *(uint8_t *)&local_54[3];
            v20 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(local_56) /* likely */;
            sub_140398300(local_68, u"%i.%i.%i.%i:%i", v16, v17, v18, v19, v20) /* likely */;
            v21 = *(uint32_u *)&local_68[8] != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0;
            v22 = (struct s_140c25840_35 *)sub_1403c4d50((void *)a1 + 132, &local_88);
            if (v22->f0x8_32 == 0) {
                v23 = (uint64_t)&g_141a682c0;
            } else {
                v23 = v22->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to bind listen socket to addr (%s).", v23, v21) /* likely */;
            local_80 = 0;
            v24 = local_88;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                local_88 = 0;
            }
            *(uint64_u *)&local_68[8] = 0;
            v25 = *(uint64_u *)local_68;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
            v11 = 0;
        } else {
            v26 = (void *)a1->f0x70_64;
            v27 = VCALL(v26, 7)(v26, a1->f0x114_32) /* likely */;
            v28 = (void *)a1 + 132;
            if ((uint32_t)v27 == 0) {
                v29 = a1->f0x114_32;
                v30 = (struct s_140c25840_34 *)sub_1403c4d50(v28, &local_88);
                if (v30->f0x8_32 == 0) {
                    v31 = (uint64_t)&g_141a682c0;
                } else {
                    v31 = v30->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to Listen(%d) on the socket for clients.", v31, v29) /* likely */;
                local_80 = 0;
                v32 = local_88;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                }
                v11 = 0;
            } else {
                v33 = a1->f0x68_32;
                v34 = (struct s_140c25840_33 *)sub_1403c4d50(v28, &local_88);
                if (v34->f0x8_32 == 0) {
                    v35 = (uint64_t)&g_141a682c0;
                } else {
                    v35 = v34->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) created on port (%d).", v35, v33) /* likely */;
                local_80 = 0;
                v36 = local_88;
                if (v36 != 0) {
                    sub_140324820(v36) /* likely */;
                }
                v11 = 1;
            }
        }
    }
    a2->f0x38_64 = 0;
    v37 = a2->f0x30_64;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v11;
}
