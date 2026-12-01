/* sub_141791850 @ 0x141791850
 * 600 bytes, 30 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417919ae sub_14177bcf0
 *   0x1417919d8 sub_14177bcf0
 *   0x141791a1b sub_14177bcf0
 *   0x141791a48 sub_14177bcf0
 *   0x141791a75 sub_14177bcf0
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141791850(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141790c60_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141791850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141791850_32 * */
    uint64_t f0x28_64; /* struct s_141791850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141791850_0) == 48, "");

struct s_141791850_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141791850_32) == 16, "");

struct s_141791850_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141791850_33) == 16, "");

// 0x141791850 sub_141791850 (600 bytes)
// likely: the result (heuristic)
int8_t sub_141791850(struct s_141791850_0 *a1, uint32_t a2, uint32_t a3)
{
    void *rax; // = rax at entry
    struct s_141791850_32 *v1;
    uint64_t v2, v9, v11, v12, v16, v25;
    struct s_141791850_33 *v3, *v24, *v27, *v29, *v31;
    bool v4;
    uint32_t v5, v8, v14, v22, v26, v28, v30;
    void *v6, *v7, *v10, *v13, *v15, *v17, *v23;
    float v18, v19, v20, v21;

    v1 = (struct s_141791850_32 *)a1->f0x20_64;
    v2 = a2;
    if (v1 == NULL) {
        return 1;
    }
    v3 = (struct s_141791850_33 *)a1->f0x28_64;
    if (v3 == NULL) {
        return 1;
    }
    v4 = a3 == -1;
    if (!v4) {
        v5 = v1->f0x4_32;
        v6 = (void *)v1->f0x8_64;
        v7 = (void *)a1->f0x8_64;
        v8 = v5;
        while (v8 != 0) {
            v9 = *(uint32_u *)v6;
            v10 = v7 + v9 * 12;
            if (a3 != *(uint32_u *)v10 && a3 != *(uint32_u *)(v10 + 4) && a3 != *(uint32_u *)(v10 + 8)) {
                v11 = a1->f0x10_64;
                v12 = (v9 << 4) + a1->f0x0_64;
                v13 = (void *)(v11 + (uint64_t)a3 * 12);
                if (*(float_u *)(v13 + 4) * *(float_u *)(v12 + 4) + *(float_u *)v12 * *(float_u *)v13 + *(float_u *)(v13 + 8) * *(float_u *)(v12 + 8) + *(float_u *)(v12 + 12) > 0.001f) {
                    return 0;
                }
            }
            v6 = v6 + 4;
            v8 = v8 - 1;
        }
        v14 = v3->f0x4_32;
        v15 = (void *)v3->f0x8_64;
        v16 = (v2 << 4) + a1->f0x0_64;
        v17 = (void *)a1->f0x10_64;
        v18 = *(float_u *)(v16 + 4);
        v19 = *(float_u *)v16;
        v20 = *(float_u *)(v16 + 8);
        v21 = *(float_u *)(v16 + 12);
        v22 = v14;
        while (v22 != 0) {
            v11 = *(uint32_u *)v15;
            v23 = v17 + v11 * 12;
            if (v18 * *(float_u *)(v23 + 4) + v19 * *(float_u *)v23 + v20 * *(float_u *)(v23 + 8) + v21 > 0.001f) {
                return 0;
            }
            v15 = v15 + 4;
            v22 = v22 - 1;
        }
    }
    if (v1->f0x4_32 == v1->f0x0_32) {
        sub_14177bcf0(v1, 1);
    }
    *(uint32_u *)(v1->f0x8_64 + ((uint64_t)v1->f0x4_32 << 2)) = a2;
    v1->f0x4_32 = v1->f0x4_32 + 1;
    if (v4) {
        v24 = (struct s_141791850_33 *)a1->f0x28_64;
        v25 = v2 * 12;
        v26 = *(uint32_u *)(a1->f0x8_64 + v25);
        if (v24->f0x4_32 == v24->f0x0_32) {
            sub_14177bcf0(v24, 1);
        }
        *(uint32_u *)(v24->f0x8_64 + ((uint64_t)v24->f0x4_32 << 2)) = v26;
        v24->f0x4_32 = v24->f0x4_32 + 1;
        v27 = (struct s_141791850_33 *)a1->f0x28_64;
        v28 = *(uint32_u *)(a1->f0x8_64 + v25 + 4);
        if (v27->f0x4_32 == v27->f0x0_32) {
            sub_14177bcf0(v27, 1);
        }
        *(uint32_u *)(v27->f0x8_64 + ((uint64_t)v27->f0x4_32 << 2)) = v28;
        v27->f0x4_32 = v27->f0x4_32 + 1;
        v29 = (struct s_141791850_33 *)a1->f0x28_64;
        v30 = *(uint32_u *)(a1->f0x8_64 + v25 + 8);
        if (v29->f0x4_32 == v29->f0x0_32) {
            sub_14177bcf0(v29, 1);
        }
        rax = (void *)v29->f0x8_64;
        *(uint32_u *)(rax + ((uint64_t)v29->f0x4_32 << 2)) = v30;
        v29->f0x4_32 = v29->f0x4_32 + 1;
    } else {
        v31 = (struct s_141791850_33 *)a1->f0x28_64;
        if (v31->f0x4_32 == v31->f0x0_32) {
            sub_14177bcf0(v31, 1);
        }
        rax = (void *)v31->f0x8_64;
        *(uint32_u *)(rax + ((uint64_t)v31->f0x4_32 << 2)) = a3;
        v31->f0x4_32 = v31->f0x4_32 + 1;
    }
    return 1;
}
