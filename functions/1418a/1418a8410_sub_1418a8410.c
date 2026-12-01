/* sub_1418a8410 @ 0x1418a8410
 * 899 bytes, 45 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a8458 sub_141862730
 *   0x1418a8476 sub_141862a30
 *   0x1418a8486 (indirect)
 *   0x1418a84aa (indirect)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418a8410(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418a8410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1440];
    uint8_t f0x630_8;
    uint8_t _pad_0x631[27];
    union { uint32_t f0x64c_32; float f0x64c_f32; };
    uint8_t _pad_0x650[4];
    union { uint32_t f0x654_32; float f0x654_f32; };
    uint8_t _pad_0x658[72];
    uint64_t f0x6a0_64; /* pointer */
    uint64_t f0x6a8_64; /* struct s_1418a8410_32 * */
    uint64_t f0x6b0_64; /* struct s_1418a8410_33 * */
    uint64_t f0x6b8_64; /* pointer */
    uint64_t f0x6c0_64; /* pointer */
    uint64_t f0x6c8_64; /* pointer */
    uint64_t f0x6d0_64; /* pointer */
    uint64_t f0x6d8_64; /* struct s_1418a8410_34 * */
    uint32_t f0x6e0_32;
    uint32_t f0x6e4_32;
    uint32_t f0x6e8_32;
    uint32_t f0x6ec_32;
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    uint32_t f0x6f8_32;
    uint8_t _pad_0x6fc[188];
    union { uint32_t f0x7b8_32; float f0x7b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8410_0) == 1980, "");

struct s_1418a8410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418a8410_35 * */
    uint64_t f0x8_64; /* struct s_1418a8410_36 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_1418a8410_37 * */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8410_1) == 92, "");

struct s_1418a8410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8410_32) == 12, "");

struct s_1418a8410_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8410_33) == 12, "");

struct s_1418a8410_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8410_34) == 12, "");

struct s_1418a8410_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8410_35) == 12, "");

struct s_1418a8410_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8410_36) == 12, "");

struct s_1418a8410_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8410_37) == 12, "");

// 0x1418a8410 sub_1418a8410 (899 bytes)
// likely: that there is no result (heuristic)
void sub_1418a8410(struct s_1418a8410_0 *a1, struct s_1418a8410_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2;
    float v3, v6, v7, v23, v26, v27, v28;
    void *v4, *v5, *v8, *v11, *v12, *v13, *v14, *v18, *v20, *v21;
    struct s_1418a8410_32 *v9;
    struct s_1418a8410_33 *v10;
    struct s_1418a8410_34 *v15;
    struct s_1418a8410_35 *v16;
    struct s_1418a8410_36 *v17;
    struct s_1418a8410_37 *v19;
    uint32_t v22, v25;
    uint8_t v24;
    uint8_t local_88[8];

    v1 = a3;
    if ((uint32_t)sub_141862730(a1->f0x8c_32, 22) != 2) {
        sub_141862a30(a1->f0x8c_32, 3, /*out xmm0*/ &v2);
        v3 = as_f32((uint32_t)v2);
    } else {
        v3 = 0.0f;
    }
    v4 = (void *)a1->f0x78_64;
    if (f32_lessgreater(as_f32((uint32_t)VCALL(v4, 14)(v4) /* likely */), 0.0f)) {
        v5 = (void *)a1->f0x78_64;
        v6 = a1->f0x654_f32 / a1->f0x64c_f32;
        v7 = v6 / as_f32((uint32_t)VCALL(v5, 14)(v5) /* likely */);
    } else {
        v7 = 0.0f;
    }
    v8 = (void *)a2->f0x10_64;
    v9 = (struct s_1418a8410_32 *)a1->f0x6a8_64;
    v10 = (struct s_1418a8410_33 *)a1->f0x6b0_64;
    v11 = (void *)a1->f0x6b8_64;
    v12 = (void *)a1->f0x6c0_64;
    v13 = (void *)a1->f0x6c8_64;
    v14 = (void *)a1->f0x6d0_64;
    v15 = (struct s_1418a8410_34 *)a1->f0x6d8_64;
    v16 = (struct s_1418a8410_35 *)a2->f0x0_64;
    v17 = (struct s_1418a8410_36 *)a2->f0x8_64;
    v18 = (void *)a2->f0x18_64;
    v19 = (struct s_1418a8410_37 *)a2->f0x30_64;
    v20 = (void *)a2->f0x20_64;
    v21 = (void *)a2->f0x28_64;
    *(uint32_u *)local_88 = 0;
    if (a3 != 0) {
        *(uint64_u *)local_88 = v1;
        do {
            if (a1->f0x6a8_64 != 0) {
                v9->f0x0_64 = v16->f0x0_64;
                v9->f0x8_32 = v16->f0x8_32;
                v9 = (void *)v9 + a1->f0x6e0_32;
            }
            if (a1->f0x6b0_64 != 0) {
                v10->f0x0_64 = v17->f0x0_64;
                v10->f0x8_32 = v17->f0x8_32;
                v10 = (void *)v10 + a1->f0x6e4_32;
            }
            if (a1->f0x6d8_64 != 0) {
                if ((a1->f0x630_8 & 4) != 0) {
                    v15->f0x0_64 = 0;
                    v22 = 0;
                } else {
                    v15->f0x0_64 = v19->f0x0_64;
                    v22 = v19->f0x8_32;
                }
                v15->f0x8_32 = v22;
                v15 = (void *)v15 + a1->f0x6f8_32;
            }
            if (a1->f0x6b8_64 != 0) {
                v23 = *(float_u *)v8;
                if (!(v23 > 0.0f)) {
                    *(uint32_u *)v11 = 0;
                } else {
                    *(float_u *)v11 = v23 - a1->f0x7b8_f32;
                }
                v11 = v11 + a1->f0x6e8_32;
            }
            if (a1->f0x6c0_64 != 0) {
                *(uint32_u *)v12 = *(uint32_u *)v18;
                v12 = v12 + a1->f0x6ec_32;
            }
            if (a1->f0x6c8_64 != 0) {
                *(uint32_u *)v13 = *(uint16_u *)v20;
                v13 = v13 + a1->f0x6f0_32;
            }
            if (a1->f0x6d0_64 == 0) goto continue_b35;
            v24 = *(uint16_u *)v21;
            if ((v24 & 2) == 0) {
                v25 = (v24 & 1) != 0;
            } else {
                v25 = 2;
            }
            if (v3 * 1.01f >= *(float_u *)v18) {
                v25 = v25 | 4;
            }
            v26 = v17->f0x0_f32;
            v27 = v17->f0x4_f32;
            v28 = v17->f0x8_f32;
            if (v27 * v27 + v26 * v26 + v28 * v28 >= v7 * v7 * 0.99f) {
                v25 = v25 | 8;
            }
            *(uint32_u *)v14 = v25;
            v14 = v14 + a1->f0x6f4_32;
        continue_b35:
            v16 = (void *)v16 + a2->f0x40_32;
            v17 = (void *)v17 + a2->f0x44_32;
            v19 = (void *)v19 + a2->f0x58_32;
            v8 = v8 + a2->f0x48_32;
            v18 = v18 + a2->f0x4c_32;
            v20 = v20 + a2->f0x50_32;
            v21 = v21 + a2->f0x54_32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    if (a1->f0x6a8_64 != 0 || a1->f0x6b0_64 != 0 || a1->f0x6b8_64 != 0 || a1->f0x6c0_64 != 0 || a1->f0x6c8_64 != 0 || a1->f0x6d0_64 != 0) {
        *(uint32_u *)a1->f0x6a0_64 = *(uint64_u *)local_88;
    }
    return;
}
