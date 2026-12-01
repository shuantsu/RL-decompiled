/* pasteFromClipboard @ 0x1414b7230
 * name: pasteFromClipboard (registration table, likely)
 * registered (likely) as "pasteFromClipboard" in the table at 0x142017fd0 (9 entries)
 * 315 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b7249 (indirect)
 *   0x1414b7269 (indirect)
 *   0x1414b72da sub_1414e0020
 *   0x1414b72e6 sub_141532a70
 *   0x1414b72fc sub_1414e0020
 *   0x1414b7308 sub_141533e10
 *   0x1414b731e sub_1414e0020
 *   0x1414b732a sub_141533e10
 *   0x1414b733f sub_141497cb0
 *   0x1414b7347 sub_14146db00
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void pasteFromClipboard(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b7230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b7230_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141532a70_1 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7230_0) == 60, "");

struct s_1414b7230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b7230_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7230_32) == 32, "");

struct s_1414b7230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414b7230_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7230_33) == 232, "");

struct s_1414b7230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1414b7230_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7230_34) == 224, "");

struct s_1414b7230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b7230_36 * */
    uint8_t _pad_0x18[136];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7230_35) == 161, "");

struct s_1414b7230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b7230_36) == 72, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b7230 pasteFromClipboard (315 bytes)
// likely: that there is no result (heuristic)
void pasteFromClipboard(struct s_1414b7230_0 *a1)
{
    struct s_1414b7230_32 *v1, *v2;
    struct s_1414b7230_33 *v3;
    struct s_1414b7230_35 *v4;
    struct s_1414b7230_36 *v5;
    uint64_t v6, v7, v8;
    uint8_t v9;
    struct s_141532a70_0 *v10;
    uint32_t v11, v13;
    struct s_141533e10_0 *v12;
    struct s_141533e10_0 *v14;

    v1 = (struct s_1414b7230_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b7230_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b7230_33 *)v2->f0x18_64;
    }
    v4 = *(ptr_u *)(v3->f0xe0_64 + 216);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1414b7230_36 *)v4->f0x10_64;
    v6 = v5->f0x38_64;
    v7 = v5->f0x40_64;
    v8 = v5->f0x40_64;
    if ((int32_t)a1->f0x38_32 < 1) {
        v9 = (v4->f0xa0_8 >> 2) & 1;
    } else {
        v10 = (struct s_141532a70_0 *)sub_1414e0020(a1, 0);
        v9 = (uint8_t)sub_141532a70(v10, a1->f0x30_64);
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        v11 = v6 < v8 ? (uint32_t)v6 : (uint32_t)v8;
    } else {
        v12 = (struct s_141533e10_0 *)sub_1414e0020(a1, 1);
        v11 = (uint32_t)sub_141533e10(v12, a1->f0x30_64);
    }
    if ((int32_t)a1->f0x38_32 < 3) {
        v13 = v7 < v6 ? (uint32_t)v6 : (uint32_t)v7;
    } else {
        v14 = (struct s_141533e10_0 *)sub_1414e0020(a1, 2);
        v13 = (uint32_t)sub_141533e10(v14, a1->f0x30_64);
    }
    sub_141497cb0(v4, v11, v13, v9);
    sub_14146db00(v3);
    return;
}
