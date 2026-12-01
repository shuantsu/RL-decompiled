/* sub_1409a2140 @ 0x1409a2140
 * 424 bytes, 27 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a217b sub_14096d9f0
 *   0x1409a21b8 sub_140467140
 *   0x1409a21e9 (indirect)
 *   0x1409a2231 (indirect)
 *   0x1409a223e sub_140978fa0
 *   0x1409a226d sub_1403a9c70
 *   0x1409a2280 (indirect)
 *   0x1409a22a0 sub_1409b1790
 *   0x1409a22b0 (indirect)
 *   0x1409a22bf sub_140969f50
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fba90 g_1424fba90 read 8
 * interface:
 *   signature: i32@rax sub_1409a2140(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a2140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409a2140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_1409a2140_32 * */
    uint8_t _pad_0x88[80];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2140_0) == 224, "");

struct s_1409a2140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2140_1) == 152, "");

struct s_1409a2140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409a2140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2140_32) == 16, "");

struct s_1409a2140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1409a2140_35 * */
    uint64_t f0x68_64; /* struct s_140467140_0 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2140_33) == 136, "");

struct s_140467140_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a2140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_1409a2140_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2140_34) == 760, "");

struct s_1409a2140_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2140_35) == 256, "");

struct s_1409a2140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2140_36) == 224, "");

// 0x1409a2140 sub_1409a2140 (424 bytes)
// likely: the result (heuristic)
int32_t sub_1409a2140(struct s_1409a2140_0 *a1, struct s_1409a2140_1 *a2, uint32_t a3)
{
    struct s_1409a2140_32 *v1;
    uint64_t v2, v7, v10, v12;
    void *v3, *v8, *v11, *v13;
    struct s_1409a2140_33 *v4;
    struct s_1409a2140_34 *v5;
    struct s_1409a2140_35 *v6, *v9;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1409a2140_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 != NULL && a1->f0x74_32 != a2->f0x94_32) {
        return 0;
    }
    v2 = sub_14096d9f0(a1->f0x74_32);
    if (v2 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if (a3 != 0) {
                v4 = (struct s_1409a2140_33 *)v1->f0x8_64;
                if (v4 != NULL) {
                    v5 = (struct s_1409a2140_34 *)sub_140467140(v4->f0x68_64);
                    if (v5 != NULL) {
                        v6 = (struct s_1409a2140_35 *)v4->f0x60_64;
                        if (v6 != NULL && (v6->f0xfc_32 & 0x100000) == 0) {
                            if ((uint32_t)VCALL(v6, 14)(v6) /* likely */ == 0) {
                                v7 = *(uint64_u *)(*(uint64_u *)(v5->f0x2f0_64 + 216) + ((int64_t)(int32_t)v4->f0x70_32 << 3));
                                v8 = (void *)v4->f0x80_64;
                                if (v8 != NULL) {
                                    VCALL(v8, 4)(v8, &local_38) /* likely */;
                                    sub_140978fa0(&local_48, &local_38);
                                } else {
                                    local_48 = (uint64_t)v8;
                                    local_40 = (uint32_t)(uint64_t)v8;
                                }
                                v9 = (struct s_1409a2140_35 *)v4->f0x60_64;
                                v10 = *(uint64_u *)&g_1424fba90;
                                local_28 = (uint64_t)v4;
                                local_38 = (uint64_t)v9;
                                v11 = (void *)v9->f0x0_64;
                                local_30 = v7;
                                v12 = *(uint64_u *)(v11 + 536);
                                ((fn_t)v12)(v9, sub_1403a9c70(v9, v10, 0), &local_38, 0) /* likely */;
                            }
                        }
                    }
                }
            }
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                VCALL(v3, 10)(v3, v1) /* likely */;
            } else {
                sub_1409b1790(v1);
            }
            v13 = (void *)a1->f0xd8_64;
            if (v13 != NULL) {
                sub_140969f50(v13);
            }
        }
    }
    a1->f0x78_32 = a1->f0x78_32 | 0x1000;
    a1->f0x80_64 = 0;
    return 1;
}
