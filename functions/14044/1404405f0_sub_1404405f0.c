/* sub_1404405f0 @ 0x1404405f0
 * 972 bytes, 61 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140440628 sub_14094d270
 *   0x14044069c (indirect)
 *   0x1404406bd (indirect)
 *   0x14044080b sub_140441bd0
 *   0x140440838 atexit
 *   0x14044086b sub_140324c10
 *   0x140440889 (indirect)
 *   0x1404408b0 sub_140452d00
 *   0x1404408c3 sub_140535280
 *   0x1404408e9 sub_1402d7bd0
 *   0x14044090f sub_140324c10
 *   0x140440958 sub_140324820
 *   0x14044097a sub_140324820
 *   0x14044098b __security_check_cookie
 * structure: 31 ifs, 0 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f3c68 g_1424f3c68 read|write|arg 8
 *   0x1424f3c70 g_1424f3c70 read|write 4,8
 *   0x1424f3c74 g_1424f3c74 read|write 4
 *   0x1424f3c78 g_1424f3c78 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1404405f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404405f0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404405f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            uint64_t f0x90_64; /* struct s_1404405f0_32 * */
            uint8_t f0x98_8;
            uint8_t _pad_0x99[243];
            uint8_t f0x18c_8;
            uint8_t _pad_0x18d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[396];
            uint32_t f0x18c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404405f0_1) == 400, "");

struct s_1404405f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[728];
            uint8_t f0x2d8_8;
            uint8_t _pad_0x2d9[55];
            uint64_t f0x310_64; /* pointer */
            uint32_t f0x318_32;
            uint32_t f0x31c_32;
            uint8_t _pad_0x320[69];
            uint8_t f0x365_8;
            uint8_t _pad_0x366[2];
            uint64_t f0x368_64; /* pointer */
            uint32_t f0x370_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[728];
            uint32_t f0x2d8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404405f0_0) == 884, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1404405f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404405f0_32) == 249, "");

struct s_140452d00_0; /* likely: accessed elsewhere (types.h) */

// 0x1404405f0 sub_1404405f0 (972 bytes)
// likely: the result (heuristic)
uint64_t sub_1404405f0(struct s_1404405f0_0 *a1, struct s_1404405f0_1 *a2)
{
    uint64_t v1, v8, v10, v12, v13, v14, v15, v20, v21, v28, v31, v32;
    bool v2, v17;
    uint32_t v3, v7, v9, v16, v18;
    struct s_1404405f0_32 *v4;
    int32_t v5, v19, v22, v24, v25, v26, v27, v30;
    void *v6, *v29;
    uint8_t v11;
    struct s_140452d00_0 *v23;
    uint8_t local_1f8[240];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_40;

    v1 = sub_14094d270(*(uint64_u *)&g_1424ffc98);
    v2 = a2 == NULL;
    if (!v2) {
        if ((a2->f0x18c_32 & 0x4000) != 0 && (a1->f0x2d8_32 & 0x402) != 0) {
            v3 = 1;
            goto L_b5;
        }
    }
    if (v2) {
        v3 = 0;
    } else {
        v3 = 0;
    L_b5:
        if ((a2->f0x18c_32 & 0x8000) != 0 && (((uint32_t)v1 != 0 && (a1->f0x2d8_8 & 2) == 0) || (a1->f0x2d8_32 & 0x400) != 0)) {
            v4 = (struct s_1404405f0_32 *)1;
            goto L_b11;
        }
    }
    v4 = NULL;
L_b11:
    if (v3 == 0 && (uint32_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    v4 = (struct s_1404405f0_32 *)VCALL(a2, 86)(a2) /* likely */;
    if ((uint32_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    if ((a2->f0x98_8 & 1) == 0) {
        return (uint64_t)v4;
    }
    v4 = (struct s_1404405f0_32 *)VCALL(a2, 149)(a2) /* likely */;
    if ((uint32_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    v4 = (struct s_1404405f0_32 *)a2->f0x90_64;
    if (((v4 != NULL && (v4->f0xf8_8 & 2) != 0) || (a2->f0x18c_8 & 8) != 0) && (a1->f0x2d8_8 & 8) == 0) {
        return (uint64_t)v4;
    }
    v5 = a1->f0x318_32;
    if (v5 >= 1) {
        v6 = (void *)a1->f0x310_64;
        v7 = 0;
        v8 = v5;
        do {
            v9 = *(uint64_u *)v6 == (uint64_t)a2 ? 1 : v7;
            v6 = v6 + 16;
            v7 = v9;
            v8 = v8 - 1;
        } while (v8 != 0);
        if (v9 != 0) {
            return v9;
        }
    }
    v10 = a2->f0x90_64;
    v11 = a1->f0x365_8;
    if (v10 != 0) {
        if (v11 == 1) {
            v12 = a1->f0x368_64;
            v13 = v12 + ((int64_t)(int32_t)a1->f0x370_32 << 3);
            while (v12 < v13) {
                if (*(uint64_u *)v12 == v10) {
                    v4 = (struct s_1404405f0_32 *)(uint64_t)((uint32_t)((v12 - a1->f0x368_64) >> 3) == -1);
                    goto L_b41;
                }
                v12 = v12 + 8;
            }
            v4 = (struct s_1404405f0_32 *)1;
            goto L_b41;
        }
        if (v11 != 2) {
            v4 = (struct s_1404405f0_32 *)1;
            goto L_b41;
        }
        v14 = a1->f0x368_64;
        v15 = v14 + ((int64_t)(int32_t)a1->f0x370_32 << 3);
        while (v14 < v15) {
            if (*(uint64_u *)v14 == v10) {
                v16 = (int64_t)(v14 - a1->f0x368_64) >> 3;
                goto L_b39;
            }
            v14 = v14 + 8;
        }
        v16 = 0xffffffff;
    L_b39:
        v17 = v16 == -1;
    } else {
        v17 = v11 == 2;
    }
    v4 = (struct s_1404405f0_32 *)(uint64_t)!v17;
L_b41:
    if ((uint32_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    local_108 = 0;
    local_100 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_40 = local_40 & 0xffffc000;
    sub_140441bd0(a1, local_1f8);
    v18 = *(uint32_u *)&g_1424f3c78;
    if (((uint8_t)v18 & 1) == 0) {
        *(uint32_u *)&g_1424f3c78 = v18 | 1;
        *(uint64_u *)&g_1424f3c68 = 0;
        *(uint64_u *)&g_1424f3c70 = 0;
        atexit(sub_141a05460);
    }
    v19 = *(uint32_u *)&g_1424f3c74;
    *(uint32_u *)&g_1424f3c70 = 0;
    if (v19 <= -1 && v19 != 0) {
        *(uint32_u *)&g_1424f3c74 = 0;
        v20 = *(uint64_u *)&g_1424f3c68;
        if (v20 != 0) {
            *(uint64_u *)&g_1424f3c68 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    v4 = (struct s_1404405f0_32 *)VCALL(a2, 92)(a2, local_1f8, &g_1424f3c68) /* likely */;
    if (*(int32_u *)&g_1424f3c70 >= 1) {
        v21 = 0;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(v21 + *(uint64_u *)&g_1424f3c68);
            sub_140452d00(v23);
            sub_140535280(a2, a1, v23, local_1f8);
            v24 = a1->f0x318_32;
            v25 = v24 + 1;
            a1->f0x318_32 = v25;
            v26 = a1->f0x31c_32;
            if (v25 <= v26) goto continue_b54;
            v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 16);
            a1->f0x31c_32 = v27;
            v28 = a1->f0x310_64;
            if (v28 != 0 || v27 >= 1) {
                a1->f0x310_64 = sub_140324c10(v28, (uint32_t)(v27 << 4), 8) /* likely */;
            }
        continue_b54:
            v4 = (struct s_1404405f0_32 *)a1->f0x310_64;
            v29 = (void *)v4 + ((int64_t)v24 << 4);
            *(ptr_u *)v29 = a2;
            *(ptr_u *)(v29 + 8) = v23;
            v30 = v22 + 1;
            v21 = v21 + 8;
            v22 = v30;
        } while (v22 < *(int32_u *)&g_1424f3c70);
    }
    local_a0 = 0;
    v31 = local_a8;
    if (v31 != 0) {
        v4 = (struct s_1404405f0_32 *)sub_140324820(v31) /* likely */;
        local_a8 = 0;
    }
    local_100 = 0;
    v32 = local_108;
    if (v32 != 0) {
        v4 = (struct s_1404405f0_32 *)sub_140324820(v32) /* likely */;
    }
    return (uint64_t)v4;
}
