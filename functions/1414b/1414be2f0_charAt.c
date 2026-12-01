/* charAt @ 0x1414be2f0
 * name: charAt (registration table, likely)
 * registered (likely) as "charAt" in the table at 0x142017000 (11 entries)
 * 353 bytes, 18 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414be309 (indirect)
 *   0x1414be396 sub_141532de0
 *   0x1414be3a6 sub_1413c5280
 *   0x1414be3b4 sub_1413c51e0
 *   0x1414be3c0 sub_1413c4b70
 *   0x1414be3d7 sub_1413c5580
 *   0x1414be3ea sub_1413c5580
 *   0x1414be400 sub_1414e77a0
 *   0x1414be429 sub_1413c5580
 *   0x1414be446 sub_14150d4a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201932c "String"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void charAt(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414be2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414be2f0_39 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414be2f0_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_0) == 64, "");

struct s_1414be2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414be2f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_32) == 240, "");

struct s_1414be2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414be2f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_33) == 48, "");

struct s_1414be2f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414be2f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_34) == 32, "");

struct s_1414be2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414be2f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_35) == 320, "");

struct s_1414be2f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_36) == 28, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414be2f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_37) == 28, "");

struct s_1414be2f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_38) == 28, "");

struct s_1414be2f0_39 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_39) == 16, "");

struct s_1414be2f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_40) == 28, "");

struct s_1414be2f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414be2f0_41) == 28, "");

// 0x1414be2f0 charAt (353 bytes)
// likely: that there is no result (heuristic)
void charAt(struct s_1414be2f0_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1414be2f0_36 *v4;
    struct s_1414be2f0_32 *v5;
    uint32_t v6, v13, v14, v18;
    struct s_141532de0_0 *v7;
    uint128_t v8;
    int32_t v9;
    uint64_t v10, v16;
    struct s_1414be2f0_37 *v11;
    struct s_1414be2f0_38 *v12;
    struct s_1414be2f0_39 *v15;
    struct s_1414be2f0_41 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 8) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "String") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 104 : (uint64_t)v2 + 72);
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 312);
    shadow_0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_1414be2f0_32 *)a1->f0x30_64;
    v6 = a1->f0x3c_32;
    if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
        v7 = NULL;
    } else {
        v7 = (struct s_141532de0_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
    }
    sub_141532de0(v7, v5, /*out xmm0*/ &v8);
    v9 = f64_to_i32_trunc(as_f64((uint64_t)v8));
    if (v9 >= 0) {
        if (v9 < (int32_t)sub_1413c5280(v3)) {
            v10 = sub_1413c51e0(v3, (uint32_t)v9);
            v11 = (struct s_1414be2f0_37 *)sub_1413c4b70(&shadow_0, (uint32_t)v10);
            v11->f0x18_32 = v11->f0x18_32 + 2;
            v12 = (struct s_1414be2f0_38 *)shadow_0;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
            }
            shadow_0 = (uint64_t)v11;
            v14 = v11->f0x18_32;
            v11->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_1413c5580(v11);
            }
        }
    }
    v15 = (struct s_1414be2f0_39 *)a1->f0x8_64;
    if (v15->f0x0_8 >= 5) {
        sub_1414e77a0(v15);
    }
    v15->f0x0_8 = 5;
    v15->f0x8_64 = shadow_0;
    v16 = shadow_0 + 24;
    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
    v17 = (struct s_1414be2f0_41 *)shadow_0;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 != 1) {
        return;
    }
    sub_1413c5580(v17);
    return;
}
