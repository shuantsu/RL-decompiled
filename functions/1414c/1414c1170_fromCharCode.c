/* fromCharCode @ 0x1414c1170
 * name: fromCharCode (registration table, likely)
 * registered (likely) as "fromCharCode" in the table at 0x142018420 (10 entries)
 * 267 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c1189 sub_1413741d0
 *   0x1414c11e4 sub_141532de0
 *   0x1414c11f3 sub_141374ba0
 *   0x1414c1231 sub_1413c4fb0
 *   0x1414c1248 sub_1414e77a0
 *   0x1414c1261 sub_1413c5580
 *   0x1414c126b sub_1413743b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void fromCharCode(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c1170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c1170_37 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414c1170_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1170_0) == 64, "");

struct s_1414c1170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414c1170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1170_32) == 240, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c1170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414c1170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1170_33) == 48, "");

struct s_1414c1170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414c1170_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1170_34) == 32, "");

struct s_1414c1170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1170_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c1170_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1170_36) == 28, "");

struct s_1414c1170_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414c1170_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1170_37) == 16, "");

// 0x1414c1170 fromCharCode (267 bytes)
// likely: that there is no result (heuristic)
void fromCharCode(struct s_1414c1170_0 *a1)
{
    int32_t v1, v6;
    struct s_1414c1170_32 *v2;
    uint32_t v3, v10;
    struct s_141532de0_0 *v4;
    uint128_t v5;
    uint64_t v7;
    struct s_1414c1170_36 *v8;
    struct s_1414c1170_37 *v9;
    uint64_t local_38;
    uint64_t local_30;

    sub_1413741d0(&local_38, *(uint64_u *)&g_14251f348);
    if ((int32_t)a1->f0x38_32 >= 1) {
        v1 = 0;
        do {
            v2 = (struct s_1414c1170_32 *)a1->f0x30_64;
            v3 = a1->f0x3c_32 - v1;
            if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
                v4 = NULL;
            } else {
                v4 = (struct s_141532de0_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
            }
            sub_141532de0(v4, v2, /*out xmm0*/ &v5);
            sub_141374ba0(&local_38, f64_to_i64_trunc(as_f64((uint64_t)v5)));
            v6 = v1 + 1;
            v1 = v6;
        } while (v1 < (int32_t)a1->f0x38_32);
    }
    v7 = local_38;
    v8 = (struct s_1414c1170_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v7 != 0 ? v7 : (uint64_t)&g_141f45ceb, local_30);
    v8->f0x18_32 = v8->f0x18_32 + 1;
    v9 = (struct s_1414c1170_37 *)a1->f0x8_64;
    if (v9->f0x0_8 >= 5) {
        sub_1414e77a0(v9);
    }
    v9->f0x0_8 = 5;
    v9->f0x8_64 = (uint64_t)v8;
    v10 = v8->f0x18_32;
    v8->f0x18_32 = v10;
    if (v10 == 0) {
        sub_1413c5580(v8);
    }
    sub_1413743b0(&local_38);
    return;
}
