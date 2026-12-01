/* sub_1414c18c0 @ 0x1414c18c0
 * 356 bytes, 13 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c18e8 (indirect)
 *   0x1414c1959 sub_141532de0
 *   0x1414c1973 sub_1413c9bf0
 *   0x1414c197f sub_141374610
 *   0x1414c19aa sub_1413c4da0
 *   0x1414c19c1 sub_1414e77a0
 *   0x1414c19da sub_1413c5580
 *   0x1414c19ef __security_check_cookie
 *   0x1414c1a0c sub_14150d4a0
 *   0x1414c1a19 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14201a1dc "Number"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414c18c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c18c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c18c0_37 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414c18c0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c18c0_0) == 64, "");

struct s_1414c18c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414c18c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c18c0_32) == 240, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c18c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414c18c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c18c0_33) == 48, "");

struct s_1414c18c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414c18c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c18c0_34) == 32, "");

struct s_1414c18c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c18c0_35) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c18c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c18c0_36) == 28, "");

struct s_1414c18c0_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414c18c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c18c0_37) == 16, "");

// 0x1414c18c0 sub_1414c18c0 (356 bytes)
// likely: that there is no result (heuristic)
void sub_1414c18c0(struct s_1414c18c0_0 *a1)
{
    void *v1, *v2, *v9, *v10;
    uint64_t v3;
    int64_t v4;
    struct s_1414c18c0_32 *v5;
    uint32_t v6, v13;
    struct s_141532de0_0 *v7;
    uint128_t v8;
    struct s_1414c18c0_36 *v11;
    struct s_1414c18c0_37 *v12;
    uint8_t local_58[64];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Number") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 9) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Number") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = 10;
    } else {
        v5 = (struct s_1414c18c0_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141532de0_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        sub_141532de0(v7, v5, /*out xmm0*/ &v8);
        v4 = f64_to_i32_trunc(as_f64((uint64_t)v8));
    }
    v9 = (void *)sub_1413c9bf0(*(uint64_u *)(v3 + 104), local_58, 64, v4);
    v10 = (void *)(v3 + 112);
    sub_141374610(v10, v9);
    v11 = (struct s_1414c18c0_36 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), (*(uint64_u *)v10 & 0xfffffffffffffffc) + 12);
    v11->f0x18_32 = v11->f0x18_32 + 1;
    v12 = (struct s_1414c18c0_37 *)a1->f0x8_64;
    if (v12->f0x0_8 >= 5) {
        sub_1414e77a0(v12);
    }
    v12->f0x0_8 = 5;
    v12->f0x8_64 = (uint64_t)v11;
    v13 = v11->f0x18_32;
    v11->f0x18_32 = v13;
    if (v13 == 0) {
        sub_1413c5580(v11);
    }
    return;
}
