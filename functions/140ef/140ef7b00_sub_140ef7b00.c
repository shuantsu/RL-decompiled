/* sub_140ef7b00 @ 0x140ef7b00
 * 1032 bytes, 49 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef7b51 sub_1403ad9a0
 *   0x140ef7b5d sub_1403ae6f0
 *   0x140ef7b9f sub_140300bd0
 *   0x140ef7c1b GetOutermost
 *   0x140ef7c2f GetOutermost
 *   0x140ef7c37 sub_1403ada40
 *   0x140ef7c8e sub_140f23d30
 *   0x140ef7cd7 sub_1402d7bd0
 *   0x140ef7cf9 sub_140324c10
 *   0x140ef7d60 sub_1403ad9a0
 *   0x140ef7d6c sub_1403ae6f0
 *   0x140ef7dd3 qsort (import)
 *   0x140ef7eba sub_140f769c0
 *   0x140ef7ee7 sub_140324820
 * structure: 28 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141a8c588 g_141a8c588 stored
 *   0x141e99c00 g_141e99c00 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_140ef7b00(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ef7b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140ef7b00_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140ef7b00_35 * */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef7b00_32) == 96, "");

struct s_140ef7b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef7b00_33) == 300, "");

struct s_140ef7b00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef7b00_34) == 12, "");

struct s_140ef7b00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ef7b00_35 * */
    uint8_t _pad_0x88[268];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef7b00_35) == 408, "");

struct s_140f23d30_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef7b00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef7b00_36) == 24, "");

struct s_140ef7b00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ef7b00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef7b00_37) == 88, "");

struct s_140ef7b00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ef7b00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef7b00_38) == 136, "");

struct s_140ef7b00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef7b00_39) == 12, "");

struct s_140f769c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140ef7b00 sub_140ef7b00 (1032 bytes)
// likely: the result (heuristic)
uint64_t sub_140ef7b00(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v10, v20, v22, v29;
    int32_t v3, v18, v19, v21;
    void *v4, *v6, *v12, *v13, *v15, *v26, *v28;
    uint32_t v5, v7, v27;
    struct s_140ef7b00_32 *v8, *v9, *v17;
    struct s_140ef7b00_34 *v11;
    struct s_140ef7b00_35 *v14, *v16;
    struct s_140ef7b00_36 *v23;
    struct s_140ef7b00_38 *v24;
    struct s_140ef7b00_39 *v25;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_bc;
    uint64_t local_b4;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    v1 = *(uint64_u *)&g_142471e78;
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    local_118 = v1;
    local_110 = 0xffffffff;
    local_108 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_118);
    v2 = local_118;
    v3 = local_110;
    v4 = *(ptr_u *)&g_1424f1f60;
    v5 = 0;
    v6 = NULL;
    v7 = 0;
    for (;;) {
    break_b3:
        if (v3 < 0) break;
        if (v3 >= *(int32_u *)&g_1424f1f68) break;
        v8 = *(ptr_u *)(v4 + ((int64_t)v3 << 3));
        if (v8->f0x40_64 != 0 && v8->f0x58_64 != 0 && !((v8->f0x10_32 >> 25) & 1)) {
            v9 = v8;
            while (((uint64_t)v9->f0x10_32 & 0x600) == 0) {
                v9 = (struct s_140ef7b00_32 *)v9->f0x40_64;
                if (v9 == NULL) {
                    if ((*(uint32_u *)(GetOutermost(v8) + 296) & 0x20000) == 0) {
                        v10 = GetOutermost(v8);
                        if (v10 != sub_1403ada40()) {
                            v4 = *(ptr_u *)&g_1424f1f60;
                            break;
                        }
                    }
                    v11 = (struct s_140ef7b00_34 *)shadow_1;
                    v12 = (void *)v11->f0x0_64;
                    v13 = v12 + ((int64_t)(int32_t)v11->f0x8_32 << 3);
                    if (v12 != v13) {
                        v14 = (struct s_140ef7b00_35 *)v8->f0x50_64;
                        do {
                            v15 = *(ptr_u *)v12;
                            v16 = v14;
                            while (v16 != NULL) {
                                if (v16 != v15) goto continue_140ef7c79;
                                v7 = *(uint32_u *)local_120;
                                v4 = *(ptr_u *)&g_1424f1f60;
                                goto break_b31;
                            continue_140ef7c79:
                                v16 = (struct s_140ef7b00_35 *)v16->f0x80_64;
                            }
                            v17 = (struct s_140ef7b00_32 *)v8->f0x40_64;
                            if (v17 == NULL) goto continue_140ef7c97;
                            if ((uint32_t)sub_140f23d30(v17, v15) == 0) goto continue_140ef7c97;
                            v7 = *(uint32_u *)local_120;
                            v4 = *(ptr_u *)&g_1424f1f60;
                            goto break_b31;
                        continue_140ef7c97:
                            v12 = v12 + 8;
                        } while (v12 != v13);
                        v5 = *(uint32_u *)&local_120[4];
                    }
                    if ((*(uint32_u *)(v8->f0x50_64 + 404) & 0x100) != 0) {
                        v7 = *(uint32_u *)local_120;
                        v4 = *(ptr_u *)&g_1424f1f60;
                        break;
                    }
                    v18 = *(uint32_u *)local_120;
                    v19 = v18 + 1;
                    *(uint32_u *)local_120 = v19;
                    if (v19 > (int32_t)v5) {
                        v20 = sub_1402d7bd0((uint32_t)v19, v5, 8);
                        *(uint32_u *)&local_120[4] = v20;
                        if (v6 != NULL || (int32_t)v20 >= 1) {
                            v6 = (void *)sub_140324c10(v6, (uint32_t)(v20 << 3), 8) /* likely */;
                            local_128 = (uint64_t)v6;
                        }
                    }
                    *(ptr_u *)(v6 + ((int64_t)v18 << 3)) = v8;
                    v7 = v19;
                    v4 = *(ptr_u *)&g_1424f1f60;
                    break;
                }
            }
        }
        for (;;) {
        break_b31:
            v21 = v3 + 1;
            if (v21 >= *(int32_u *)&g_1424f1f68) {
                v3 = v21;
                v5 = *(uint32_u *)&local_120[4];
                break;
            }
            v22 = (int64_t)v21 << 3;
            v23 = *(ptr_u *)(v4 + v22);
            if (v23 == NULL || (v23->f0x10_64 & local_108) != 0) {
                v3 = v21;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v4 = *(ptr_u *)&g_1424f1f60;
            }
            v5 = *(uint32_u *)&local_120[4];
            if (v2 == *(uint64_u *)&g_142471e78 || v2 == 0) {
                v3 = v21;
                break;
            }
            v24 = *(ptr_u *)(*(uint64_u *)(v4 + v22) + 80);
            if (v24 == NULL) {
                v3 = v21;
                continue;
            }
            do {
                if ((uint64_t)v24 == v2) {
                    v3 = v21;
                    v5 = *(uint32_u *)&local_120[4];
                    goto break_b3;
                }
                v24 = (struct s_140ef7b00_38 *)v24->f0x80_64;
            } while (v24 != NULL);
            v3 = v21;
        }
    }
    qsort(v6, v7, 8, sub_140f44a20) /* likely */;
    local_f0 = *(uint32_u *)&g_1422b5170;
    local_ec = 0;
    local_e8 = *(uint32_u *)&g_1422b5178;
    local_e4 = *(uint32_u *)&g_1424f20d8;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_bc = 0;
    local_c8 = 1;
    local_c4 = 1;
    local_c0 = 1;
    local_b4 = 0;
    local_ac = 0;
    local_a4 = 0;
    local_9c = 0;
    local_94 = 1;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    v25 = (struct s_140ef7b00_39 *)shadow_3;
    local_60 = (uint64_t)v25;
    local_f8 = (uint64_t)&g_141a8c588;
    local_dc = 1;
    local_68 = v25->f0x8_32;
    local_50 = 1;
    local_48 = 1;
    local_58 = (uint64_t)&g_141e99c00;
    local_40 = (uint64_t)&local_f8;
    v26 = v6 + ((int64_t)(int32_t)v7 << 3);
    v27 = shadow_2;
    v28 = v6;
    while (v28 != v26) {
        sub_140f769c0(&local_58, *(uint64_u *)v28, v27);
        v28 = v28 + 8;
    }
    local_58 = (uint64_t)&g_141a68160;
    local_f8 = (uint64_t)&g_141a681c8;
    if (v6 == NULL) {
        v29 = (uint64_t)&g_141a681c8;
    } else {
        v29 = sub_140324820(v6) /* likely */;
    }
    return v29;
}
