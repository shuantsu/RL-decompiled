/* substring @ 0x1414bf300
 * name: substring (registration table, likely)
 * registered (likely) as "substring" in the table at 0x142017090 (7 entries)
 * 438 bytes, 21 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bf319 (indirect)
 *   0x1414bf396 sub_141532de0
 *   0x1414bf3ed sub_141532de0
 *   0x1414bf3fe sub_1413c5280
 *   0x1414bf425 sub_14152d9b0
 *   0x1414bf462 sub_1415326f0
 *   0x1414bf476 sub_1414e77a0
 *   0x1414bf493 sub_1413c5580
 * tail calls:
 *   sub_14150d4a0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201932c "String"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void substring(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bf300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bf300_35 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414bf300_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf300_0) == 64, "");

struct s_1414bf300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414bf300_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf300_32) == 240, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414bf300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414bf300_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf300_33) == 48, "");

struct s_1414bf300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf300_34) == 32, "");

struct s_1414bf300_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414bf300_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf300_35) == 16, "");

struct s_1414bf300_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf300_36) == 28, "");

struct s_1414bf300_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bf300_37) == 28, "");

// 0x1414bf300 substring (438 bytes)
// likely: that there is no result (heuristic)
void substring(struct s_1414bf300_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v17;
    uint32_t v4, v6, v9, v11, v15, v21;
    struct s_1414bf300_32 *v5, *v10;
    struct s_141532de0_0 *v7;
    uint128_t v8, v13;
    struct s_141532de0_0 *v12;
    int32_t v14, v16;
    struct s_1414bf300_35 *v18;
    struct s_1414bf300_36 *v19;
    struct s_1414bf300_37 *v20;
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
        v5 = (struct s_1414bf300_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141532de0_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        sub_141532de0(v7, v5, /*out xmm0*/ &v8);
        v4 = f64_to_i32_trunc(as_f64((uint64_t)v8));
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        v9 = 0xffffffff;
    } else {
        v10 = (struct s_1414bf300_32 *)a1->f0x30_64;
        v11 = a1->f0x3c_32 - 1;
        if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
            v12 = NULL;
        } else {
            v12 = (struct s_141532de0_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
        }
        sub_141532de0(v12, v10, /*out xmm0*/ &v13);
        v14 = f64_to_i32_trunc(as_f64((uint64_t)v13));
        if (v14 >= (int32_t)v4) {
            v15 = v14;
        } else {
            if ((int32_t)v4 >= (int32_t)sub_1413c5280(v3 + 104)) {
                sub_14152d9b0(a1->f0x8_64, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 312);
                return;
            }
            v15 = v4;
            v4 = v14;
        }
        v16 = (int32_t)v4 > -1 ? v4 : 0;
        v9 = v15 - v16;
        v4 = v16;
    }
    v17 = sub_1415326f0(&shadow_0, v3 + 104, v4, v9);
    v18 = (struct s_1414bf300_35 *)a1->f0x8_64;
    if (v18->f0x0_8 >= 5) {
        sub_1414e77a0(v18);
    }
    v18->f0x0_8 = 5;
    v19 = *(ptr_u *)v17;
    v18->f0x8_64 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    v20 = (struct s_1414bf300_37 *)shadow_0;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 != 1) {
        return;
    }
    sub_1413c5580(v20);
    return;
}
