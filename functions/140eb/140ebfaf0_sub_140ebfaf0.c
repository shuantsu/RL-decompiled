/* sub_140ebfaf0 @ 0x140ebfaf0
 * 886 bytes, 64 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8050
 * calls:
 *   0x140ebfb69 sub_140f200b0
 *   0x140ebfbad sub_140f04ff0
 *   0x140ebfbc8 sub_140f200b0
 *   0x140ebfbed sub_140f200b0
 *   0x140ebfc3d sub_140f200b0
 *   0x140ebfcbb (indirect)
 *   0x140ebfce4 sub_140f4c950
 *   0x140ebfcee sub_1403378d0
 *   0x140ebfcfd sub_140f13980
 *   0x140ebfd1f sub_140f200b0
 *   0x140ebfd6d sub_140eda360
 *   0x140ebfd83 sub_140f200b0
 *   0x140ebfd9c sub_140e9d440
 *   0x140ebfdb8 sub_140f200b0
 *   0x140ebfde6 sub_140f200b0
 *   0x140ebfe24 sub_1402d97d0
 *   0x140ebfe3b sub_140f200b0
 * structure: 33 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e83d88 u"Slot"
 *   0x141e83e28 u"Prohibited Slot"
 *   0x141e83e48 u"PackID"
 *   0x141e83e58 u"UnlockMethods"
 *   0x141e83e78 u"TradeRestrictions"
 *   0x141e83ea0 u"Loadout"
 *   0x141e83eb0 u"Licensed"
 *   0x141e83ec4 u"XE"
 *   0x141e83ed0 u"Label"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142515660 g_142515660 read|write 8
 *   0x142517868 g_142517868 read|write 8
 *   0x142517870 g_142517870 read|write 4
 * interface:
 *   signature: i32@rax sub_140ebfaf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f200b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ebfaf0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* pointer */
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64; /* pointer */
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[36];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[76];
            uint32_t f0xf8_32;
            uint8_t f0xfc_8;
            uint8_t _pad_0xfd[11];
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad1_0x98[8];
            uint64_t f0xa0_64; /* pointer */
            uint8_t _pad1_0xa8[84];
            uint32_t f0xfc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebfaf0_2) == 268, "");

struct s_1402d97d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ebfaf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_140ebfaf0_32 * */
    uint8_t f0x68_8;
    uint8_t _pad_0x69[1];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[149];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebfaf0_0) == 268, "");

struct s_140ebfaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebfaf0_32) == 164, "");

struct s_140ebfaf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
    uint8_t _pad_0x68[48];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[80];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[56];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebfaf0_33) == 352, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140e9d440_16; /* likely: accessed elsewhere (types.h) */

// 0x140ebfaf0 sub_140ebfaf0 (886 bytes)
// likely: the result (heuristic)
int32_t sub_140ebfaf0(struct s_140ebfaf0_0 *a1, struct s_1402d97d0_0 *a2, struct s_140ebfaf0_2 *a3, struct s_140f200b0_0 *a4)
{
    struct s_140ebfaf0_32 *v1;
    uint32_t v2, v11, v27, v33;
    int32_t v3, v7, v14, v17, v19;
    uint64_t v4, v5, v8, v9, v12, v15, v16, v18, v25, v26;
    void *v6, *v10, *v20, *v21, *v24, *v35;
    uint8_t v13, v23, v30, v32;
    int64_t v22;
    struct s_140ebfaf0_33 *v28;
    struct s_140f13980_0 *v29;
    struct s_140e9d440_16 *v31;
    bool v34;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ebfaf0_32 *)a1->f0x60_64;
    v2 = v1->f0xa0_32;
    v3 = a3->f0x58_32;
    if (v3 != 0) {
        v4 = a3->f0x50_64;
        v5 = v4 + ((int64_t)v3 << 2);
        if (v4 >= v5) {
            sub_140f200b0(a4, a1, u"Slot");
            return 0;
        }
        v6 = (void *)v4;
        while (*(uint32_u *)v6 != v2) {
            v6 = v6 + 4;
            if ((uint64_t)v6 >= v5) {
                sub_140f200b0(a4, a1, u"Slot");
                return 0;
            }
        }
        if ((uint32_t)(((uint64_t)v6 - v4) >> 2) == -1) {
            sub_140f200b0(a4, a1, u"Slot");
            return 0;
        }
    }
    v7 = a3->f0x68_32;
    if (v7 != 0) {
        v8 = a3->f0x60_64;
        v9 = v8 + ((int64_t)v7 << 3);
        v10 = (void *)v8;
        while ((uint64_t)v10 < v9) {
            if (*(uint64_u *)v10 != (uint64_t)v1) goto continue_140ebfb95;
            if ((uint32_t)(((uint64_t)v10 - v8) >> 3) == -1) break;
            sub_140f200b0(a4, a1, u"Prohibited Slot");
            return 0;
        continue_140ebfb95:
            v10 = v10 + 8;
        }
    }
    v11 = a3->f0xf8_32;
    v12 = sub_140f04ff0(a1, shadow_0);
    if (v11 != -1 && v11 != *(uint32_u *)v12) {
        sub_140f200b0(a4, a1, u"PackID");
        return 0;
    }
    v13 = a1->f0x68_8;
    v14 = a3->f0x98_32;
    if (v14 != 0) {
        v15 = a3->f0x90_64;
        v16 = v14 + v15;
        if (v15 >= v16) {
            sub_140f200b0(a4, a1, u"UnlockMethods");
            return 0;
        }
        while (*(uint8_t *)v15 != v13) {
            v15 = v15 + 1;
            if (v15 >= v16) {
                sub_140f200b0(a4, a1, u"UnlockMethods");
                return 0;
            }
        }
        if ((uint32_t)v15 - a3->f0x90_32 == -1) {
            sub_140f200b0(a4, a1, u"UnlockMethods");
            return 0;
        }
    }
    v17 = a1->f0x108_32;
    if (v17 == 0) {
        v18 = v13;
    } else {
        v19 = a3->f0xa8_32;
        if (v19 == 0 || v17 < 1) {
            v18 = v13;
        } else {
            v20 = (void *)a1->f0x100_64;
            v21 = (void *)a3->f0xa0_64;
            v18 = (uint64_t)v21 + v19;
            v22 = 0;
            do {
                if ((uint64_t)v21 >= v18) goto continue_140ebfca9;
                v23 = *(uint8_t *)(v20 + v22);
                v24 = v21;
                do {
                    if (*(uint8_t *)v24 != v23) goto continue_140ebfc94;
                    if ((uint32_t)(uint64_t)v24 - a3->f0xa0_32 == -1) break;
                    sub_140f200b0(a4, a1, u"TradeRestrictions");
                    return 0;
                continue_140ebfc94:
                    v24 = v24 + 1;
                } while ((uint64_t)v24 < v18);
            continue_140ebfca9:
                v22 = v22 + 1;
            } while (v22 < v17);
        }
    }
    v25 = a1->f0x60_64;
    v26 = VCALL(a1, 78)(a1, v18) /* likely */;
    v27 = *(uint32_u *)&g_142517870;
    if (((uint8_t)v27 & 1) != 0) {
        v28 = *(ptr_u *)&g_142517868;
    } else {
        *(uint32_u *)&g_142517870 = v27 | 1;
        v28 = *(ptr_u *)&g_142515660;
        if (v28 == NULL) {
            v29 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v29;
            sub_140f13980(v29);
            v28 = *(ptr_u *)&g_142515660;
        }
        *(ptr_u *)&g_142517868 = v28;
    }
    if (v25 != v28->f0xf0_64 && v25 != v28->f0x118_64 && v25 != v28->f0x158_64 && v25 != v28->f0x98_64 && a3->f0x108_32 != 0) {
        if ((uint32_t)sub_140eda360(v28->f0x60_64, (uint32_t)v26, (void *)a3 + 256) == 0) {
            sub_140f200b0(a4, a1, u"Loadout");
            return 0;
        }
    }
    v30 = a3->f0xfc_32;
    v31 = (struct s_140e9d440_16 *)sub_140e9d440((void *)a1 + 272);
    if ((v30 & 8) != 0 && v31 != NULL) {
        sub_140f200b0(a4, a1, u"Licensed");
        return 0;
    }
    if ((a3->f0xfc_8 & 2) != 0) {
        v32 = a1->f0x6a_8;
        if (v32 != 3 && v32 != 2) {
            sub_140f200b0(a4, a1, u"XE");
            return 0;
        }
    }
    v33 = a3->f0x48_32;
    v34 = v33 == 0;
    if ((v34 ? 0 : v33 - 1) == 0) {
        return 1;
    }
    if (v34) {
        v35 = (void *)&g_141a682c0;
    } else {
        v35 = (void *)a3->f0x40_64;
    }
    if ((uint32_t)sub_1402d97d0(a2, v35, 0, 1, 0xffffffff) == -1) {
        sub_140f200b0(a4, a1, u"Label");
        return 0;
    }
    return 1;
}
