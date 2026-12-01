/* sub_140ef1990 @ 0x140ef1990
 * 661 bytes, 58 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef19d2 sub_140396550
 *   0x140ef19f0 sub_140efeeb0
 *   0x140ef1a2a sub_140f051f0
 *   0x140ef1a45 sub_140e9d4b0
 *   0x140ef1a61 (indirect)
 *   0x140ef1a95 sub_140f4f470
 *   0x140ef1af7 sub_140f4f470
 *   0x140ef1b6e sub_140f4f470
 *   0x140ef1bb5 sub_140ef3760
 *   0x140ef1bc7 sub_140f0f350
 *   0x140ef1bdf sub_140ef3760
 *   0x140ef1bf1 sub_140f0f350
 *   0x140ef1c07 sub_140f41530
 * structure: 35 ifs, 0 switches, 6 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e89230 u"Got a NULL Product for OnlineProduct ID: %d"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140ef1990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef3760_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef1990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1990_1) == 132, "");

struct s_140ef1990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1990_0) == 107, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef1990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1990_32) == 12, "");

struct s_140ef1990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1990_33) == 132, "");

struct s_140ef1990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ef1990_35 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1990_34) == 152, "");

struct s_140ef1990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ef1990_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1990_35) == 136, "");

struct s_140f0f350_1; /* likely: accessed elsewhere (types.h) */

// 0x140ef1990 sub_140ef1990 (661 bytes)
// likely: that there is no result (heuristic)
void sub_140ef1990(struct s_140ef1990_0 *a1, struct s_140ef1990_1 *a2, struct s_140ef3760_0 *a3, uint32_t a4)
{
    uint32_t v1, v6;
    bool v2;
    uint8_t v3;
    struct s_140ef1990_32 *v4;
    struct s_140ef1990_33 *v5;
    uint64_t v7, v9, v15, v16, v23;
    struct s_140f0f350_1 *v8;
    int32_t v10, v12, v18, v19, v21, v25;
    void *v11, *v20;
    struct s_140ef1990_34 *v13;
    struct s_140ef1990_35 *v14, *v17, *v22, *v24;
    struct s_140f0f350_1 *v26;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    if (a1 == NULL) {
        if (a2 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = a2->f0x60_32;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 771, u"Got a NULL Product for OnlineProduct ID: %d", v1) /* likely */;
        return;
    }
    v2 = a2 == NULL;
    if (v2) {
        v3 = a1->f0x6a_8;
    } else {
        v3 = (uint8_t)sub_140efeeb0(a2);
    }
    if (v3 <= 1 && a4 == 0) {
        return;
    }
    if (v2) {
        v4 = (void *)a1 + 272;
        v5 = (struct s_140ef1990_33 *)sub_140e9d4b0(v4);
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v6 = v5->f0x80_32;
        }
    } else {
        v6 = (uint32_t)sub_140f051f0(a2);
        v4 = (void *)a1 + 272;
    }
    v7 = VCALL(a1, 78)(a1) /* likely */;
    shadow_0_4 = v6;
    shadow_0 = v7;
    *(uint64_u *)local_48 = 0xffffffffffffffff;
    local_40 = (uint64_t)a1;
    local_38 = (uint64_t)a2;
    if (v3 < 2) {
        if (a4 == 0) {
            return;
        }
        v8 = (struct s_140f0f350_1 *)sub_140ef3760(a3, &shadow_0);
        if (v8 != NULL) {
            if ((uint32_t)sub_140f0f350(local_48, v8) == 0) {
                return;
            }
        }
    } else {
        v9 = sub_140f4f470();
        if (v2) {
            if (v9 != 0) {
                v10 = v4->f0x8_32;
                if (v10 >= 1) {
                    v11 = (void *)v4->f0x0_64;
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)v11;
                        if (v13 == NULL) goto continue_140ef1b61;
                        v14 = (struct s_140ef1990_35 *)v13->f0x50_64;
                        if (v14 == NULL) goto continue_140ef1b61;
                        do {
                            if ((uint64_t)v14 != v9) goto continue_140ef1b55;
                            v15 = sub_140f4f470();
                            if (v15 == 0) goto L_b46;
                            v16 = (uint64_t)&v13->f0x50_64;
                            for (;;) {
                                v17 = *(ptr_u *)v16;
                                if (v17 == NULL) goto L_b45;
                                if ((uint64_t)v17 == v15) goto L_b46;
                                v16 = (uint64_t)&v17->f0x80_64;
                            }
                        continue_140ef1b55:
                            v14 = (struct s_140ef1990_35 *)v14->f0x80_64;
                        } while (v14 != NULL);
                    continue_140ef1b61:
                        v18 = v12 + 1;
                        v11 = v11 + 8;
                        v12 = v18;
                    } while (v12 < v10);
                }
            }
        } else if (v9 != 0) {
            v19 = a2->f0x80_32;
            if (v19 >= 1) {
                v20 = (void *)a2->f0x78_64;
                v21 = 0;
                do {
                    v13 = *(ptr_u *)v20;
                    if (v13 == NULL) goto continue_140ef1ae7;
                    v22 = (struct s_140ef1990_35 *)v13->f0x50_64;
                    if (v22 == NULL) goto continue_140ef1ae7;
                    do {
                        if ((uint64_t)v22 != v9) goto continue_140ef1adb;
                        v23 = sub_140f4f470();
                        if (v23 == 0) goto L_b46;
                        v24 = (struct s_140ef1990_35 *)v13->f0x50_64;
                        if (v24 == NULL) goto L_b45;
                        for (;;) {
                            if ((uint64_t)v24 == v23) goto L_b46;
                            v24 = (struct s_140ef1990_35 *)v24->f0x80_64;
                            if (v24 == NULL) goto L_b45;
                        }
                    continue_140ef1adb:
                        v22 = (struct s_140ef1990_35 *)v22->f0x80_64;
                    } while (v22 != NULL);
                continue_140ef1ae7:
                    v25 = v21 + 1;
                    v20 = v20 + 8;
                    v21 = v25;
                } while (v21 < v19);
            }
        }
    L_b45:
        v13 = NULL;
    L_b46:
        if (v13 != NULL) {
            *(uint32_u *)local_48 = v13->f0x90_32;
            *(uint32_u *)&local_48[4] = v13->f0x94_32;
        }
        v26 = (struct s_140f0f350_1 *)sub_140ef3760(a3, &shadow_0);
        if (v26 != NULL) {
            if ((uint32_t)sub_140f0f350(local_48, v26) == 0) {
                return;
            }
        }
    }
    sub_140f41530(a3, &shadow_0, local_48);
    return;
}
