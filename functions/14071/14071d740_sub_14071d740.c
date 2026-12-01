/* sub_14071d740 @ 0x14071d740
 * 673 bytes, 34 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071d777 sub_14070f6e0
 *   0x14071d792 (indirect)
 *   0x14071d7ad sub_140876610
 *   0x14071d7ef sub_1405b61e0
 *   0x14071d7fb sub_1405ba710
 *   0x14071d873 sub_1402d7bd0
 *   0x14071d89b sub_140324c10
 *   0x14071d8ca (indirect)
 *   0x14071d8f7 memmove (import)
 *   0x14071d914 sub_1402d7bd0
 *   0x14071d944 sub_140324c10
 *   0x14071d968 sub_14071e990
 *   0x14071d991 sub_1403a9c70
 *   0x14071d9a2 (indirect)
 *   0x14071d9b8 sub_140324820
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fc928 g_1424fc928 read 8
 * interface:
 *   signature: void sub_14071d740(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140706ea0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14071d740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[380];
    uint64_t f0x258_64; /* struct s_14071d740_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071d740_0) == 608, "");

struct s_14071d740_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14071d740_33 * */
    uint8_t _pad_0x58[113];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[46];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[55];
    uint64_t f0x130_64; /* struct s_14071d740_34 * */
    uint8_t _pad_0x138[272];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071d740_32) == 600, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071d740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071d740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071d740_33) == 136, "");

struct s_14071d740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071d740_34) == 1380, "");

struct s_14071d740_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071d740_35) == 8, "");

// 0x14071d740 sub_14071d740 (673 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_14071d740(struct s_14071d740_0 *a1, void *a2, uint32_t a3)
{
    bool v1;
    uint64_t v2, v11, v12, v13, v15, v16, v17, v20, v21;
    int32_t v3, v8, v9, v10, v14, v18;
    void *v4, *v6;
    struct s_14071d740_32 *v5;
    struct s_14071d740_33 *v7;
    struct s_14071d740_35 *v19;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = (a1->f0xd8_32 & 4) != 0;
    if (!v1) {
        sub_14070f6e0(a1);
        a2 = (void *)__clobbered_rdx;
    }
    VCALL(a1, 107)(a1, a2, 0, a3, 0) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    sub_140876610(a1, &local_48, 0);
    if (*(int32_u *)local_40 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + local_48);
            if (v4 == NULL) goto continue_b26;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b26;
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v6 = *(ptr_u *)&g_1424f7ea8;
            if (v6 != NULL) {
                v7 = (struct s_14071d740_33 *)v5->f0x50_64;
                if (v7 == NULL) goto continue_b26;
                while (v7 != v6) {
                    v7 = (struct s_14071d740_33 *)v7->f0x80_64;
                    if (v7 == NULL) goto continue_b26;
                }
            }
            if ((v5->f0xf8_8 & 0x10) != 0 || v5->f0xc9_8 != 7) goto continue_b26;
            v8 = v5->f0x250_32;
            v9 = v8 + 1;
            v5->f0x250_32 = v9;
            v10 = v5->f0x254_32;
            if (v9 > v10) {
                v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
                v5->f0x254_32 = v11;
                v12 = v5->f0x248_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    v5->f0x248_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                }
            }
            v13 = (int64_t)v8 << 3;
            *(ptr_u *)(v5->f0x248_64 + v13) = a1;
            VCALL(v5, 138)(v5, *(uint32_u *)(v5->f0x130_64 + 1376)) /* likely */;
            v14 = v5->f0x250_32 + ~v8;
            if (v14 != 0) {
                v15 = v5->f0x248_64;
                memmove(v15 + v13, v15 + ((int64_t)v9 << 3), (int64_t)v14 << 3) /* likely */;
            }
            v5->f0x250_32 = v5->f0x250_32 - 1;
            v16 = sub_1402d7bd0(v5->f0x250_32, v5->f0x254_32, 8);
            if ((uint32_t)v16 == v5->f0x254_32) goto continue_b26;
            v5->f0x254_32 = v16;
            v17 = v5->f0x248_64;
            if (v17 != 0 || (int32_t)v16 >= 1) {
                v5->f0x248_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
            }
        continue_b26:
            v18 = v3 + 1;
            v2 = v2 + 8;
            v3 = v18;
        } while (v3 < *(int32_u *)local_40);
    }
    if (!v1) {
        sub_14071e990(a1);
    }
    v19 = (struct s_14071d740_35 *)a1->f0x258_64;
    if (v19 != NULL) {
        v20 = *(uint64_u *)(v19->f0x0_64 + 536);
        ((fn_t)v20)(v19, sub_1403a9c70(v19, *(uint64_u *)&g_1424fc928, 0), 0, 0) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v21 = local_48;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
