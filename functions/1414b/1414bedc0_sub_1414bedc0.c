/* sub_1414bedc0 @ 0x1414bedc0
 * registered (likely) as "slice" in the table at 0x142017000 (11 entries)
 * 456 bytes, 24 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bedd9 (indirect)
 *   0x1414bee56 sub_141532de0
 *   0x1414bee67 sub_1413c5280
 *   0x1414beeb8 sub_141532de0
 *   0x1414beec9 sub_1413c5280
 *   0x1414beef3 sub_1414e77a0
 *   0x1414bef34 sub_1415326f0
 *   0x1414bef48 sub_1414e77a0
 *   0x1414bef65 sub_1413c5580
 * tail calls:
 *   sub_14150d4a0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201932c "String"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414bedc0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bedc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bedc0_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bedc0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bedc0_0) == 64, "");

struct s_1414bedc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414bedc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bedc0_32) == 240, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bedc0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414bedc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bedc0_33) == 16, "");

struct s_1414bedc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414bedc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bedc0_34) == 48, "");

struct s_1414bedc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414bedc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bedc0_35) == 32, "");

struct s_1414bedc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414bedc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bedc0_36) == 320, "");

struct s_1414bedc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bedc0_37) == 28, "");

struct s_1414bedc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bedc0_38) == 28, "");

// 0x1414bedc0 sub_1414bedc0 (456 bytes)
// likely: that there is no result (heuristic)
void sub_1414bedc0(struct s_1414bedc0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v20;
    uint32_t v4, v6, v10, v12, v24;
    struct s_1414bedc0_32 *v5, *v11;
    struct s_141532de0_0 *v7;
    uint128_t v8, v14;
    int32_t v9, v15, v16;
    struct s_141532de0_0 *v13;
    struct s_1414bedc0_33 *v17, *v21;
    struct s_1414bedc0_36 *v18;
    struct s_1414bedc0_37 *v19, *v22;
    struct s_1414bedc0_38 *v23;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 8) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = 0;
    } else {
        v5 = (struct s_1414bedc0_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141532de0_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        sub_141532de0(v7, v5, /*out xmm0*/ &v8);
        v9 = f64_to_i32_trunc(as_f64((uint64_t)v8));
        if (v9 > -1) {
            v4 = v9;
        } else {
            v4 = v9 + (uint32_t)sub_1413c5280(v3 + 104);
        }
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        v10 = 0xffffffff;
    } else {
        v11 = (struct s_1414bedc0_32 *)a1->f0x30_64;
        v12 = a1->f0x3c_32 - 1;
        if (v12 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
            v13 = NULL;
        } else {
            v13 = (struct s_141532de0_0 *)(((uint64_t)(v12 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v12 >> 5 << 3)));
        }
        sub_141532de0(v13, v11, /*out xmm0*/ &v14);
        v15 = f64_to_i32_trunc(as_f64((uint64_t)v14));
        if (v15 > -1) {
            v16 = v15;
        } else {
            v16 = v15 + (uint32_t)sub_1413c5280(v3 + 104);
        }
        if (v16 < (int32_t)v4) {
            v17 = (struct s_1414bedc0_33 *)a1->f0x8_64;
            v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24);
            if (v17->f0x0_8 >= 5) {
                sub_1414e77a0(v17);
            }
            v17->f0x0_8 = 5;
            v19 = (struct s_1414bedc0_37 *)v18->f0x138_64;
            v17->f0x8_64 = (uint64_t)v19;
            v19->f0x18_32 = v19->f0x18_32 + 1;
            return;
        }
        v10 = v16 - v4;
    }
    v20 = sub_1415326f0(&shadow_0, v3 + 104, v4, v10);
    v21 = (struct s_1414bedc0_33 *)a1->f0x8_64;
    if (v21->f0x0_8 >= 5) {
        sub_1414e77a0(v21);
    }
    v21->f0x0_8 = 5;
    v22 = *(ptr_u *)v20;
    v21->f0x8_64 = (uint64_t)v22;
    v22->f0x18_32 = v22->f0x18_32 + 1;
    v23 = (struct s_1414bedc0_38 *)shadow_0;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 != 1) {
        return;
    }
    sub_1413c5580(v23);
    return;
}
