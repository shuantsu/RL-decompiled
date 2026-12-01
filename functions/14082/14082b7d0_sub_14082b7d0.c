/* sub_14082b7d0 @ 0x14082b7d0
 * 881 bytes, 46 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082b814 sub_1403ada40
 *   0x14082b82f sub_140847250
 *   0x14082b83b sub_140849730
 *   0x14082b84d sub_1403ada40
 *   0x14082b881 sub_1403b9410
 *   0x14082b909 sub_1405b9020
 *   0x14082b915 sub_1405bc530
 *   0x14082b95f sub_1402d7bd0
 *   0x14082b981 sub_140324c10
 *   0x14082b9ba sub_1402d7bd0
 *   0x14082b9dc sub_140324c10
 *   0x14082ba0a sub_1403963c0
 *   0x14082baa4 sub_1405b9020
 *   0x14082bab0 sub_1405bc530
 * structure: 27 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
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
 *   signature: void sub_14082b7d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082b7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[28];
    uint64_t f0xe8_64; /* struct s_14082b7d0_35 * */
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b7d0_0) == 252, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14082b7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b7d0_32) == 108, "");

struct s_14082b7d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082b7d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b7d0_33) == 88, "");

struct s_14082b7d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082b7d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b7d0_34) == 136, "");

struct s_14082b7d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b7d0_35) == 112, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14082b7d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082b7d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b7d0_36) == 88, "");

struct s_14082b7d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082b7d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b7d0_37) == 136, "");

// 0x14082b7d0 sub_14082b7d0 (881 bytes)
void sub_14082b7d0(struct s_14082b7d0_0 *a1)
{
    struct s_1403b9410_1 *v1;
    struct s_1403b9410_0 *v2;
    uint64_t v3, v6, v8, v17, v18, v23, v24, v28, v37, v38;
    uint32_t v4;
    int32_t v5, v9, v14, v15, v16, v20, v21, v22, v25, v26, v30, v33;
    struct s_14082b7d0_32 *v7;
    struct s_14082b7d0_33 *v10;
    void *v11, *v29, *v35, *v36;
    struct s_14082b7d0_34 *v12;
    struct s_14082b7d0_35 *v13, *v19, *v27, *v34;
    struct s_14082b7d0_36 *v31;
    struct s_14082b7d0_37 *v32;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0xf8_32 == 0) {
        a1->f0xe8_64 = 0;
        return;
    }
    *(uint64_u *)shadow_0 = 0;
    v1 = (struct s_1403b9410_1 *)sub_1403ada40();
    v2 = *(ptr_u *)&g_1424fecb0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fecb0 = sub_140847250(u"Engine");
        sub_140849730();
        v2 = *(ptr_u *)&g_1424fecb0;
    }
    if ((uint64_t)v1 == 0xffffffffffffffff) {
        v1 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    a1->f0xe8_64 = sub_1403b9410(v2, v1, *(uint64_u *)shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(uint32_u *)shadow_0 = 0;
    if ((int32_t)a1->f0xf8_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v3 + a1->f0xf0_64);
        if (v7 == NULL) goto continue_b32;
        if ((int32_t)v7->f0x68_32 < 1) goto continue_b32;
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + v7->f0x60_64);
            if (v10 == NULL) goto continue_b30;
            v11 = *(ptr_u *)&g_1424f7cd0;
            if (v11 == NULL) {
                *(uint64_u *)&g_1424f7cd0 = sub_1405b9020(u"Engine");
                sub_1405bc530();
                v11 = *(ptr_u *)&g_1424f7cd0;
                if (v11 == NULL) goto L_b23;
            }
            v12 = (struct s_14082b7d0_34 *)v10->f0x50_64;
            while (v12 != NULL) {
                if (v12 == v11) goto L_b23;
                v12 = (struct s_14082b7d0_34 *)v12->f0x80_64;
            }
            v13 = (struct s_14082b7d0_35 *)a1->f0xe8_64;
            v14 = v13->f0x68_32;
            v15 = v13->f0x6c_32;
            v16 = v14 + 1;
            v13->f0x68_32 = v16;
            if (v16 > v15) {
                v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
                v13->f0x6c_32 = v17;
                v18 = v13->f0x60_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    v13->f0x60_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v13->f0x60_64 + ((int64_t)v14 << 3)) = v10;
            goto continue_b30;
        L_b23:
            if (v4 != 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"LocalPlayer %d - Multiple UberPostProcessEffects present...", a1->f0xc8_32) /* likely */;
            } else {
                v19 = (struct s_14082b7d0_35 *)a1->f0xe8_64;
                v20 = v19->f0x68_32;
                v21 = v19->f0x6c_32;
                v22 = v20 + 1;
                v19->f0x68_32 = v22;
                if (v22 > v21) {
                    v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 8);
                    v19->f0x6c_32 = v23;
                    v24 = v19->f0x60_64;
                    if (v24 != 0 || (int32_t)v23 >= 1) {
                        v19->f0x60_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(v19->f0x60_64 + ((int64_t)v20 << 3)) = v10;
                v4 = 1;
            }
        continue_b30:
            v25 = v9 + 1;
            v8 = v8 + 8;
            v9 = v25;
        } while (v9 < (int32_t)v7->f0x68_32);
        v5 = *(uint32_u *)shadow_0;
        v3 = v6;
    continue_b32:
        v26 = v5 + 1;
        v3 = v3 + 8;
        *(uint32_u *)shadow_0 = v26;
        v5 = v26;
        v6 = v3;
    } while (v5 < (int32_t)a1->f0xf8_32);
    if (v4 == 0) {
        return;
    }
    v27 = (struct s_14082b7d0_35 *)a1->f0xe8_64;
    if ((int32_t)(v27->f0x68_32 - 1) < 1) {
        return;
    }
    v28 = 0;
    v29 = *(ptr_u *)&g_1424f7cd0;
    v30 = 0;
    for (;;) {
        v31 = *(ptr_u *)(v28 + v27->f0x60_64);
        if (v29 == NULL) {
            *(uint64_u *)&g_1424f7cd0 = sub_1405b9020(u"Engine");
            sub_1405bc530();
            v29 = *(ptr_u *)&g_1424f7cd0;
            if (v29 == NULL) break;
        }
        v32 = (struct s_14082b7d0_37 *)v31->f0x50_64;
        if (v32 == NULL) goto continue_14082bae1;
        do {
            if (v32 == v29) goto break_b44;
            v32 = (struct s_14082b7d0_37 *)v32->f0x80_64;
        } while (v32 != NULL);
    continue_14082bae1:
        v27 = (struct s_14082b7d0_35 *)a1->f0xe8_64;
        v33 = v30 + 1;
        if (v33 >= (int32_t)(v27->f0x68_32 - 1)) {
            return;
        }
        v28 = v28 + 8;
        v30 = v33;
    }
break_b44:
    v34 = (struct s_14082b7d0_35 *)a1->f0xe8_64;
    v35 = (void *)v34->f0x60_64;
    v36 = v35 + ((int64_t)v30 << 3);
    v37 = *(uint64_u *)v36;
    v38 = (uint64_t)v35 + ((int64_t)(int32_t)v34->f0x68_32 << 3) - 8;
    *(uint64_u *)v36 = *(uint64_u *)v38;
    *(uint64_u *)v38 = v37;
    return;
}
