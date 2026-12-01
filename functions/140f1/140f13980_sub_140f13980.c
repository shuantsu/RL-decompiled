/* sub_140f13980 @ 0x140f13980
 * 1257 bytes, 58 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f13a03 sub_14037bae0
 *   0x140f13a2f sub_1402d7bd0
 *   0x140f13a57 sub_140324c10
 *   0x140f13a77 memset (import)
 *   0x140f13aaa sub_1402d7bd0
 *   0x140f13ad2 sub_140324c10
 *   0x140f13af2 memset (import)
 *   0x140f13b20 sub_1403a9c70
 *   0x140f13b32 (indirect)
 *   0x140f13b60 sub_140324c10
 *   0x140f13b7f memcpy (import)
 *   0x140f13ba3 sub_140324820
 *   0x140f13bd6 (indirect)
 *   0x140f13c11 sub_140e9d520
 *   0x140f13c30 sub_140f07c80
 *   0x140f13cba sub_140324c10
 *   0x140f13d00 sub_140f49fb0
 *   0x140f13d0b sub_1403717d0
 *   0x140f13d33 sub_1402d7bd0
 *   0x140f13d5b sub_140324c10
 *   0x140f13da7 (indirect)
 *   0x140f13dcc sub_140f15d40
 *   0x140f13dfa (indirect)
 *   0x140f13e2b sub_140f4ca70
 *   0x140f13e36 sub_1403717d0
 *   0x140f13e4b sub_140324820
 * structure: 31 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x142515660 g_142515660 read 8
 *   0x142516800 g_142516800 read 8
 * interface:
 *   signature: void sub_140f13980(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f13980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140f13980_37 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[76];
    uint64_t f0xd0_64; /* struct s_140f13980_41 * */
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64; /* struct s_140f13980_34 * */
    uint64_t f0xf8_64; /* struct s_140f13980_44 * */
    uint8_t _pad_0x100[96];
    uint64_t f0x160_64; /* struct s_140f13980_35 * */
    uint8_t _pad_0x168[32];
    uint64_t f0x188_64; /* pointer */
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[4];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64; /* pointer */
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[24];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[20];
    uint64_t f0x200_64; /* pointer */
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[24];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[20];
    uint64_t f0x240_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_0) == 584, "");

struct s_140f13980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_32) == 164, "");

struct s_140f13980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_33) == 116, "");

struct s_140f13980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_34) == 164, "");

struct s_140f13980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_35) == 164, "");

struct s_140f13980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_36) == 176, "");

struct s_140f13980_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_37) == 108, "");

struct s_140f13980_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_38) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_140f13980_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_39) == 664, "");

struct s_140f13980_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_40) == 97, "");

struct s_140f13980_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_41) == 176, "");

struct s_140f13980_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64; /* struct s_140f13980_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_42) == 600, "");

struct s_140f13980_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_43) == 97, "");

struct s_140f13980_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13980_44) == 176, "");

// 0x140f13980 sub_140f13980 (1257 bytes)
// likely: that there is no result (heuristic)
void sub_140f13980(struct s_140f13980_0 *a1)
{
    uint64_t v1, v8, v9, v14, v15, v16, v19, v21, v22, v31, v33, v34, v40, v41, v42, v44, v47, v50;
    int32_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v17, v25, v30, v32, v37, v38, v39, v48;
    uint32_t v18, v20;
    struct s_140f13980_36 *v23;
    void *v24, *v35, *v43, *v46, *v49;
    struct s_140f13980_37 *v26;
    struct s_140f13980_38 *v27;
    bool v28;
    struct s_140e9d520_16 *v29;
    struct s_140f13980_39 *v36;
    struct s_140f13980_42 *v45;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = 0;
    if ((int32_t)a1->f0x80_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            *(uint32_u *)(*(uint64_u *)(v1 + a1->f0x78_64) + 160) = v2;
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x80_32);
    }
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x800000) != 0) {
        *(uint32_u *)(a1->f0x160_64 + 160) = *(uint32_u *)(a1->f0xf0_64 + 160);
    }
    sub_14037bae0((void *)a1 + 576, a1->f0x80_32);
    v4 = a1->f0x80_32;
    v5 = a1->f0x1c8_32;
    v6 = v5 + v4;
    a1->f0x1c8_32 = v6;
    v7 = a1->f0x1cc_32;
    if (v6 > v7) {
        v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 4);
        a1->f0x1cc_32 = v8;
        v9 = a1->f0x1c0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x1c0_64 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
        }
    }
    memset(a1->f0x1c0_64 + ((int64_t)v5 << 2), 0, (int64_t)v4 << 2) /* likely */;
    a1->f0x1e8_32 = 0;
    v10 = a1->f0x80_32;
    v11 = a1->f0x208_32;
    v12 = v11 + v10;
    a1->f0x208_32 = v12;
    v13 = a1->f0x20c_32;
    if (v12 > v13) {
        v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 4);
        a1->f0x20c_32 = v14;
        v15 = a1->f0x200_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            a1->f0x200_64 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
        }
    }
    memset(a1->f0x200_64 + ((int64_t)v11 << 2), 0, (int64_t)v10 << 2) /* likely */;
    a1->f0x228_32 = 1;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v16 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v16)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516800, 0), &local_68, 0) /* likely */;
    shadow_2 = 0;
    local_58 = 0;
    local_4c = 0;
    v17 = *(uint32_u *)local_60;
    local_50 = 0;
    if (v17 < 1) {
        v18 = 0;
        v19 = 0;
    } else {
        local_4c = v17;
        v19 = sub_140324c10(0, (uint32_t)(v17 << 3), 8) /* likely */;
        shadow_2 = v19;
        local_58 = v19;
        memcpy(v19, local_68, (int64_t)*(int32_u *)local_60 << 3) /* likely */;
        v20 = *(uint32_u *)local_60;
        local_50 = v20;
        v18 = v20;
    }
    shadow_0 = 1;
    *(uint64_u *)local_60 = 0;
    v21 = local_68;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_68 = 0;
    }
    if ((int32_t)v18 >= 1) {
        v22 = v18;
        do {
            v23 = *(ptr_u *)v19;
            v24 = (void *)v23->f0xa8_64;
            if (v24 == NULL) goto continue_b30;
            v25 = (uint32_t)VCALL(v24, 78)(v24) /* likely */;
            if (v25 < 1) goto continue_b30;
            v26 = (struct s_140f13980_37 *)a1->f0x60_64;
            if (v25 >= (int32_t)v26->f0x68_32) goto continue_b30;
            v27 = *(ptr_u *)(v26->f0x60_64 + ((int64_t)v25 << 3));
            v28 = v27 == NULL;
            if (!v28 && (v27->f0x150_8 & 1) != 0) {
                v29 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v27 + 272);
                if (v29 != NULL) {
                    shadow_1 = 0;
                    (void)((uint32_t)sub_140f07c80(v29, *(uint32_u *)&g_1423b0ce0, &shadow_1) != 0);
                }
            }
            if (!v28) {
                *(uint32_u *)(a1->f0x1c0_64 + ((int64_t)(int32_t)v23->f0xa0_32 << 2)) = v25;
                *(uint32_u *)(a1->f0x200_64 + ((int64_t)(int32_t)v23->f0xa0_32 << 2)) = v25;
                *(uint32_u *)(a1->f0x240_64 + ((int64_t)(int32_t)v23->f0xa0_32 << 2)) = v25;
            }
        continue_b30:
            v19 = v19 + 8;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    v30 = a1->f0x1a4_32;
    a1->f0x1a0_32 = 0;
    if (v30 <= -1) {
        a1->f0x1a4_32 = 0;
        v31 = a1->f0x198_64;
        if (v31 != 0) {
            a1->f0x198_64 = sub_140324c10(v31, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x190_32 >= 1) {
        v32 = 0;
        do {
            v33 = v32;
            v34 = a1->f0x188_64 + (v33 << 4);
            if (*(uint32_u *)(v34 + 8) == 0) {
                v35 = (void *)&g_141a682c0;
            } else {
                v35 = *(ptr_u *)v34;
            }
            v36 = (struct s_140f13980_39 *)sub_1403717d0(sub_140f49fb0(), v35);
            v37 = a1->f0x1a0_32;
            v38 = v37 + 1;
            a1->f0x1a0_32 = v38;
            v39 = a1->f0x1a4_32;
            if (v38 > v39) {
                v40 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v39, 8);
                a1->f0x1a4_32 = v40;
                v41 = a1->f0x198_64;
                if (v41 != 0 || (int32_t)v40 >= 1) {
                    a1->f0x198_64 = sub_140324c10(v41, (uint32_t)(v40 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x198_64 + ((int64_t)v37 << 3)) = v36;
            v42 = (v33 << 6) + (uint64_t)a1;
            *(uint8_t *)(v42 + 464) = v32;
            *(uint8_t *)(v42 + 465) = *(uint8_t *)(v36->f0x290_64 + 96);
            v43 = *(ptr_u *)(a1->f0xd0_64 + 168);
            if (v43 == NULL) {
                v44 = 0;
            } else {
                v44 = VCALL(v43, 78)(v43) /* likely */;
            }
            *(uint32_u *)(v42 + 472) = v44;
            v45 = *(ptr_u *)&g_142515660;
            if (v45 == NULL) {
                v45 = (struct s_140f13980_42 *)sub_140f15d40() /* likely */;
            }
            *(uint8_t *)(v42 + 466) = *(uint8_t *)(v45->f0x250_64 + 96);
            v46 = *(ptr_u *)(a1->f0xf8_64 + 168);
            if (v46 == NULL) {
                v47 = 0;
            } else {
                v47 = VCALL(v46, 78)(v46) /* likely */;
            }
            *(uint32_u *)(v42 + 476) = v47;
            v48 = v32 + 1;
            v32 = v48;
        } while (v32 < (int32_t)a1->f0x190_32);
    }
    if (a1->f0x1b0_32 == 0) {
        v49 = (void *)&g_141a682c0;
    } else {
        v49 = (void *)a1->f0x1a8_64;
    }
    a1->f0x1b8_64 = sub_1403717d0(sub_140f4ca70(), v49);
    v50 = shadow_2;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
    }
    return;
}
