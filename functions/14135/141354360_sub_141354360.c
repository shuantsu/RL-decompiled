/* sub_141354360 @ 0x141354360
 * 744 bytes, 23 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141354360(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141354360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141354360_32 * */
    uint64_t f0x18_64; /* struct s_141354360_33 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354360_0) == 64, "");

struct s_141354360_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354360_32) == 8, "");

struct s_141354360_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141354360_33) == 8, "");

// 0x141354360 sub_141354360 (744 bytes)
// likely: that there is no result (heuristic)
void sub_141354360(struct s_141354360_0 *a1)
{
    struct s_141354360_32 *v1;
    void *v2, *v3, *v14, *v31, *v35, *v38, *v41;
    uint64_t v4, v17, v18, v32, v33;
    float v5, v7, v9, v10, v11, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v34, v36, v37, v39, v40, v42, v43, v44;
    uint32_t v6;
    struct s_141354360_33 *v8;

    v1 = (struct s_141354360_32 *)a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = v1->f0x0_f32;
    v6 = a1->f0x3c_32;
    v7 = v1->f0x4_f32;
    v8 = (struct s_141354360_33 *)a1->f0x18_64;
    if (v8 != NULL) {
        v9 = v8->f0x0_f32;
        v10 = v8->f0x4_f32;
        if (v4 == 0) {
            return;
        }
        if (v6 != 0) {
            v11 = v5;
            v12 = v7;
            do {
                v13 = *(float_u *)v2;
                *(float_u *)v3 = v11 * v13 + *(float_u *)v3;
                v14 = v3 + 4;
                *(float_u *)v14 = v12 * v13 + *(float_u *)v14;
                v2 = v2 + 4;
                v11 = v11 + v9;
                v12 = v12 + v10;
                v3 = v3 + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
            return;
        }
        if (v4 < 4) {
            v15 = v5;
            v16 = v7;
        } else {
            v17 = ((v4 - 4) >> 2) + 1;
            v18 = v17;
            do {
                v19 = *(float_u *)(v2 + 4);
                v20 = v7 * *(float_u *)v2;
                *(float_u *)v3 = v5 * *(float_u *)v2;
                v21 = v10 + v7;
                *(float_u *)(v3 + 4) = v20;
                v22 = v9 + v5;
                v23 = v10 + v21;
                v24 = v9 + v22;
                *(float_u *)(v3 + 8) = v19 * v22;
                *(float_u *)(v3 + 12) = v21 * v19;
                v25 = *(float_u *)(v2 + 8);
                v26 = v23 + v10;
                v27 = v24 + v9;
                *(float_u *)(v3 + 16) = v25 * v24;
                *(float_u *)(v3 + 20) = v25 * v23;
                v28 = *(float_u *)(v2 + 12);
                v2 = v2 + 16;
                v7 = v26 + v10;
                v5 = v27 + v9;
                *(float_u *)(v3 + 24) = v28 * v27;
                *(float_u *)(v3 + 28) = v28 * v26;
                v3 = v3 + 32;
                v18 = v18 - 1;
            } while (v18 != 0);
            v4 = v4 + v17 * 0xfffffffffffffffc;
            v15 = v5;
            v16 = v7;
        }
        while (v4 != 0) {
            v29 = v16 * *(float_u *)v2;
            *(float_u *)v3 = v15 * *(float_u *)v2;
            *(float_u *)(v3 + 4) = v29;
            v15 = v15 + v9;
            v16 = v16 + v10;
            v2 = v2 + 4;
            v3 = v3 + 8;
            v4 = v4 - 1;
        }
    } else {
        if (v4 == 0) {
            return;
        }
        if (v6 != 0) {
            do {
                v30 = *(float_u *)v2;
                *(float_u *)v3 = v5 * v30 + *(float_u *)v3;
                v31 = v3 + 4;
                *(float_u *)v31 = v7 * v30 + *(float_u *)v31;
                v2 = v2 + 4;
                v3 = v3 + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
            return;
        }
        if (v4 >= 4) {
            v32 = ((v4 - 4) >> 2) + 1;
            v33 = v32;
            do {
                v34 = v7 * *(float_u *)v2;
                *(float_u *)v3 = v5 * *(float_u *)v2;
                v35 = v2 + 4;
                v36 = v5 * *(float_u *)v35;
                *(float_u *)(v3 + 4) = v34;
                v37 = v7 * *(float_u *)v35;
                *(float_u *)(v3 + 8) = v36;
                v38 = v2 + 8;
                v39 = v5 * *(float_u *)v38;
                *(float_u *)(v3 + 12) = v37;
                v40 = v7 * *(float_u *)v38;
                *(float_u *)(v3 + 16) = v39;
                v41 = v2 + 12;
                v42 = v5 * *(float_u *)v41;
                *(float_u *)(v3 + 20) = v40;
                v43 = v7 * *(float_u *)v41;
                v2 = v2 + 16;
                *(float_u *)(v3 + 24) = v42;
                *(float_u *)(v3 + 28) = v43;
                v3 = v3 + 32;
                v33 = v33 - 1;
            } while (v33 != 0);
            v4 = v4 + v32 * 0xfffffffffffffffc;
        }
        if (v4 != 0) {
            do {
                v44 = v7 * *(float_u *)v2;
                *(float_u *)v3 = v5 * *(float_u *)v2;
                *(float_u *)(v3 + 4) = v44;
                v3 = v3 + 8;
                v2 = v2 + 4;
                v4 = v4 - 1;
            } while (v4 != 0);
            return;
        }
    }
    return;
}
