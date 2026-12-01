/* setNewTextFormat @ 0x1414b3080
 * name: setNewTextFormat (registration table, likely)
 * registered (likely) as "setNewTextFormat" in the table at 0x142017ed0 (7 entries)
 * 321 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b309c (indirect)
 *   0x1414b30ba (indirect)
 *   0x1414b30d0 sub_14146b4b0
 *   0x1414b30f4 sub_1414e0020
 *   0x1414b3100 sub_141533150
 *   0x1414b3119 (indirect)
 *   0x1414b3141 sub_1413f1f50
 *   0x1414b3154 sub_141455490
 *   0x1414b3168 sub_1413b1650
 *   0x1414b317c sub_1413f1da0
 *   0x1414b318f sub_1414553b0
 *   0x1414b31a3 sub_1413f0ff0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void setNewTextFormat(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b3080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b3080_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141533150_1 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3080_0) == 60, "");

struct s_1414b3080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b3080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3080_32) == 32, "");

struct s_1414b3080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414b3080_35 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3080_33) == 256, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b3080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3080_34) == 40, "");

struct s_1414b3080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b3080_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3080_35) == 24, "");

struct s_1414b3080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413f1da0_0 * */
    uint64_t f0x38_64; /* struct s_1413f1f50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b3080_36) == 64, "");

struct s_1413f1f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

// 0x1414b3080 setNewTextFormat (321 bytes)
// likely: that there is no result (heuristic)
void setNewTextFormat(struct s_1414b3080_0 *a1)
{
    struct s_1414b3080_32 *v1, *v2;
    struct s_1414b3080_33 *v3;
    struct s_141533150_0 *v4;
    struct s_1414b3080_34 *v5;
    struct s_1414b3080_36 *v6;
    struct s_1413f1da0_0 *v7;
    struct s_1413f1f50_1 *v8;
    struct s_1413f0750_1 *v9;
    uint8_t local_78[32];
    uint8_t local_58[80];

    v1 = (struct s_1414b3080_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        return;
    }
    v2 = (struct s_1414b3080_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ - 2 > 3) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414b3080_33 *)v2->f0x18_64;
    }
    if ((uint8_t)sub_14146b4b0(v3) != 0) {
        return;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_141533150_0 *)sub_1414e0020(a1, 0);
    v5 = (struct s_1414b3080_34 *)sub_141533150(v4, a1->f0x30_64);
    if (v5 != NULL) {
        if ((uint32_t)VCALL(&v5->f0x20_64, 2)((void *)v5 + 32) /* likely */ == 30) {
            v6 = *(ptr_u *)(v3->f0xe0_64 + 16);
            v7 = (struct s_1413f1da0_0 *)v6->f0x30_64;
            v8 = (struct s_1413f1f50_1 *)sub_1413f1f50(v6->f0x38_64, local_58, (void *)v5 + 104);
            sub_141455490(*(uint64_u *)(v3->f0xe0_64 + 16), v8);
            v3->f0xfc_32 = v3->f0xfc_32 | 0x10000;
            sub_1413b1650(local_58);
            v9 = (struct s_1413f0750_1 *)sub_1413f1da0(v7, local_78, (void *)v5 + 176);
            sub_1414553b0(*(uint64_u *)(v3->f0xe0_64 + 16), v9);
            v3->f0xfc_32 = v3->f0xfc_32 | 0x10000;
            sub_1413f0ff0(local_78);
        }
    }
    return;
}
