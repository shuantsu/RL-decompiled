/* sub_1404ff900 @ 0x1404ff900
 * 755 bytes, 45 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ff914 sub_1404f2870
 *   0x1404ffbb3 sub_1404631f0
 * structure: 26 ifs, 0 switches, 6 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1404ff900(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404f2870_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404ff900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404ff900_35 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct s_1404ff900_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff900_0) == 648, "");

struct s_1404ff900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[20];
    uint64_t f0x350_64; /* pointer */
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff900_32) == 860, "");

struct s_1404ff900_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff900_33) == 84, "");

struct s_1404ff900_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff900_34) == 92, "");

struct s_1404ff900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404ff900_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ff900_35) == 136, "");

// 0x1404ff900 sub_1404ff900 (755 bytes)
// likely: the result (heuristic)
float sub_1404ff900(struct s_1404ff900_0 *a1)
{
    uint32_t v1;
    struct s_1404ff900_32 *v2;
    int32_t v3, v9, v11, v14, v17, v21, v23, v29, v31, v34, v37, v41;
    int64_t v4, v24;
    float v5, v8, v10, v12, v13, v15, v16, v18, v22, v25, v28, v30, v32, v33, v35, v36, v38, v42;
    uint64_t v6, v20, v26, v40, v43;
    struct s_1404ff900_33 *v7;
    void *v19, *v39;
    struct s_1404ff900_34 *v27;
    struct s_1404ff900_35 *v44;

    v1 = 0;
    for (;;) {
    continue_b1:
        v2 = (struct s_1404ff900_32 *)sub_1404f2870(a1);
        if (v2 != NULL) {
            v3 = v2->f0x338_32;
            if (v3 < 4) {
                if (v3 < 1) goto L_b20;
                v4 = 0;
                v5 = as_f32(v1);
            } else {
                v6 = ((uint64_t)((int64_t)v3 - 4) >> 2) + 1;
                v4 = v6 << 2;
                v7 = (struct s_1404ff900_33 *)(v2->f0x330_64 + 224);
                v8 = as_f32(v1);
                do {
                    v9 = *(uint32_u *)((void *)v7 - 160);
                    v10 = f32_max_x86(*(float_u *)((void *)v7 - 184), v8);
                    if (v9 >= 1) {
                        v10 = f32_max_x86(*(float_u *)((int64_t)v9 * 28 + *(uint64_u *)((void *)v7 - 168) - 28), v10);
                    }
                    v11 = *(uint32_u *)((void *)v7 - 80);
                    v12 = f32_max_x86(*(float_u *)((void *)v7 - 104), v10);
                    if (v11 < 1) {
                        v13 = v12;
                    } else {
                        v13 = f32_max_x86(*(float_u *)((int64_t)v11 * 28 + *(uint64_u *)((void *)v7 - 88) - 28), v12);
                    }
                    v14 = v7->f0x0_32;
                    v15 = f32_max_x86(*(float_u *)((void *)v7 - 24), v13);
                    if (v14 < 1) {
                        v16 = v15;
                    } else {
                        v16 = f32_max_x86(*(float_u *)((int64_t)v14 * 28 + *(uint64_u *)((void *)v7 - 8) - 28), v15);
                    }
                    v17 = v7->f0x50_32;
                    v18 = f32_max_x86(v7->f0x38_f32, v16);
                    if (v17 < 1) {
                        v1 = as_u32(v18);
                    } else {
                        v1 = as_u32(f32_max_x86(*(float_u *)((int64_t)v17 * 28 + v7->f0x48_64 - 28), v18));
                    }
                    v7 = (void *)v7 + 320;
                    v8 = as_f32(v1);
                    v6 = v6 - 1;
                } while (v6 != 0);
                if (v4 >= v3) goto L_b20;
                v5 = as_f32(v1);
            }
            v19 = (void *)(v2->f0x330_64 + 64 + v4 * 80);
            v20 = v3 - v4;
            do {
                v21 = *(uint32_u *)v19;
                v22 = f32_max_x86(*(float_u *)(v19 - 24), v5);
                if (v21 < 1) {
                    v1 = as_u32(v22);
                } else {
                    v1 = as_u32(f32_max_x86(*(float_u *)((int64_t)v21 * 28 + *(uint64_u *)(v19 - 8) - 28), v22));
                }
                v19 = v19 + 80;
                v5 = as_f32(v1);
                v20 = v20 - 1;
            } while (v20 != 0);
        L_b20:
            v23 = v2->f0x358_32;
            if (v23 < 4) {
                if (v23 < 1) goto L_b38;
                v24 = 0;
                v25 = as_f32(v1);
            } else {
                v26 = ((uint64_t)((int64_t)v23 - 4) >> 2) + 1;
                v24 = v26 << 2;
                v27 = (struct s_1404ff900_34 *)(v2->f0x350_64 + 248);
                v28 = as_f32(v1);
                do {
                    v29 = *(uint32_u *)((void *)v27 - 176);
                    v30 = f32_max_x86(*(float_u *)((void *)v27 - 208), v28);
                    if (v29 >= 1) {
                        v30 = f32_max_x86(*(float_u *)((int64_t)v29 * 68 + *(uint64_u *)((void *)v27 - 184) - 68), v30);
                    }
                    v31 = *(uint32_u *)((void *)v27 - 88);
                    v32 = f32_max_x86(*(float_u *)((void *)v27 - 120), v30);
                    if (v31 < 1) {
                        v33 = v32;
                    } else {
                        v33 = f32_max_x86(*(float_u *)((int64_t)v31 * 68 + *(uint64_u *)((void *)v27 - 96) - 68), v32);
                    }
                    v34 = v27->f0x0_32;
                    v35 = f32_max_x86(*(float_u *)((void *)v27 - 32), v33);
                    if (v34 < 1) {
                        v36 = v35;
                    } else {
                        v36 = f32_max_x86(*(float_u *)((int64_t)v34 * 68 + *(uint64_u *)((void *)v27 - 8) - 68), v35);
                    }
                    v37 = v27->f0x58_32;
                    v38 = f32_max_x86(v27->f0x38_f32, v36);
                    if (v37 < 1) {
                        v1 = as_u32(v38);
                    } else {
                        v1 = as_u32(f32_max_x86(*(float_u *)((int64_t)v37 * 68 + v27->f0x50_64 - 68), v38));
                    }
                    v27 = (void *)v27 + 352;
                    v28 = as_f32(v1);
                    v26 = v26 - 1;
                } while (v26 != 0);
                if (v24 >= v23) goto L_b38;
                v25 = as_f32(v1);
            }
            v39 = (void *)(v2->f0x350_64 + 72 + v24 * 88);
            v40 = v23 - v24;
            do {
                v41 = *(uint32_u *)v39;
                v42 = f32_max_x86(*(float_u *)(v39 - 32), v25);
                if (v41 < 1) {
                    v1 = as_u32(v42);
                } else {
                    v1 = as_u32(f32_max_x86(*(float_u *)((int64_t)v41 * 68 + *(uint64_u *)(v39 - 8) - 68), v42));
                }
                v39 = v39 + 88;
                v25 = as_f32(v1);
                v40 = v40 - 1;
            } while (v40 != 0);
        }
    L_b38:
        a1 = (struct s_1404ff900_0 *)a1->f0x280_64;
        if (a1 == NULL) {
            return as_f32(v1);
        }
        v43 = sub_1404631f0();
        if (v43 == 0) continue;
        v44 = (struct s_1404ff900_35 *)a1->f0x50_64;
        while (v44 != NULL) {
            if ((uint64_t)v44 == v43) goto continue_b1;
            v44 = (struct s_1404ff900_35 *)v44->f0x80_64;
        }
        return as_f32(v1);
    }
}
