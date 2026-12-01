/* sub_1403d8b60 @ 0x1403d8b60
 * 910 bytes, 48 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d8ba7 sub_1403ad9a0
 *   0x1403d8bb3 sub_1403ae6f0
 *   0x1403d8bf5 sub_140300bd0
 *   0x1403d8c51 (indirect)
 *   0x1403d8c73 (indirect)
 *   0x1403d8caa sub_1402d7bd0
 *   0x1403d8cd3 sub_140324c10
 *   0x1403d8d4f sub_1403ad9a0
 *   0x1403d8d5b sub_1403ae6f0
 *   0x1403d8dfa (indirect)
 *   0x1403d8e33 sub_140324c10
 *   0x1403d8e56 memcpy (import)
 *   0x1403d8e65 sub_1403ab3f0
 *   0x1403d8e90 sub_1403963c0
 *   0x1403d8ea5 sub_140324820
 *   0x1403d8ec1 sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6d0 u"None"
 *   0x141b79318 u"%s failed to route Serialize"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d88 g_1423b0d88 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f20dc g_1424f20dc read|write 4
 * interface:
 *   signature: void sub_1403d8b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403d8b60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403d8b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1403d8b60_36 * */
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8b60_0) == 168, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403d8b60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8b60_32) == 24, "");

struct s_1403d8b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8b60_33) == 24, "");

struct s_1403d8b60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d8b60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8b60_34) == 88, "");

struct s_1403d8b60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403d8b60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8b60_35) == 136, "");

struct s_1403d8b60_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d8b60_36) == 24, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d8b60 sub_1403d8b60 (910 bytes)
// likely: that there is no result (heuristic)
void sub_1403d8b60(struct s_1403d8b60_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v8, v12, v13, v15, v18, v21, v26, v29;
    void *v3, *v5, *v6;
    int32_t v4, v9, v10, v11, v14, v19, v22, v27;
    struct s_1403d8b60_32 *v7;
    struct s_1403d8b60_33 *v16;
    struct s_1403d8b60_35 *v17;
    uint32_t v20, v25, v28;
    struct s_1403d8b60_36 *v23, *v24;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    *(uint32_u *)shadow_0 = 0;
    *(uint32_u *)&g_1424f20dc = 0;
    v1 = *(uint64_u *)&g_142471e78;
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    local_58 = v1;
    *(uint32_u *)local_50 = 0xffffffff;
    local_48 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_58);
    v2 = local_48;
    v3 = (void *)local_58;
    v4 = *(uint32_u *)local_50;
    v5 = *(ptr_u *)&g_1424f1f60;
    v6 = (void *)__clobbered_rdx;
    for (;;) {
    break_b3:
        if (v4 < 0) break;
        if (v4 >= *(int32_u *)&g_1424f1f68) break;
        v7 = *(ptr_u *)(v5 + ((int64_t)v4 << 3));
        *(uint32_u *)&g_1424f20dc = *(uint32_u *)&g_1424f20dc + 1;
        if (!((v7->f0x10_32 >> 14) & 1)) {
            if ((uint32_t)VCALL(v7, 14)(v7, v6, v5) /* likely */ != 0 && (v7->f0x10_64 & 0x2000000000000000) == 0) {
                if (*(uint64_u *)&g_1423b0d88 != 0) {
                    VCALL(v7, 6)(v7, 1) /* likely */;
                }
                v7->f0x10_64 = v7->f0x10_64 | 0x2000000000000000;
            }
            v8 = v7->f0x10_64;
            if ((a2 & v8) == 0 || (a3 & v8) != 0) {
                v7->f0x10_64 = v8 | 0x200000000;
                goto L_b19;
            }
        }
        v9 = a1->f0xa0_32;
        v10 = a1->f0xa4_32;
        v11 = v9 + 1;
        a1->f0xa0_32 = v11;
        if (v11 <= v10) {
            *(ptr_u *)(a1->f0x98_64 + ((int64_t)v9 << 3)) = v7;
            a3 = shadow_2;
        } else {
            v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
            a1->f0xa4_32 = v12;
            v13 = a1->f0x98_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a1->f0x98_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                *(ptr_u *)(a1->f0x98_64 + ((int64_t)v9 << 3)) = v7;
                a3 = shadow_2;
            } else {
                *(ptr_u *)(a1->f0x98_64 + ((int64_t)v9 << 3)) = v7;
                a3 = shadow_2;
            }
        }
    L_b19:
        v7->f0x10_64 = v7->f0x10_64 & 0xffffffffffffffef;
        v5 = *(ptr_u *)&g_1424f1f60;
        v6 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v14 = v4 + 1;
            if (v14 >= *(int32_u *)&g_1424f1f68) {
                v4 = v14;
                break;
            }
            v15 = (int64_t)v14 << 3;
            v16 = *(ptr_u *)(v5 + v15);
            if (v16 == NULL || (v16->f0x10_64 & v2) != 0) {
                v4 = v14;
                continue;
            }
            if (v6 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == v6 || v3 == NULL) {
                v4 = v14;
                break;
            }
            v17 = *(ptr_u *)(*(uint64_u *)(v5 + v15) + 80);
            if (v17 == NULL) {
                v4 = v14;
                continue;
            }
            for (;;) {
                if (v17 == v3) {
                    v4 = v14;
                    goto break_b3;
                }
                v17 = (struct s_1403d8b60_35 *)v17->f0x80_64;
                if (v17 == NULL) {
                    v4 = v14;
                    break;
                }
            }
        }
    }
    if ((int32_t)a1->f0xa0_32 < 1) {
        return;
    }
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = *(uint64_u *)shadow_0;
    do {
        v22 = v19 + 1;
        v23 = *(ptr_u *)(a1->f0x98_64 + (v18 << 3));
        a1->f0x90_64 = (uint64_t)v23;
        if ((v23->f0x10_64 & a3) != 0) goto continue_b46;
        VCALL(v23, 13)(v23, a1) /* likely */;
        v24 = (struct s_1403d8b60_36 *)a1->f0x90_64;
        if ((v24->f0x10_8 & 0x10) != 0) goto continue_b46;
        if (v24 != NULL) {
            sub_1403ab3f0(v24, &local_58, 0);
            v25 = *(uint32_u *)local_50;
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 5;
            *(uint32_u *)&local_50[4] = 5;
            v26 = sub_140324c10(v24, 10, 8) /* likely */;
            local_58 = v26;
            v27 = *(uint32_u *)local_50;
            if (v27 == 0) {
                v25 = v27;
            } else {
                memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                v25 = *(uint32_u *)local_50;
            }
        }
        v28 = v20 | 2;
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%s failed to route Serialize", v25 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_50 = 0;
        v29 = local_58;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_58 = 0;
        }
        if (((uint8_t)v28 & 1) == 0) {
            v20 = v28;
            goto continue_b46;
        }
        v20 = v28 & 0xfffffffe;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            v21 = 0;
        }
    continue_b46:
        v18 = v18 + 1;
        v19 = v22;
    } while (v19 < (int32_t)a1->f0xa0_32);
    return;
}
