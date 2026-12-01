/* setMonth @ 0x1414bc110
 * name: setMonth (registration table, likely)
 * registered (likely) as "setMonth" in the table at 0x142017180 (39 entries)
 * 372 bytes, 12 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bc129 (indirect)
 *   0x1414bc1a5 sub_141532de0
 *   0x1414bc1b1 getDate
 *   0x1414bc1be sub_141532de0
 *   0x1414bc1e0 sub_14150bc50
 *   0x1414bc201 sub_14150bc50
 *   0x1414bc246 sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019308 "Date"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x142018560 g_142018560 read|addr|indexed 4
 * interface:
 *   signature: void setMonth(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414bb060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414bc110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bc110_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bc110_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bc110_0) == 64, "");

struct s_1414bc110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bc110_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bc110_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bc110_33) == 1, "");

// 0x1414bc110 setMonth (372 bytes)
// likely: that there is no result (heuristic)
void setMonth(struct s_1414bc110_0 *a1)
{
    void *v1, *v2, *v10, *v16;
    uint64_t v3;
    struct s_1414bc110_32 *v4;
    uint32_t v5, v11, v13, v15;
    struct s_141532de0_0 *v6;
    uint128_t v7, v9;
    int32_t v8, v12, v14;
    struct s_1414bc110_33 *v17;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 35) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Date") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v4 = (struct s_1414bc110_32 *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = f64_to_i32_trunc(as_f64((uint64_t)v7));
    getDate(a1);
    sub_141532de0(a1->f0x8_64, a1->f0x30_64, /*out xmm0*/ &v9);
    v10 = (void *)(v3 + 144);
    v11 = *(uint32_u *)v10;
    v12 = f64_to_i32_trunc(as_f64((uint64_t)v9));
    if (v8 < 1) {
        v13 = 0;
    } else {
        v13 = *(uint32_u *)(g_142018560 + ((v8 - 1 + (uint64_t)(uint8_t)sub_14150bc50(*(uint32_u *)(v3 + 140)) * 12) << 2));
    }
    v14 = *(uint32_u *)(g_142018560 + ((v8 + (uint64_t)(uint8_t)sub_14150bc50(*(uint32_u *)(v3 + 140)) * 12) << 2)) - v13;
    v15 = (v12 <= v14 ? v12 : v14) - 1 + v13;
    *(uint32_u *)v10 = v15;
    v16 = (void *)(v3 + 128);
    *(uint64_u *)v16 = *(uint64_u *)v16 + (int64_t)(int32_t)(v15 - v11) * 86400000;
    v17 = (struct s_1414bc110_33 *)a1->f0x8_64;
    sub_1414e77a0(v17);
    v17->f0x0_8 = 0;
    return;
}
