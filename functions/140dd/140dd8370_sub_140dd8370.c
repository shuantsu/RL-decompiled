/* sub_140dd8370 @ 0x140dd8370
 * 699 bytes, 45 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd83a7 sub_140616170
 *   0x140dd83b3 sub_14061c130
 *   0x140dd83f5 sub_140300bd0
 *   0x140dd846f sub_1403ad9a0
 *   0x140dd847b sub_1403ae6f0
 *   0x140dd84f1 sub_140608290
 *   0x140dd8541 sub_140324820
 *   0x140dd858f sub_1403ad9a0
 *   0x140dd859b sub_1403ae6f0
 *   0x140dd85fe sub_140324820
 * structure: 26 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fb330 g_1424fb330 read|write 8
 * interface:
 *   signature: i64@rax sub_140dd8370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd8370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_1) == 120, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140dd8370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_32) == 20, "");

struct s_140dd8370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_33) == 24, "");

struct s_140dd8370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dd8370_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_34) == 88, "");

struct s_140dd8370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dd8370_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_35) == 136, "");

struct s_140dd8370_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_140608290_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_36) == 120, "");

struct s_140608290_1; /* likely: accessed elsewhere (types.h) */

struct s_140dd8370_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1112];
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_37) == 1116, "");

struct s_140dd8370_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_38) == 24, "");

struct s_140dd8370_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dd8370_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_39) == 88, "");

struct s_140dd8370_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dd8370_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8370_40) == 136, "");

// 0x140dd8370 sub_140dd8370 (699 bytes)
// likely: the result (heuristic)
void *sub_140dd8370(void *a1, struct s_140dd8370_1 *a2)
{
    uint64_t v1, v2, v10, v23;
    void *v3, *v5, *v8, *v15, *v17, *v21;
    int32_t v4, v6, v9, v16, v18, v20, v22;
    uint32_t v7;
    struct s_140dd8370_33 *v11;
    struct s_140dd8370_34 *v12;
    struct s_140dd8370_35 *v13;
    struct s_140dd8370_36 *v14;
    struct s_140dd8370_37 *v19;
    struct s_140dd8370_38 *v24;
    struct s_140dd8370_40 *v25;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;

    v1 = *(uint64_u *)&g_1424fb330;
    if (v1 == 0) {
        *(uint64_u *)&g_1424fb330 = sub_140616170(u"Engine");
        sub_14061c130();
        v1 = *(uint64_u *)&g_1424fb330;
    }
    local_38 = v1;
    *(uint32_u *)local_30 = 0xffffffff;
    local_28 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v2 = local_28 | 0x200;
    v3 = (void *)local_38;
    v4 = *(uint32_u *)local_30;
    v5 = *(ptr_u *)&g_1424f1f60;
    if (v4 < 0) {
        v6 = v4;
    } else if (v4 >= *(int32_u *)&g_1424f1f68) {
        v6 = v4;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
        v6 = v4;
    } else {
        v7 = v4;
        v8 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v9 = v7 + 1;
            if (v9 >= *(int32_u *)&g_1424f1f68) {
                v6 = v9;
                break;
            }
            v10 = (int64_t)v9 << 3;
            v11 = *(ptr_u *)(v5 + v10);
            if (v11 == NULL || (v11->f0x10_64 & v2) != 0) {
                v7 = v9;
                continue;
            }
            if (v8 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v8 = *(ptr_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == v8) {
                v6 = v9;
                break;
            }
            v12 = *(ptr_u *)(v5 + v10);
            if (v3 == NULL) {
                v6 = v9;
                break;
            }
            v13 = (struct s_140dd8370_35 *)v12->f0x50_64;
            if (v13 == NULL) {
                v7 = v9;
                continue;
            }
            for (;;) {
                if (v13 == v3) {
                    v6 = v9;
                    goto break_b17;
                }
                v13 = (struct s_140dd8370_35 *)v13->f0x80_64;
                if (v13 == NULL) {
                    v7 = v9;
                    break;
                }
            }
        }
    }
break_b17:
    for (;;) {
    break_b18:
        if (v6 < 0) {
            *(uint64_u *)a1 = 0;
            return a1;
        }
        if (v6 >= *(int32_u *)&g_1424f1f68) {
            *(uint64_u *)a1 = 0;
            return a1;
        }
        v14 = *(ptr_u *)(v5 + ((int64_t)v6 << 3));
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        sub_140608290(v14, v14->f0x70_64, &local_38);
        v15 = (void *)local_38;
        v16 = *(uint32_u *)local_30;
        if (v16 >= 1) {
            v17 = v15;
            v18 = 0;
            do {
                v19 = *(ptr_u *)v17;
                if (v19 == NULL || v19->f0x458_32 != a2->f0x74_32) goto continue_140dd8528;
                *(uint64_u *)a1 = v14->f0x60_64;
                *(uint64_u *)local_30 = 0;
                if (v15 != NULL) {
                    sub_140324820(v15) /* likely */;
                }
                return a1;
            continue_140dd8528:
                v20 = v18 + 1;
                v17 = v17 + 8;
                v18 = v20;
            } while (v18 < v16);
        }
        *(uint64_u *)local_30 = 0;
        if (v15 != NULL) {
            sub_140324820(v15) /* likely */;
            local_38 = 0;
        }
        v5 = *(ptr_u *)&g_1424f1f60;
        v21 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v22 = v6 + 1;
            if (v22 >= *(int32_u *)&g_1424f1f68) {
                v6 = v22;
                break;
            }
            v23 = (int64_t)v22 << 3;
            v24 = *(ptr_u *)(v5 + v23);
            if (v24 == NULL || (v24->f0x10_64 & v2) != 0) {
                v6 = v22;
                continue;
            }
            if (v21 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v21 = *(ptr_u *)&g_142471e78;
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == v21 || v3 == NULL) {
                v6 = v22;
                break;
            }
            v25 = *(ptr_u *)(*(uint64_u *)(v5 + v23) + 80);
            if (v25 == NULL) {
                v6 = v22;
                continue;
            }
            for (;;) {
                if (v25 == v3) {
                    v6 = v22;
                    goto break_b18;
                }
                v25 = (struct s_140dd8370_40 *)v25->f0x80_64;
                if (v25 == NULL) {
                    v6 = v22;
                    break;
                }
            }
        }
    }
}
