/* sub_141928c00 @ 0x141928c00
 * 1275 bytes, 38 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141928f16 sub_141928620
 *   0x141928f36 sub_14177bcf0
 *   0x141928fc4 sub_141928620
 *   0x141928fe4 sub_14177bcf0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141928c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141926fd0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141928c00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_141928c00_32 * */
            uint64_t f0x18_64; /* struct s_141928c00_34 * */
            uint64_t f0x20_64; /* struct s_141928c00_33 * */
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[60];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928c00_0) == 92, "");

struct s_141928c00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928c00_2) == 16, "");

struct s_141928c00_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928c00_3) == 60, "");

struct s_141928c00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141928c00_33 * */
            uint64_t f0x8_64; /* struct s_141928c00_32 * */
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928c00_1) == 36, "");

struct s_141928c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928c00_32) == 17, "");

struct s_141928c00_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928c00_33) == 16, "");

struct s_141928c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141928c00_35 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928c00_34) == 40, "");

struct s_141928c00_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928c00_35) == 12, "");

struct s_141928c00_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928c00_36) == 60, "");

// 0x141928c00 sub_141928c00 (1275 bytes)
// likely: the result (heuristic)
int32_t sub_141928c00(struct s_141928c00_0 *a1, struct s_141928c00_1 *a2, struct s_141928c00_2 *a3, struct s_141928c00_3 *a4, uint64_t a5)
{
    struct s_141928c00_36 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v31, v32, v33, v34, v36;
    struct s_141928c00_32 *v24;
    struct s_141928c00_33 *v25, *v29, *v41;
    struct s_141928c00_34 *v26, *v38;
    void *v27, *v39;
    struct s_141928c00_35 *v28;
    uint32_t v30, v37;
    uint64_t v35, v40;
    uint32_t local_b8;

    v1 = (struct s_141928c00_36 *)a5;
    a1->f0x8_32 = a1->f0x8_32 & 0xfffffff3;
    a1->f0x40_64 = 0;
    v2 = a3->f0xc_f32;
    a1->f0x54_f32 = v2 * v2;
    a1->f0x58_32 = a3->f0xc_32;
    a1->f0x48_64 = a3->f0x0_64;
    a1->f0x50_32 = a3->f0x8_32;
    if (a4 != NULL) {
        v3 = a1->f0x4c_f32;
        v4 = a1->f0x48_f32;
        v5 = a1->f0x50_f32;
        v6 = v3 * a4->f0x18_f32 + v4 * a4->f0x8_f32 + v5 * a4->f0x28_f32 + a4->f0x38_f32;
        v7 = v3 * a4->f0x10_f32 + v4 * a4->f0x0_f32 + v5 * a4->f0x20_f32 + a4->f0x30_f32;
        a1->f0x4c_f32 = v3 * a4->f0x14_f32 + v4 * a4->f0x4_f32 + v5 * a4->f0x24_f32 + a4->f0x34_f32;
        a1->f0x50_f32 = v6;
        a1->f0x48_f32 = v7;
    }
    if (v1 != NULL) {
        v8 = v1->f0x30_f32;
        v9 = v1->f0x0_f32;
        v10 = v1->f0x24_f32;
        v11 = v1->f0x28_f32;
        v12 = v1->f0x34_f32;
        v13 = v1->f0x38_f32;
        v14 = v1->f0x14_f32;
        v15 = v1->f0x18_f32;
        v16 = v1->f0x20_f32;
        v17 = v1->f0x10_f32;
        v18 = v1->f0x4_f32;
        local_b8 = as_u32(v9);
        v19 = v12 * v18 + v8 * v9 + v13 * v1->f0x8_f32;
        v20 = a1->f0x48_f32;
        v21 = a1->f0x4c_f32;
        v22 = a1->f0x50_f32;
        v23 = v9 * v20 + v18 * v21 + v1->f0x8_f32 * v22;
        a1->f0x4c_f32 = v17 * v20 + v14 * v21 + v15 * v22 + as_f32(as_u32(v17 * v8 + v14 * v12 + v15 * v13) ^ 0x80000000);
        a1->f0x50_f32 = v16 * v20 + v10 * v21 + v11 * v22 + as_f32(as_u32(v16 * v8 + v10 * v12 + v11 * v13) ^ 0x80000000);
        a1->f0x48_f32 = v23 + as_f32(as_u32(v19) ^ 0x80000000);
    }
    v24 = (struct s_141928c00_32 *)a1->f0x10_64;
    v25 = (struct s_141928c00_33 *)a2->f0x0_64;
    a1->f0x20_64 = (uint64_t)v25;
    if (v24 != NULL) {
        if ((v24->f0x10_8 & 4) != 0 && (a1->f0x8_8 & 0x10) == 0) {
            if (v25->f0x4_32 != 0) {
                v25->f0x4_32 = 0;
            }
            v26 = (struct s_141928c00_34 *)a1->f0x18_64;
            v27 = (void *)v26->f0x20_64;
            v28 = (struct s_141928c00_35 *)v26->f0x18_64;
            if ((uint32_t)sub_141928620(a1, v27 + (uint64_t)v28->f0x0_32 * 12, v27 + (uint64_t)v28->f0x4_32 * 12, v27 + (uint64_t)v28->f0x8_32 * 12) != 0) {
                a1->f0x8_32 = a1->f0x8_32 | 4;
                v29 = (struct s_141928c00_33 *)a1->f0x20_64;
                if (v29->f0x4_32 == v29->f0x0_32) {
                    sub_14177bcf0(v29, 1);
                }
                *(uint32_u *)(v29->f0x8_64 + ((uint64_t)v29->f0x4_32 << 2)) = 0;
                v29->f0x4_32 = v29->f0x4_32 + 1;
            }
            return 1;
        }
    }
    v30 = a1->f0x8_32;
    if (((uint8_t)v30 & 2) == 0) {
        if (v25->f0x4_32 != 0) {
            v25->f0x4_32 = 0;
        }
    } else {
        if (((uint8_t)v30 & 1) == 0) {
            v31 = f32_sqrt(a2->f0x1c_f32) - a3->f0xc_f32;
            if (a2->f0x8_64 == (uint64_t)v24) {
                v32 = a2->f0x10_f32 - a1->f0x48_f32;
                v33 = a2->f0x14_f32 - a1->f0x4c_f32;
                v34 = a2->f0x18_f32 - a1->f0x50_f32;
                if (!(v32 * v32 + v33 * v33 + v34 * v34 >= v31 * v31)) {
                    if (v25->f0x4_32 != 0) {
                        a1->f0x8_32 = v30 | 0xc;
                    }
                    return 1;
                }
            } else {
                a2->f0x8_64 = (uint64_t)v24;
            }
            v35 = a1->f0x20_64 + 4;
            if (*(uint32_u *)v35 != 0) {
                *(uint32_u *)v35 = 0;
            }
            v36 = a2->f0x20_f32 * a1->f0x54_f32;
            a1->f0x54_f32 = v36;
            a1->f0x58_f32 = f32_sqrt(v36);
            a2->f0x10_64 = a1->f0x48_64;
            a2->f0x18_32 = a1->f0x50_32;
            a2->f0x1c_32 = a1->f0x54_32;
            return 0;
        }
        if (v25->f0x4_32 == 0) {
            return 0;
        }
        v37 = *(uint32_u *)v25->f0x8_64;
        v25->f0x4_32 = 0;
        v38 = (struct s_141928c00_34 *)a1->f0x18_64;
        v39 = (void *)v38->f0x20_64;
        v40 = v38->f0x18_64 + (uint64_t)v37 * 12;
        if ((uint32_t)sub_141928620(a1, v39 + (uint64_t)*(uint32_u *)v40 * 12, v39 + (uint64_t)*(uint32_u *)(v40 + 4) * 12, v39 + (uint64_t)*(uint32_u *)(v40 + 8) * 12) != 0) {
            v41 = (struct s_141928c00_33 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 0xc;
            if (v41->f0x4_32 == v41->f0x0_32) {
                sub_14177bcf0(v41, 1);
            }
            *(uint32_u *)(v41->f0x8_64 + ((uint64_t)v41->f0x4_32 << 2)) = v37;
            v41->f0x4_32 = v41->f0x4_32 + 1;
        }
        if ((a1->f0x8_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
