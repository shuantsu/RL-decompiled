/* sub_14048ba90 @ 0x14048ba90
 * 771 bytes, 43 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048bad9 sub_1403ad9a0
 *   0x14048bae5 sub_1403ae6f0
 *   0x14048bb27 sub_140300bd0
 *   0x14048bbe4 sub_1403b2b60
 *   0x14048bbf4 sub_1403b2b70
 *   0x14048bc4f sub_1403ad9a0
 *   0x14048bc5b sub_1403ae6f0
 *   0x14048bceb sub_1403b2b60
 *   0x14048bcfb sub_1403b2b70
 *   0x14048bd47 sub_140324c10
 *   0x14048bd7e sub_140324c10
 * structure: 24 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_14048ba90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048ba90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14048ba90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ba90_0) == 240, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14048ba90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14048ba90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ba90_32) == 88, "");

struct s_14048ba90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ba90_33) == 404, "");

struct s_14048ba90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14048ba90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ba90_34) == 88, "");

struct s_14048ba90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14048ba90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ba90_35) == 136, "");

struct s_1403aeb50_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b0170_0; /* likely: accessed elsewhere (types.h) */

struct s_14048ba90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ba90_36) == 24, "");

struct s_14048ba90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14048ba90_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ba90_37) == 88, "");

struct s_14048ba90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14048ba90_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ba90_38) == 136, "");

// 0x14048ba90 sub_14048ba90 (771 bytes)
// likely: that there is no result (heuristic)
void sub_14048ba90(struct s_14048ba90_0 *a1)
{
    uint64_t v1, v3, v8, v10, v16, v19, v22, v23;
    uint32_t v2;
    void *v4, *v6, *v7, *v12;
    int32_t v5, v11, v14, v15, v20, v21;
    uint16_t v9;
    struct s_14048ba90_35 *v13;
    struct s_14048ba90_36 *v17;
    struct s_14048ba90_38 *v18;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    if (a1->f0xd8_32 != 0) {
        v1 = *(uint64_u *)&g_142471e78;
        if (v1 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v1 = *(uint64_u *)&g_142471e78;
        }
        v2 = *(uint32_u *)&g_1423c1718;
        local_48 = v1;
        local_40 = 0xffffffff;
        local_38 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_48);
        v3 = local_38;
        v4 = (void *)local_48;
        v5 = local_40;
        v6 = *(ptr_u *)&g_1424f1f60;
        v7 = *(ptr_u *)&g_142471e78;
        for (;;) {
        break_b4:
            if (v5 < 0) break;
            if (v5 >= *(int32_u *)&g_1424f1f68) break;
            v8 = (int64_t)v5 << 3;
            v9 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v6 + v8) + 80) + 400);
            if (((uint8_t)v9 & 0x24) != 0 && !((v9 >> 10) & 1)) {
                if ((int32_t)a1->f0xd8_32 >= 1) {
                    v10 = 0;
                    v11 = 0;
                    do {
                        v12 = *(ptr_u *)(v10 + a1->f0xd0_64);
                        if (v12 != NULL) {
                            v13 = *(ptr_u *)(*(uint64_u *)(v6 + v8) + 80);
                            if (v13 == NULL) goto continue_b17;
                            while (v13 != v12) {
                                v13 = (struct s_14048ba90_35 *)v13->f0x80_64;
                                if (v13 == NULL) goto continue_b17;
                            }
                        }
                        sub_1403b2b60(*(uint64_u *)(v6 + v8), 0, 0, 0, 0);
                        sub_1403b2b70(*(uint64_u *)(v8 + *(uint64_u *)&g_1424f1f60));
                        v6 = *(ptr_u *)&g_1424f1f60;
                    continue_b17:
                        v14 = v11 + 1;
                        v10 = v10 + 8;
                        v11 = v14;
                    } while (v11 < (int32_t)a1->f0xd8_32);
                    v7 = *(ptr_u *)&g_142471e78;
                }
            }
            for (;;) {
                v15 = v5 + 1;
                if (v15 >= *(int32_u *)&g_1424f1f68) {
                    v5 = v15;
                    break;
                }
                v16 = (int64_t)v15 << 3;
                v17 = *(ptr_u *)(v6 + v16);
                if (v17 == NULL || (v17->f0x10_64 & v3) != 0) {
                    v5 = v15;
                    continue;
                }
                if (v7 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v7 = *(ptr_u *)&g_142471e78;
                    v6 = *(ptr_u *)&g_1424f1f60;
                }
                if (v4 == v7 || v4 == NULL) {
                    v5 = v15;
                    break;
                }
                v18 = *(ptr_u *)(*(uint64_u *)(v6 + v16) + 80);
                if (v18 == NULL) {
                    v5 = v15;
                    continue;
                }
                for (;;) {
                    if (v18 == v4) {
                        v5 = v15;
                        goto break_b4;
                    }
                    v18 = (struct s_14048ba90_38 *)v18->f0x80_64;
                    if (v18 == NULL) {
                        v5 = v15;
                        break;
                    }
                }
            }
        }
    }
    if ((int32_t)a1->f0xe8_32 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            sub_1403b2b60(*(uint64_u *)(v19 + a1->f0xe0_64), 0, 0, 0, 0);
            sub_1403b2b70(*(uint64_u *)(v19 + a1->f0xe0_64));
            v21 = v20 + 1;
            v19 = v19 + 8;
            v20 = v21;
        } while (v20 < (int32_t)a1->f0xe8_32);
    }
    a1->f0xe8_32 = 0;
    if (a1->f0xec_32 != 0) {
        a1->f0xec_32 = 0;
        v22 = a1->f0xe0_64;
        if (v22 != 0) {
            a1->f0xe0_64 = sub_140324c10(v22, 0, 8) /* likely */;
        }
    }
    a1->f0xd8_32 = 0;
    if (a1->f0xdc_32 != 0) {
        a1->f0xdc_32 = 0;
        v23 = a1->f0xd0_64;
        if (v23 != 0) {
            a1->f0xd0_64 = sub_140324c10(v23, 0, 8) /* likely */;
        }
    }
    return;
}
