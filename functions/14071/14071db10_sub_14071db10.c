/* sub_14071db10 @ 0x14071db10
 * 1090 bytes, 63 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071db50 sub_1406c50e0
 *   0x14071dbe0 sub_140324c10
 *   0x14071dcf3 sub_140644d40
 *   0x14071dd29 sub_140709620
 *   0x14071ddc6 (indirect)
 *   0x14071de28 (indirect)
 *   0x14071dea4 sub_1402d7bd0
 *   0x14071decb sub_140324c10
 * structure: 38 ifs, 0 switches, 7 loops, 10 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14071db10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140706ea0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14071db10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* struct s_14071db10_32 * */
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[28];
    uint64_t f0x268_64; /* pointer */
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_0) == 632, "");

struct s_14071db10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_32) == 244, "");

struct s_14071db10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071db10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_33) == 88, "");

struct s_14071db10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071db10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_34) == 136, "");

struct s_14071db10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_35) == 212, "");

struct s_14071db10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_36) == 128, "");

struct s_14071db10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14071db10_41 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_37) == 124, "");

struct s_14071db10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_38) == 116, "");

struct s_14071db10_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14071db10_40 * */
    uint8_t _pad_0x58[104];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_39) == 193, "");

struct s_14071db10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071db10_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_40) == 136, "");

struct s_14071db10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071db10_41) == 128, "");

// 0x14071db10 sub_14071db10 (1090 bytes)
// likely: that there is no result (heuristic)
void sub_14071db10(struct s_14071db10_0 *a1)
{
    struct s_14071db10_32 *v1, *v14;
    uint64_t v2, v5, v9, v12, v15, v25, v28, v30, v37;
    int32_t v3, v8, v10, v11, v16, v20, v26, v33, v34, v35, v36, v38, v39;
    struct s_14071db10_33 *v4;
    struct s_14071db10_34 *v6;
    struct s_14071db10_35 *v7;
    void *v13, *v17, *v21;
    uint32_t v18, v31;
    int64_t v19, v22;
    struct s_14071db10_37 *v23;
    struct s_14071db10_38 *v24;
    struct s_14071db10_39 *v27;
    struct s_14071db10_40 *v29;
    uint128_t v32;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14071db10_32 *)a1->f0x238_64;
    if (v1 != NULL) {
        if ((int32_t)v1->f0xf0_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + v1->f0xe8_64);
                if (v4 == NULL) goto continue_b8;
                v5 = sub_1406c50e0();
                if (v5 != 0) {
                    v6 = (struct s_14071db10_34 *)v4->f0x50_64;
                    if (v6 == NULL) goto continue_b8;
                    while ((uint64_t)v6 != v5) {
                        v6 = (struct s_14071db10_34 *)v6->f0x80_64;
                        if (v6 == NULL) goto continue_b8;
                    }
                }
                v7 = (struct s_14071db10_35 *)sub_140709620(v4);
                goto L_b10;
            continue_b8:
                v1 = (struct s_14071db10_32 *)a1->f0x238_64;
                v8 = v3 + 1;
                v2 = v2 + 8;
                v3 = v8;
            } while (v3 < (int32_t)v1->f0xf0_32);
        }
    }
    v7 = NULL;
L_b10:
    v9 = a1->f0x238_64;
    shadow_2 = (uint64_t)v7;
    if (v9 == 0 || v7 == NULL) {
        return;
    }
    v10 = v7->f0xd0_32;
    if (v10 < 1) {
        return;
    }
    if (v10 > (int32_t)a1->f0x274_32) {
        a1->f0x274_32 = v10;
        a1->f0x268_64 = sub_140324c10(a1->f0x268_64, (uint32_t)(v10 << 4), 8) /* likely */;
    }
    v11 = v7->f0xd0_32;
    shadow_0 = 0;
    if (v11 < 1) {
        return;
    }
    v12 = 0;
    do {
        v13 = (void *)v7->f0xc8_64;
        v14 = (struct s_14071db10_32 *)a1->f0x238_64;
        shadow_1 = (uint64_t)v13;
        v15 = *(uint64_u *)(v13 + v12 + 8);
        if (v15 != 0) {
            v16 = v14->f0xf0_32;
            if (v16 >= 1) {
                v17 = (void *)v14->f0xe8_64;
                v18 = 0;
                v19 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)v17 + 120) != v15) goto continue_14071dc9d;
                    if (v18 == -1) goto L_b23;
                    v20 = a1->f0x248_32;
                    if (v20 < 1) goto L_b23;
                    v21 = (void *)a1->f0x240_64;
                    v22 = 0;
                    for (;;) {
                        v23 = *(ptr_u *)v21;
                        if (*(uint64_u *)(v23->f0x60_64 + 120) == v15) goto L_b24;
                        v22 = v22 + 1;
                        if (v22 >= v20) goto L_b23;
                        v21 = v21 + 8;
                    }
                continue_14071dc9d:
                    v19 = v19 + 1;
                    v17 = v17 + 8;
                    v18 = v18 + 1;
                } while (v19 < v16);
            }
        }
        v19 = 0xffffffffffffffff;
    L_b23:
        v23 = NULL;
    L_b24:
        if (v19 == -1 || v23 == NULL) goto continue_b60;
        v24 = *(ptr_u *)(v14->f0xe8_64 + (v19 << 3));
        if ((int32_t)v24->f0x70_32 < 1) goto continue_b60;
        v25 = 0;
        v26 = 0;
        do {
            v27 = *(ptr_u *)(v25 + v24->f0x68_64);
            if (v27 == NULL) goto continue_b53;
            v28 = sub_140644d40();
            if (v28 != 0) {
                v29 = (struct s_14071db10_40 *)v27->f0x50_64;
                if (v29 == NULL) goto continue_b53;
                while ((uint64_t)v29 != v28) {
                    v29 = (struct s_14071db10_40 *)v29->f0x80_64;
                    if (v29 == NULL) goto continue_b53;
                }
            }
            if ((v27->f0xc0_8 & 4) != 0 || v26 >= (int32_t)v23->f0x78_32) goto continue_b53;
            v30 = *(uint64_u *)(v25 + v23->f0x70_64);
            if ((uint32_t)VCALL(v27, 111)(v27, v30, *(uint32_u *)(v12 + shadow_1), local_78, local_88) /* likely */ != 0) {
                v31 = *(uint32_u *)local_78;
                if (!(0.0001f > as_f32(v31 & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&local_78[4] & 0x7fffffff))) {
                    v32 = v31;
                    goto L_b50;
                }
                if (!(0.0001f > as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_78[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                    v32 = v31;
                    goto L_b50;
                }
            }
            if ((uint32_t)VCALL(v27, 111)(v27, v30, *(float_u *)(v12 + shadow_1) + 0.01f, local_78, local_88) /* likely */ == 0) goto continue_b53;
            v32 = *(uint32_u *)local_78;
        L_b50:
            if (0.0001f > as_f32((uint32_t)(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && 0.0001f > as_f32(*(uint32_u *)&local_78[4] & 0x7fffffff)) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_78[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto continue_b53;
            }
            v33 = a1->f0x270_32;
            v34 = a1->f0x274_32;
            v35 = v33 + 1;
            *(uint32_u *)&local_78[12] = *(uint32_u *)(v12 + shadow_1);
            a1->f0x270_32 = v35;
            if (v35 > v34) {
                v36 = (uint32_t)sub_1402d7bd0((uint32_t)v35, (uint32_t)v34, 16);
                a1->f0x274_32 = v36;
                v37 = a1->f0x268_64;
                if (v37 != 0 || v36 >= 1) {
                    a1->f0x268_64 = sub_140324c10(v37, (uint32_t)(v36 << 4), 8) /* likely */;
                }
            }
            *(uint128_u *)(a1->f0x268_64 + ((int64_t)v33 << 4)) = *(uint128_u *)local_78;
            goto continue_b60;
        continue_b53:
            v38 = v26 + 1;
            v25 = v25 + 8;
            v26 = v38;
        } while (v26 < (int32_t)v24->f0x70_32);
    continue_b60:
        v7 = (struct s_14071db10_35 *)shadow_2;
        v39 = shadow_0 + 1;
        shadow_0 = v39;
        v12 = v12 + 20;
    } while (v39 < (int32_t)v7->f0xd0_32);
    return;
}
