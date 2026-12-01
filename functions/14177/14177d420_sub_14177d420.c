/* sub_14177d420 @ 0x14177d420
 * 563 bytes, 34 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177d46b sub_141784de0
 *   0x14177d4e5 sub_141782390
 *   0x14177d4ef sub_141782f20
 *   0x14177d4f9 sub_141783940
 *   0x14177d52e sub_1417804e0
 *   0x14177d538 sub_141781010
 *   0x14177d542 sub_1417819d0
 *   0x14177d5a8 sub_14177f020
 *   0x14177d5af sub_14177f760
 *   0x14177d5b6 sub_14177fdf0
 *   0x14177d5e8 sub_14177dca0
 *   0x14177d5ef sub_14177e390
 *   0x14177d5f6 sub_14177e9c0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14177d420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177d420_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_14177d420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d420_2) == 40, "");

struct s_14177d420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_14177d420_2 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64; /* struct s_14177d420_32 * */
    uint8_t _pad_0x78[12];
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d420_0) == 165, "");

struct s_141784de0_2; /* likely: accessed elsewhere (types.h) */

struct s_141784de0_1; /* likely: accessed elsewhere (types.h) */

struct s_14177d420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d420_32) == 16, "");

struct s_14177d420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14177f020_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177d420_33) == 48, "");

struct s_14177f020_1; /* likely: accessed elsewhere (types.h) */

// 0x14177d420 sub_14177d420 (563 bytes)
// likely: the result (heuristic)
int8_t sub_14177d420(struct s_14177d420_0 *a1, struct s_141784de0_1 *a2, struct s_14177d420_2 *a3, struct s_141784de0_2 *a4, uint64_t a5)
{
    void *v1, *v6, *v10, *v13, *v17, *v19;
    uint64_t v2;
    uint32_t v3, v7, v14;
    struct s_14177d420_33 *v4, *v8, *v11, *v15;
    struct s_14177f020_1 *v5, *v9, *v12, *v16;
    struct s_14177d420_32 *v18;

    v1 = (void *)a5;
    a1->f0x10_64 = (uint64_t)a3;
    if (a3 == NULL) {
        return 0;
    }
    v2 = a3->f0x8_64;
    a1->f0x18_64 = v2;
    if (v2 == 0) {
        return 0;
    }
    if ((uint32_t)sub_141784de0(a1, a2, a4, v1) != 0) {
        return 1;
    }
    v3 = a3->f0x10_32;
    if (((uint8_t)~(v3 >> 1) & 1) != 0) {
        if (((uint8_t)v3 & 1) == 0) {
            v4 = (struct s_14177d420_33 *)a3->f0x20_64;
            v5 = (struct s_14177f020_1 *)v4->f0x10_64;
            v6 = (void *)v5 + (uint64_t)v4->f0x8_32 * 36;
            if (a1->f0x9c_32 == 0x7f7fffff) {
                sub_14177e9c0(a1, v5, v6);
            } else if (a1->f0xa4_8 == 0) {
                sub_14177e390(a1, v5, v6);
            } else {
                sub_14177dca0(a1, v5, v6);
            }
        } else {
            v7 = a1->f0x9c_32;
            v8 = (struct s_14177d420_33 *)a3->f0x20_64;
            a1->f0x84_64 = v8->f0x18_64;
            a1->f0x8c_32 = v8->f0x20_32;
            a1->f0x90_64 = v8->f0x24_64;
            a1->f0x98_32 = v8->f0x2c_32;
            v9 = (struct s_14177f020_1 *)v8->f0x10_64;
            v10 = (void *)v9 + (uint64_t)v8->f0x8_32 * 24;
            if (v7 == 0x7f7fffff) {
                sub_14177fdf0(a1, v9, v10);
            } else if (a1->f0xa4_8 == 0) {
                sub_14177f760(a1, v9, v10);
            } else {
                sub_14177f020(a1, v9, v10);
            }
        }
    } else if (((uint8_t)v3 & 1) == 0) {
        v11 = (struct s_14177d420_33 *)a3->f0x20_64;
        v12 = (struct s_14177f020_1 *)v11->f0x10_64;
        v13 = (void *)v12 + ((uint64_t)v11->f0x8_32 << 5);
        if (a1->f0x9c_32 == 0x7f7fffff) {
            sub_1417819d0(a1, v12, v13);
        } else if (a1->f0xa4_8 == 0) {
            sub_141781010(a1, v12, v13);
        } else {
            sub_1417804e0(a1, v12, v13);
        }
    } else {
        v14 = a1->f0x9c_32;
        v15 = (struct s_14177d420_33 *)a3->f0x20_64;
        a1->f0x84_64 = v15->f0x18_64;
        a1->f0x8c_32 = v15->f0x20_32;
        a1->f0x90_64 = v15->f0x24_64;
        a1->f0x98_32 = v15->f0x2c_32;
        v16 = (struct s_14177f020_1 *)v15->f0x10_64;
        v17 = (void *)v16 + (uint64_t)v15->f0x8_32 * 20;
        if (v14 == 0x7f7fffff) {
            sub_141783940(a1, v16, v17);
        } else if (a1->f0xa4_8 == 0) {
            sub_141782f20(a1, v16, v17);
        } else {
            sub_141782390(a1, v16, v17);
        }
    }
    if (v1 == NULL || (a1->f0x8_8 & 4) == 0) {
        return 1;
    }
    v18 = (struct s_14177d420_32 *)a1->f0x70_64;
    if (v18 != NULL) {
        v19 = (void *)v18->f0x8_64;
        if (v19 != NULL) {
            *(uint32_u *)v1 = *(uint32_u *)v19;
            return 1;
        }
        *(uint32_u *)v1 = 0xffffffff;
    }
    return 1;
}
