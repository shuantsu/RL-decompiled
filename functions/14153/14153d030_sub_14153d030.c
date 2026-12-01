/* sub_14153d030 @ 0x14153d030
 * registered (likely) as "toString" in the table at 0x142023c40 (8 entries)
 * 332 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153d042 sub_1414e28c0
 *   0x14153d052 sub_1414e28c0
 *   0x14153d06f sub_1415329c0
 *   0x14153d0a5 sub_1413741d0
 *   0x14153d0cb sub_14153dbc0
 *   0x14153d0e2 sub_141374e20
 *   0x14153d10a sub_1414fee50
 *   0x14153d11c sub_1413c4fb0
 *   0x14153d133 sub_1414e77a0
 *   0x14153d151 sub_1413c5580
 *   0x14153d15f sub_1414e77a0
 *   0x14153d16c sub_1413743b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420193f0 "XMLNode"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14153d030(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_14153d030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153d030_35 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14153d030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d030_0) == 56, "");

struct class_141f1f920; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x40_8 */

struct s_14153d030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d030_32) == 240, "");

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_14153d030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d030_33) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153d030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d030_34) == 28, "");

struct s_14153d030_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14153d030_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153d030_35) == 16, "");

// 0x14153d030 sub_14153d030 (332 bytes)
// likely: that there is no result (heuristic)
void sub_14153d030(struct s_14153d030_0 *a1)
{
    uint64_t v1, v2, v4, v7, v8;
    void *v3;
    struct class_141f1f920 *v5;
    struct s_14153d030_35 *v6, *v10;
    struct s_14153d030_34 *v9;
    uint32_t v11;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1414e28c0(a1, 29);
    v2 = sub_1414e28c0(a1, 28);
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        sub_1415329c0(a1, "XMLNode") /* likely */;
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3 == NULL ? 0 : (uint64_t)v3 - 32;
    if (v4 == 0) {
        return;
    }
    sub_1413741d0(&local_38, *(uint64_u *)&g_14251f348);
    v5 = *(ptr_u *)(v4 + 112);
    if (v5 == NULL) {
        v6 = (struct s_14153d030_35 *)a1->f0x8_64;
        sub_1414e77a0(v6);
        v6->f0x0_8 = 0;
    } else {
        if (v5->f0x40_8 != 1) {
            sub_141374e20(&local_38, *(uint64_u *)v5->f0x18_64, 0xffffffffffffffff);
        } else {
            sub_14153dbc0(a1->f0x30_64, v5, &local_38);
        }
        v7 = local_38;
        v8 = local_30;
        v9 = (struct s_14153d030_34 *)sub_1413c4fb0(*(uint64_u *)(sub_1414fee50(*(uint64_u *)(a1->f0x30_64 + 232)) + 1248), v7 != 0 ? v7 : (uint64_t)&g_141f45ceb, v8);
        v9->f0x18_32 = v9->f0x18_32 + 1;
        v10 = (struct s_14153d030_35 *)a1->f0x8_64;
        if (v10->f0x0_8 >= 5) {
            sub_1414e77a0(v10);
        }
        v10->f0x0_8 = 5;
        v10->f0x8_64 = (uint64_t)v9;
        v11 = v9->f0x18_32;
        v9->f0x18_32 = v11;
        if (v11 == 0) {
            sub_1413c5580(v9);
        }
    }
    sub_1413743b0(&local_38);
    return;
}
