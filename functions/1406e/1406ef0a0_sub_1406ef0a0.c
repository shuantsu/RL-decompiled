/* sub_1406ef0a0 @ 0x1406ef0a0
 * 888 bytes, 38 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc600
 * calls:
 *   0x1406ef0e0 sub_1405ca510
 *   0x1406ef100 (indirect)
 *   0x1406ef119 sub_1406ef870
 *   0x1406ef12d (indirect)
 *   0x1406ef165 sub_140324c10
 *   0x1406ef1b8 (indirect)
 *   0x1406ef1c9 sub_1405c8ff0
 *   0x1406ef1f8 sub_1403a6150
 *   0x1406ef20b sub_14086cc00
 *   0x1406ef21d sub_14094d1d0
 *   0x1406ef230 sub_14094d1d0
 *   0x1406ef248 sub_14094d1d0
 *   0x1406ef270 sub_1403a9c70
 *   0x1406ef283 (indirect)
 *   0x1406ef2e5 sub_1405f1ec0
 *   0x1406ef2f1 sub_1405f55a0
 *   0x1406ef33e sub_1402d7bd0
 *   0x1406ef362 sub_140324c10
 *   0x1406ef3a9 (indirect)
 *   0x1406ef3ce (indirect)
 *   0x1406ef3e6 sub_1405cb2f0
 *   0x1406ef3f4 sub_140324820
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c78f08 u"TryToCleanUp"
 * globals:
 *   0x1424fa070 g_1424fa070 read|write 8
 *   0x1424fc548 g_1424fc548 read 8
 *   0x1424fd6e0 g_1424fd6e0 read|arg 8
 *   0x1424fd6e8 g_1424fd6e8 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1406ef0a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406ef0a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[484];
    uint64_t f0x270_64; /* struct s_1406ef0a0_32 * */
    uint64_t f0x278_64; /* struct s_1406ef870_0 * */
    uint8_t _pad_0x280[72];
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[16];
    uint64_t f0x2f8_64;
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef0a0_0) == 772, "");

struct s_1406ef0a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[456];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[136];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef0a0_32) == 624, "");

struct s_1406ef870_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406ef0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef0a0_33) == 1992, "");

struct s_1406ef0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64; /* struct s_1406ef0a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef0a0_34) == 1992, "");

struct s_1406ef0a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef0a0_35) == 8, "");

struct s_1406ef0a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406ef0a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef0a0_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406ef0a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406ef0a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ef0a0_37) == 136, "");

// 0x1406ef0a0 sub_1406ef0a0 (888 bytes)
// likely: the result (heuristic)
uint64_t sub_1406ef0a0(struct s_1406ef0a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v13;
    struct s_1406ef0a0_32 *v2, *v4, *v5;
    struct s_1406ef870_0 *v3;
    uint64_t v6, v9, v12, v19, v21, v24;
    struct s_1406ef0a0_35 *v8;
    int64_t v10;
    void *v11, *v16, *v22, *v23;
    int32_t v14, v18, v20;
    struct s_1406ef0a0_36 *v15;
    struct s_1406ef0a0_37 *v17;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x300_32;
    if (((uint8_t)v1 & 1) != 0) {
        return v1;
    }
    a1->f0x300_32 = (v1 & 0xfffffffb) | 1;
    sub_1405ca510(a1, 1);
    v2 = (struct s_1406ef0a0_32 *)a1->f0x270_64;
    if (v2 != NULL) {
        VCALL(v2, 155)(v2, 1) /* likely */;
        v3 = (struct s_1406ef870_0 *)a1->f0x278_64;
        if (v3 != NULL) {
            sub_1406ef870(v3, a1->f0x270_64);
        }
        v4 = (struct s_1406ef0a0_32 *)a1->f0x270_64;
        VCALL(v4, 171)(v4, 0, 0) /* likely */;
        v5 = (struct s_1406ef0a0_32 *)a1->f0x270_64;
        v5->f0x268_32 = 0;
        if (v5->f0x26c_32 != 0) {
            v5->f0x26c_32 = 0;
            v6 = v5->f0x260_64;
            if (v6 != 0) {
                v5->f0x260_64 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x270_64 + 464) = 0;
    }
    a1->f0x2c8_64 = 0;
    a1->f0x2d0_64 = 0;
    a1->f0x2d8_64 = 0;
    a1->f0x2e0_64 = 0;
    local_38 = 0;
    local_30 = 0x3f800000;
    VCALL(a1, 120)(a1, 0, 0, &local_38) /* likely */;
    sub_1405c8ff0(a1, 0, 0, 0);
    v7 = *(uint32_u *)&g_1424fd6e8;
    if (((uint8_t)v7 & 1) == 0) {
        *(uint32_u *)&g_1424fd6e8 = v7 | 1;
        sub_1403a6150(&g_1424fd6e0, u"TryToCleanUp", 1);
    }
    sub_14086cc00(a1, *(uint64_u *)&g_1424fd6e0, 0);
    if (a2 != 0) {
        if (sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) != 0) {
            if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1984) != 0) {
                v8 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1984);
                shadow_0 = (uint64_t)a1;
                v9 = *(uint64_u *)(v8->f0x0_64 + 536);
                ((fn_t)v9)(v8, sub_1403a9c70(v8, *(uint64_u *)&g_1424fc548, 0), &shadow_0, 0) /* likely */;
            }
        }
    }
    a1->f0x278_64 = 0;
    a1->f0x2f8_64 = 0;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    if ((int32_t)a1->f0x88_32 < 1) {
        v10 = 0;
        v11 = NULL;
    } else {
        v12 = 0;
        v10 = 0;
        v13 = 0;
        v11 = NULL;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(a1->f0x80_64 + v12);
            if (v15 == NULL) goto continue_b30;
            if (*(uint64_u *)&g_1424fa070 == 0) {
                *(uint64_u *)&g_1424fa070 = sub_1405f1ec0(u"Engine");
                sub_1405f55a0();
            }
            v16 = *(ptr_u *)&g_1424fa070;
            if (v16 != NULL) {
                v17 = (struct s_1406ef0a0_37 *)v15->f0x50_64;
                if (v17 == NULL) goto continue_b30;
                while (v17 != v16) {
                    v17 = (struct s_1406ef0a0_37 *)v17->f0x80_64;
                    if (v17 == NULL) goto continue_b30;
                }
            }
            v18 = (uint32_t)v10 + 1;
            local_30 = v18;
            if (v18 > (int32_t)v13) {
                v19 = sub_1402d7bd0((uint32_t)v18, v13, 8);
                v13 = v19;
                local_2c = v19;
                if (v11 != NULL || (int32_t)v19 >= 1) {
                    v11 = (void *)sub_140324c10(v11, (uint32_t)(v19 << 3), 8) /* likely */;
                    local_38 = (uint64_t)v11;
                }
            }
            *(ptr_u *)(v11 + ((int64_t)(int32_t)v10 << 3)) = v15;
            v10 = (uint32_t)v18;
        continue_b30:
            v20 = v14 + 1;
            v12 = v12 + 8;
            v14 = v20;
        } while (v14 < (int32_t)a1->f0x88_32);
    }
    if ((int32_t)v10 >= 1) {
        shadow_0 = 1205;
        v21 = shadow_0;
        v22 = v11;
        do {
            v23 = *(ptr_u *)v22;
            VCALL(v23, 93)(v23) /* likely */;
            shadow_0 = (uint64_t)v23;
            VCALL(v23, 69)(v23, v21, v23 + 728, &shadow_0, 0) /* likely */;
            v22 = v22 + 8;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    v24 = sub_1405cb2f0(a1, 1);
    if (v11 != NULL) {
        v24 = sub_140324820(v11) /* likely */;
    }
    return v24;
}
