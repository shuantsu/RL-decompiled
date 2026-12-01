/* sub_140b7d870 @ 0x140b7d870
 * 628 bytes, 41 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7d92a sub_140501720
 *   0x140b7d936 sub_140505a50
 *   0x140b7d96f (indirect)
 *   0x140b7d9de sub_140324c10
 *   0x140b7da3e sub_140324c10
 *   0x140b7da5e memcpy (import)
 *   0x140b7daa0 sub_1404f9c20
 *   0x140b7dac1 sub_140324820
 * structure: 26 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5df0 g_1424f5df0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140b7d870(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x290_32, f0x310_64, f0x318_32 */

struct s_140b7d870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d870_32) == 108, "");

struct s_140b7d870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_140b7d870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d870_33) == 192, "");

struct s_140b7d870_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b7d870_35 * */
    uint8_t _pad_0x58[616];
    uint64_t f0x2c0_64; /* struct s_140b7d870_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d870_34) == 712, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b7d870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b7d870_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d870_35) == 136, "");

struct s_140b7d870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2032];
    uint64_t f0x7f0_64; /* struct s_140b7d870_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d870_36) == 2040, "");

struct s_140b7d870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* struct s_140b7d870_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d870_37) == 448, "");

struct s_140b7d870_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d870_38) == 20, "");

struct s_140b7d870_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d870_39) == 12, "");

struct s_140b7d870_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d870_40) == 20, "");

struct s_1404f9c20_0; /* likely: accessed elsewhere (types.h) */

// 0x140b7d870 sub_140b7d870 (628 bytes)
// likely: that there is no result (heuristic)
void sub_140b7d870(struct class_141d5df70 *a1)
{
    int32_t v1, v14, v16, v18, v21, v22, v26, v27;
    uint64_t v2, v4, v17, v19, v23, v25, v28;
    int64_t v3;
    struct s_140b7d870_32 *v5;
    uint32_t v6, v15, v24;
    struct s_140b7d870_33 *v7;
    struct s_140b7d870_34 *v8;
    void *v9;
    struct s_140b7d870_35 *v10;
    struct s_140b7d870_36 *v11;
    struct s_140b7d870_38 *v12;
    struct s_140b7d870_39 *v13;
    struct s_140b7d870_40 *v20;
    uint64_t local_38;
    uint8_t local_30[8];

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = a1->f0x290_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 56;
        v3 = v1;
        do {
            v4 = a1->f0x288_64 + v2;
            v5 = *(ptr_u *)(v4 + 16);
            if (v5 == NULL || (*(uint8_t *)(v4 + 28) & 4) != 0) goto continue_b34;
            if (v5->f0x68_32 == 0) goto continue_b34;
            v6 = 0;
            do {
                v7 = *(ptr_u *)((int64_t)(int32_t)v6 * 88 + v5->f0x60_64 + 80);
                if (v7 == NULL) goto continue_b33;
                v8 = (struct s_140b7d870_34 *)v7->f0xb8_64;
                if (v8 == NULL) goto continue_b33;
                if (*(uint64_u *)&g_1424f5df0 == 0) {
                    *(uint64_u *)&g_1424f5df0 = sub_140501720(u"Engine");
                    sub_140505a50();
                }
                v9 = *(ptr_u *)&g_1424f5df0;
                if (v9 != NULL) {
                    v10 = (struct s_140b7d870_35 *)v8->f0x50_64;
                    while (v10 != NULL) {
                        if (v10 == v9) goto L_b24;
                        v10 = (struct s_140b7d870_35 *)v10->f0x80_64;
                    }
                    v11 = (struct s_140b7d870_36 *)VCALL(v8, 95)(v8, v9) /* likely */;
                    if (v11 == NULL) {
                        v11 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
                    }
                    v12 = (struct s_140b7d870_38 *)v11->f0x7f0_64;
                    if (v12 == NULL) goto continue_b33;
                    v13 = (void *)v12 + 8;
                    if ((void *)&local_38 == v13) goto continue_b33;
                    v14 = v12->f0x10_32;
                    if (v14 < 1) goto continue_b33;
                    v15 = *(uint32_u *)local_30;
                    v16 = v14 + v15;
                    v17 = local_38;
                    if (v16 <= *(int32_u *)&local_30[4]) {
                        v18 = v15;
                    } else {
                        *(uint32_u *)&local_30[4] = v16;
                        if (v17 != 0 || v16 >= 1) {
                            v17 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                            local_38 = v17;
                            v18 = *(uint32_u *)local_30;
                        } else {
                            v18 = v15;
                        }
                    }
                    v19 = v17 + ((int64_t)v18 << 3);
                    goto L_b32;
                }
            L_b24:
                v20 = (struct s_140b7d870_40 *)v8->f0x2c0_64;
                if (v20 == NULL) goto continue_b33;
                v13 = (void *)v20 + 8;
                if ((void *)&local_38 == v13) goto continue_b33;
                v21 = v20->f0x10_32;
                if (v21 < 1) goto continue_b33;
                v22 = *(uint32_u *)local_30 + v21;
                if (v22 > *(int32_u *)&local_30[4]) {
                    *(uint32_u *)&local_30[4] = v22;
                    v23 = local_38;
                    if (v23 != 0 || v22 >= 1) {
                        local_38 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                    }
                }
                v19 = local_38 + ((int64_t)*(int32_u *)local_30 << 3);
            L_b32:
                memcpy(v19, v13->f0x0_64, (int64_t)(int32_t)v13->f0x8_32 << 3) /* likely */;
                *(uint32_u *)local_30 = *(uint32_u *)local_30 + v13->f0x8_32;
            continue_b33:
                v24 = v6 + 1;
                v6 = v24;
            } while (v6 < v5->f0x68_32);
        continue_b34:
            v3 = v3 - 1;
            v2 = v2 - 56;
        } while (v3 > -1);
    }
    if ((int32_t)a1->f0x318_32 >= 1) {
        v25 = 0;
        v26 = 0;
        do {
            sub_1404f9c20(*(uint64_u *)(a1->f0x310_64 + v25), &local_38);
            v27 = v26 + 1;
            v25 = v25 + 8;
            v26 = v27;
        } while (v26 < (int32_t)a1->f0x318_32);
    }
    *(uint64_u *)local_30 = 0;
    v28 = local_38;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}
