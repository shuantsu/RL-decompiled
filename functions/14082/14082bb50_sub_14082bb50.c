/* sub_14082bb50 @ 0x14082bb50
 * 947 bytes, 49 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082bb85 sub_140324c10
 *   0x14082bbc8 sub_1403ada40
 *   0x14082bbe3 sub_140847250
 *   0x14082bbef sub_140849730
 *   0x14082bc01 sub_1403ada40
 *   0x14082bc35 sub_1403b9410
 *   0x14082bcc8 sub_1405b9020
 *   0x14082bcd4 sub_1405bc530
 *   0x14082bd1f sub_1402d7bd0
 *   0x14082bd41 sub_140324c10
 *   0x14082bd7a sub_1402d7bd0
 *   0x14082bd9c sub_140324c10
 *   0x14082bdca sub_1403963c0
 *   0x14082be64 sub_1405b9020
 *   0x14082be70 sub_1405bc530
 * structure: 29 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca60b0 u"LocalPlayer %d - Multiple UberPostProcessEffects present..."
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f7cd0 g_1424f7cd0 read|write 8
 *   0x1424fecb0 g_1424fecb0 read|write 8
 * interface:
 *   signature: i32@rax sub_14082bb50(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14082bb50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14082bb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[28];
    uint64_t f0xe8_64; /* struct s_14082bb50_35 * */
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bb50_0) == 256, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14082bb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bb50_32) == 108, "");

struct s_14082bb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082bb50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bb50_33) == 88, "");

struct s_14082bb50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082bb50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bb50_34) == 136, "");

struct s_14082bb50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bb50_35) == 112, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14082bb50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082bb50_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bb50_36) == 88, "");

struct s_14082bb50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082bb50_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bb50_37) == 136, "");

// 0x14082bb50 sub_14082bb50 (947 bytes)
// likely: the result (heuristic)
int32_t sub_14082bb50(struct s_14082bb50_0 *a1)
{
    uint64_t v1, v4, v7, v9, v18, v19, v24, v25, v29, v38, v39;
    struct s_1403b9410_1 *v2;
    struct s_1403b9410_0 *v3;
    uint32_t v5;
    int32_t v6, v10, v15, v16, v17, v21, v22, v23, v26, v27, v31, v34;
    struct s_14082bb50_32 *v8;
    struct s_14082bb50_33 *v11;
    void *v12, *v30, *v36, *v37;
    struct s_14082bb50_34 *v13;
    struct s_14082bb50_35 *v14, *v20, *v28, *v35;
    struct s_14082bb50_36 *v32;
    struct s_14082bb50_37 *v33;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0xf8_32 = 0;
    if (a1->f0xfc_32 != 0) {
        a1->f0xfc_32 = 0;
        v1 = a1->f0xf0_64;
        if (v1 != 0) {
            a1->f0xf0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    if (a1->f0xf8_32 == 0) {
        a1->f0xe8_64 = 0;
        return 1;
    }
    *(uint64_u *)shadow_0 = 0;
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = *(ptr_u *)&g_1424fecb0;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424fecb0 = sub_140847250(u"Engine");
        sub_140849730();
        v3 = *(ptr_u *)&g_1424fecb0;
    }
    if ((uint64_t)v2 == 0xffffffffffffffff) {
        v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    a1->f0xe8_64 = sub_1403b9410(v3, v2, *(uint64_u *)shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(uint32_u *)shadow_0 = 0;
    if ((int32_t)a1->f0xf8_32 < 1) {
        return 1;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4 + a1->f0xf0_64);
        if (v8 == NULL) goto continue_b35;
        if ((int32_t)v8->f0x68_32 < 1) goto continue_b35;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + v8->f0x60_64);
            if (v11 == NULL) goto continue_b33;
            v12 = *(ptr_u *)&g_1424f7cd0;
            if (v12 == NULL) {
                *(uint64_u *)&g_1424f7cd0 = sub_1405b9020(u"Engine");
                sub_1405bc530();
                v12 = *(ptr_u *)&g_1424f7cd0;
                if (v12 == NULL) goto L_b26;
            }
            v13 = (struct s_14082bb50_34 *)v11->f0x50_64;
            while (v13 != NULL) {
                if (v13 == v12) goto L_b26;
                v13 = (struct s_14082bb50_34 *)v13->f0x80_64;
            }
            v14 = (struct s_14082bb50_35 *)a1->f0xe8_64;
            v15 = v14->f0x68_32;
            v16 = v14->f0x6c_32;
            v17 = v15 + 1;
            v14->f0x68_32 = v17;
            if (v17 > v16) {
                v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 8);
                v14->f0x6c_32 = v18;
                v19 = v14->f0x60_64;
                if (v19 != 0 || (int32_t)v18 >= 1) {
                    v14->f0x60_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v14->f0x60_64 + ((int64_t)v15 << 3)) = v11;
            goto continue_b33;
        L_b26:
            if (v5 != 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"LocalPlayer %d - Multiple UberPostProcessEffects present...", a1->f0xc8_32) /* likely */;
            } else {
                v20 = (struct s_14082bb50_35 *)a1->f0xe8_64;
                v21 = v20->f0x68_32;
                v22 = v20->f0x6c_32;
                v23 = v21 + 1;
                v20->f0x68_32 = v23;
                if (v23 > v22) {
                    v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 8);
                    v20->f0x6c_32 = v24;
                    v25 = v20->f0x60_64;
                    if (v25 != 0 || (int32_t)v24 >= 1) {
                        v20->f0x60_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(v20->f0x60_64 + ((int64_t)v21 << 3)) = v11;
                v5 = 1;
            }
        continue_b33:
            v26 = v10 + 1;
            v9 = v9 + 8;
            v10 = v26;
        } while (v10 < (int32_t)v8->f0x68_32);
        v6 = *(uint32_u *)shadow_0;
        v4 = v7;
    continue_b35:
        v27 = v6 + 1;
        v4 = v4 + 8;
        *(uint32_u *)shadow_0 = v27;
        v6 = v27;
        v7 = v4;
    } while (v6 < (int32_t)a1->f0xf8_32);
    if (v5 == 0) {
        return 1;
    }
    v28 = (struct s_14082bb50_35 *)a1->f0xe8_64;
    if ((int32_t)(v28->f0x68_32 - 1) < 1) {
        return 1;
    }
    v29 = 0;
    v30 = *(ptr_u *)&g_1424f7cd0;
    v31 = 0;
    for (;;) {
        v32 = *(ptr_u *)(v29 + v28->f0x60_64);
        if (v30 == NULL) {
            *(uint64_u *)&g_1424f7cd0 = sub_1405b9020(u"Engine");
            sub_1405bc530();
            v30 = *(ptr_u *)&g_1424f7cd0;
            if (v30 == NULL) break;
        }
        v33 = (struct s_14082bb50_37 *)v32->f0x50_64;
        if (v33 == NULL) goto continue_14082bea1;
        do {
            if (v33 == v30) goto break_b47;
            v33 = (struct s_14082bb50_37 *)v33->f0x80_64;
        } while (v33 != NULL);
    continue_14082bea1:
        v28 = (struct s_14082bb50_35 *)a1->f0xe8_64;
        v34 = v31 + 1;
        if (v34 >= (int32_t)(v28->f0x68_32 - 1)) {
            return 1;
        }
        v29 = v29 + 8;
        v31 = v34;
    }
break_b47:
    v35 = (struct s_14082bb50_35 *)a1->f0xe8_64;
    v36 = (void *)v35->f0x60_64;
    v37 = v36 + ((int64_t)v31 << 3);
    v38 = *(uint64_u *)v37;
    v39 = (uint64_t)v36 + ((int64_t)(int32_t)v35->f0x68_32 << 3) - 8;
    *(uint64_u *)v37 = *(uint64_u *)v39;
    *(uint64_u *)v39 = v38;
    return 1;
}
