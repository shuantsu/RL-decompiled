/* sub_140f00e60 @ 0x140f00e60
 * 545 bytes, 34 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f00e83 sub_140f1cab0
 *   0x140f00e93 sub_140efb6b0
 *   0x140f00eb8 sub_140f4c950
 *   0x140f00ec2 sub_1403378d0
 *   0x140f00ed1 sub_140f13980
 *   0x140f00ee4 sub_140f06e90
 *   0x140f00ef5 sub_140f4f270
 *   0x140f00f65 sub_140395780
 *   0x140f00f82 sub_140f4f270
 *   0x140f00fa8 sub_140f00270
 *   0x140f00fb7 sub_140f06e90
 *   0x140f00fec sub_140398c20
 *   0x140f01001 sub_140324820
 *   0x140f01015 sub_140f4c950
 *   0x140f0101f sub_1403378d0
 *   0x140f0102e sub_140f13980
 *   0x140f01041 sub_140f06e90
 *   0x140f01055 sub_1402d2f10
 * structure: 20 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7c4f0 u"GFxData_Products_TA"
 *   0x141e7c530 u"UnrevealedBlueprintProductLabel"
 *   0x141e7c570 u"BlueprintProductLabel"
 *   0x141e7c5a0 u"TAGame"
 *   0x141e7c5b0 u"[BlueprintName]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i64@rax sub_140f00e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed74a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140f00e60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00e60_1) == 16, "");

struct s_140f00e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00e60_0) == 132, "");

struct s_140f00e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00e60_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f00e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00e60_33) == 388, "");

struct s_140f00e60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f00e60_35 * */
    uint8_t _pad_0x58[40];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00e60_34) == 132, "");

struct s_140f00e60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f00e60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00e60_35) == 136, "");

struct s_140f00e60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00e60_36) == 388, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

struct s_140f00e60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00e60_37) == 104, "");

struct s_140f00e60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00e60_38) == 104, "");

// 0x140f00e60 sub_140f00e60 (545 bytes)
// likely: the result (heuristic)
struct s_140f00e60_1 *sub_140f00e60(struct s_140f00e60_0 *a1, struct s_140f00e60_1 *a2)
{
    void *v1, *v8, *v17;
    struct s_140f00e60_32 *v2;
    struct s_140f13980_0 *v3;
    struct s_140f00e60_33 *v4;
    uint64_t v5, v12, v18, v21;
    struct s_140f00e60_36 *v6;
    int32_t v7, v9, v15;
    struct s_140f00e60_34 *v10;
    struct s_140f00e60_35 *v11, *v13;
    struct s_140f00e60_37 *v14;
    struct s_140395780_0 *v16;
    struct s_140f00e60_38 *v19;
    struct s_140f13980_0 *v20;
    uint64_t local_20;
    uint64_t local_18;

    if ((uint32_t)sub_140f1cab0(a1) != 0) {
        v1 = (uint8_t)sub_140efb6b0(a1) == 0 ? (void *)u"UnrevealedBlueprintProductLabel" : (void *)u"BlueprintProductLabel";
        v2 = *(ptr_u *)&g_142515660;
        if (v2 == NULL) {
            v3 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v3;
            sub_140f13980(v3);
            v2 = *(ptr_u *)&g_142515660;
        }
        v4 = (struct s_140f00e60_33 *)sub_140f06e90(v2->f0x60_64, a1->f0x60_32);
        if (v4 != NULL) {
            v5 = sub_140f4f270();
            if (v5 == 0) {
                v6 = NULL;
            } else {
                v7 = a1->f0x80_32;
                if (v7 < 1) {
                    v6 = NULL;
                } else {
                    v8 = (void *)a1->f0x78_64;
                    v9 = 0;
                    do {
                        v10 = *(ptr_u *)v8;
                        if (v10 == NULL) goto continue_140f00f37;
                        v11 = (struct s_140f00e60_35 *)v10->f0x50_64;
                        if (v11 == NULL) goto continue_140f00f37;
                        do {
                            if ((uint64_t)v11 != v5) goto continue_140f00f2b;
                            v12 = sub_140f4f270();
                            if (v12 != 0) {
                                v13 = (struct s_140f00e60_35 *)v10->f0x50_64;
                                if (v13 == NULL) {
                                    v6 = NULL;
                                    goto L_b13;
                                }
                                while ((uint64_t)v13 != v12) {
                                    v13 = (struct s_140f00e60_35 *)v13->f0x80_64;
                                    if (v13 == NULL) {
                                        v6 = NULL;
                                        goto L_b13;
                                    }
                                }
                            }
                            v14 = (struct s_140f00e60_37 *)sub_140f00270();
                            v6 = (struct s_140f00e60_36 *)sub_140f06e90(v14->f0x60_64, v10->f0x80_32);
                            goto L_b13;
                        continue_140f00f2b:
                            v11 = (struct s_140f00e60_35 *)v11->f0x80_64;
                        } while (v11 != NULL);
                    continue_140f00f37:
                        v15 = v9 + 1;
                        v8 = v8 + 8;
                        v9 = v15;
                    } while (v9 < v7);
                    v6 = NULL;
                }
            }
        L_b13:
            v16 = (struct s_140395780_0 *)sub_140395780(&local_20, u"GFxData_Products_TA", v1, u"TAGame", 0, 0);
            if (v6 == NULL) {
                if (v4->f0x180_32 == 0) {
                    v17 = (void *)&g_141a682c0;
                } else {
                    v17 = (void *)v4->f0x178_64;
                }
            } else if (v6->f0x180_32 == 0) {
                v17 = (void *)&g_141a682c0;
            } else {
                v17 = (void *)v6->f0x178_64;
            }
            sub_140398c20(v16, a2, u"[BlueprintName]", v17, 0);
            local_18 = 0;
            v18 = local_20;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
            }
            return a2;
        }
    }
    v19 = *(ptr_u *)&g_142515660;
    if (v19 == NULL) {
        v20 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v20;
        sub_140f13980(v20);
        v19 = *(ptr_u *)&g_142515660;
    }
    v21 = sub_140f06e90(v19->f0x60_64, a1->f0x60_32);
    if (v21 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    sub_1402d2f10(a2, v21 + 376);
    return a2;
}
