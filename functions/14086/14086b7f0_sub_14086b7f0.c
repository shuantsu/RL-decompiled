/* sub_14086b7f0 @ 0x14086b7f0
 * 715 bytes, 42 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086b83f sub_1403c4d50
 *   0x14086b863 sub_140398300
 *   0x14086b889 sub_1403a6150
 *   0x14086b8a2 sub_140324820
 *   0x14086b8bb sub_140324820
 *   0x14086b8e1 sub_1403394e0
 *   0x14086b8ed sub_14033a5e0
 *   0x14086b90a sub_1403bda10
 *   0x14086b92a sub_1403394e0
 *   0x14086b936 sub_14033a5e0
 *   0x14086b973 sub_14094d1d0
 *   0x14086b9a5 sub_14094c940
 *   0x14086b9b1 sub_14094e900
 *   0x14086b9d1 sub_1403bda10
 *   0x14086b9f1 sub_14094c940
 *   0x14086b9fd sub_14094e900
 * structure: 26 ifs, 0 switches, 4 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cb2d98 u"UEDPIE%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424ffcc0 g_1424ffcc0 read|write 8
 * interface:
 *   signature: i32@rax sub_14086b7f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086b7f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086b7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b7f0_0) == 393, "");

struct s_14086b7f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b7f0_32) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14086b7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086b7f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b7f0_33) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14086b7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b7f0_34) == 1004, "");

struct s_14086b7f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14086b7f0_36 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_14086b7f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b7f0_35) == 144, "");

struct s_14086b7f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086b7f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b7f0_36) == 136, "");

struct s_14086b7f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b7f0_37) == 132, "");

struct s_14086b7f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086b7f0_38) == 1228, "");

// 0x14086b7f0 sub_14086b7f0 (715 bytes)
// likely: the result (heuristic)
int32_t sub_14086b7f0(struct s_14086b7f0_0 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v18, v19, v22;
    uint32_t v2;
    void *v3, *v9, *v11, *v13, *v15, *v21;
    struct s_14086b7f0_32 *v5;
    int64_t v10;
    struct s_14086b7f0_33 *v12;
    struct s_14086b7f0_35 *v14;
    struct s_14086b7f0_36 *v16;
    struct s_14086b7f0_37 *v17;
    struct s_14086b7f0_38 *v20;
    int32_t v23;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a1->f0x180_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x178_64 + v1);
        if (*(uint32_u *)&g_1423c1724 == 0) {
            v4 = *(uint64_u *)v3;
        } else {
            v5 = (struct s_14086b7f0_32 *)sub_1403c4d50(v3, &local_28);
            if (v5->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v5->f0x0_64;
            }
            sub_140398300(&local_38, u"UEDPIE%s", v6) /* likely */;
            sub_1403a6150(&shadow_1, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1);
            v4 = shadow_1;
            *(uint64_u *)local_30 = 0;
            v7 = local_38;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                local_38 = 0;
            }
            local_20 = 0;
            v8 = local_28;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                local_28 = 0;
            }
        }
        if (v4 == 0) goto continue_b39;
        v9 = *(ptr_u *)&g_1423de380;
        if (v9 == NULL) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v9 = *(ptr_u *)&g_1423de380;
        }
        v10 = sub_1403bda10(v9, 0, v4, 0, 0, 0);
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1423de380;
            if (v11 == NULL) {
                *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                sub_14033a5e0();
                v11 = *(ptr_u *)&g_1423de380;
                if (v11 == NULL) goto L_b22;
            }
            v12 = *(ptr_u *)(v10 + 80);
            if (v12 == NULL) goto L_b19;
            while (v12 != v11) {
                v12 = (struct s_14086b7f0_33 *)v12->f0x80_64;
                if (v12 == NULL) goto L_b19;
            }
        L_b22:
            shadow_0 = 747;
            v13 = *(ptr_u *)&g_1424ffcc0;
            if (v13 == NULL) {
                *(uint64_u *)&g_1424ffcc0 = sub_14094c940(u"Engine");
                sub_14094e900();
                v13 = *(ptr_u *)&g_1424ffcc0;
            }
            v14 = (struct s_14086b7f0_35 *)sub_1403bda10(v13, v10, shadow_0, 0, 0, 0);
            if (v14 != NULL) {
                v15 = *(ptr_u *)&g_1424ffcc0;
                if (v15 == NULL) {
                    *(uint64_u *)&g_1424ffcc0 = sub_14094c940(u"Engine");
                    sub_14094e900();
                    v15 = *(ptr_u *)&g_1424ffcc0;
                    if (v15 == NULL) goto L_b32;
                }
                v16 = (struct s_14086b7f0_36 *)v14->f0x50_64;
                if (v16 == NULL) goto L_b19;
                while (v16 != v15) {
                    v16 = (struct s_14086b7f0_36 *)v16->f0x80_64;
                    if (v16 == NULL) goto L_b19;
                }
            L_b32:
                v17 = *(ptr_u *)&g_1424ffc98;
                v18 = v17->f0x78_64;
                v19 = v18 + ((int64_t)(int32_t)v17->f0x80_32 << 3);
                if (v18 >= v19) break;
                v20 = (struct s_14086b7f0_38 *)v14->f0x88_64;
                v21 = (void *)v18;
                while (*(uint64_u *)v21 != (uint64_t)v20) {
                    v21 = v21 + 8;
                    if ((uint64_t)v21 >= v19) {
                        return 0;
                    }
                }
                if ((uint32_t)(((uint64_t)v21 - v18) >> 3) == -1 || v20->f0x4c8_32 != 0) break;
                goto continue_b39;
            }
        }
    L_b19:
        if ((a1->f0x188_8 & 1) == 0) break;
        v22 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
        *(uint32_u *)v22 = *(uint32_u *)v22 | 0x80;
        break;
    continue_b39:
        v23 = v2 + 1;
        if (v23 >= (int32_t)a1->f0x180_32) {
            return 1;
        }
        v1 = v1 + 8;
        v2 = v23;
    }
    return 0;
}
