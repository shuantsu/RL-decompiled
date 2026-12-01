/* sub_14175f910 @ 0x14175f910
 * 761 bytes, 29 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14175f910(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175f910_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175f910_2) == 12, "");

// 0x14175f910 sub_14175f910 (761 bytes)
// likely: the result (heuristic)
int32_t sub_14175f910(void *a1, uint64_t a2, struct s_14175f910_2 *a3, void *a4)
{
    int32_t v1, v10, v29, v39;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8, v11, v12, v30, v31, v33, v37;
    void *v6, *v9, *v15, *v19, *v23, *v27, *v32, *v34;
    float v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26, v28, v35, v36, v38;

    if ((int32_t)a2 < 4) {
        v1 = 0;
        v2 = 0xffffffff;
    } else {
        v3 = 0xfffffffffffffff8 - (uint64_t)a1;
        v4 = 4 - (uint64_t)a1;
        v5 = 0xffffffffffffffec - (uint64_t)a1;
        v6 = (void *)(*(uint64_u *)a4 + 8);
        v7 = 0xffffffffffffffff;
        v8 = 0xfffffffffffffff4;
        v9 = a1 + 20;
        v10 = 0;
        v11 = 2;
        v12 = 2;
        v2 = 0xffffffff;
        do {
            if (*(uint32_u *)(v6 - 8) != 0) {
                if (v7 == -1) {
                    v7 = v11 - 2;
                    v8 = (uint64_t)v9 + v5;
                    v2 = v10;
                } else {
                    v13 = a3->f0x4_f32;
                    v14 = a3->f0x0_f32;
                    v15 = a1 + v8;
                    v16 = a3->f0x8_f32;
                    if (v14 * *(float_u *)(v9 - 20) + v13 * *(float_u *)(v9 - 16) + v16 * *(float_u *)(v9 - 12) > v13 * *(float_u *)(v15 + 4) + v14 * *(float_u *)v15 + v16 * *(float_u *)(v15 + 8)) {
                        v7 = v11 - 2;
                        v8 = (uint64_t)v9 + v5;
                        v2 = v10;
                    }
                }
            }
            if (*(uint32_u *)(v6 - 4) != 0) {
                if (v7 == -1) {
                    v7 = v11 - 1;
                    v8 = v3 + (uint64_t)v9;
                    v2 = v12 - 1;
                } else {
                    v17 = a3->f0x4_f32;
                    v18 = a3->f0x0_f32;
                    v19 = a1 + v8;
                    v20 = a3->f0x8_f32;
                    if (v18 * *(float_u *)(v9 - 8) + v17 * *(float_u *)(v9 - 4) + v20 * *(float_u *)v9 > v17 * *(float_u *)(v19 + 4) + v18 * *(float_u *)v19 + v20 * *(float_u *)(v19 + 8)) {
                        v7 = v11 - 1;
                        v8 = v3 + (uint64_t)v9;
                        v2 = v12 - 1;
                    }
                }
            }
            if (*(uint32_u *)v6 != 0) {
                if (v7 == -1) {
                    v7 = v11;
                    v8 = v4 + (uint64_t)v9;
                    v2 = v12;
                } else {
                    v21 = a3->f0x4_f32;
                    v22 = a3->f0x0_f32;
                    v23 = a1 + v8;
                    v24 = a3->f0x8_f32;
                    if (v22 * *(float_u *)(v9 + 4) + v21 * *(float_u *)(v9 + 8) + v24 * *(float_u *)(v9 + 12) > v21 * *(float_u *)(v23 + 4) + v22 * *(float_u *)v23 + v24 * *(float_u *)(v23 + 8)) {
                        v7 = v11;
                        v8 = v4 + (uint64_t)v9;
                        v2 = v12;
                    }
                }
            }
            if (*(uint32_u *)(v6 + 4) == 0) goto continue_b18;
            if (v7 != -1) {
                v25 = a3->f0x4_f32;
                v26 = a3->f0x0_f32;
                v27 = a1 + v8;
                v28 = a3->f0x8_f32;
                if (!(v26 * *(float_u *)(v9 + 16) + v25 * *(float_u *)(v9 + 20) + v28 * *(float_u *)(v9 + 24) > v25 * *(float_u *)(v27 + 4) + v26 * *(float_u *)v27 + v28 * *(float_u *)(v27 + 8))) goto continue_b18;
            }
            v7 = v11 + 1;
            v8 = (uint64_t)v9 + (16 - (uint64_t)a1);
            v2 = v12 + 1;
        continue_b18:
            v29 = v10 + 4;
            v6 = v6 + 16;
            v9 = v9 + 48;
            v10 = v29;
            v11 = v11 + 4;
            v12 = (uint32_t)v12 + 4;
        } while (v10 < (int32_t)(a2 - 3));
        v1 = v29;
    }
    if (v1 >= (int32_t)a2) {
        return v2;
    }
    v30 = v1;
    v31 = (int32_t)v2;
    v32 = (void *)(*(uint64_u *)a4 + (v30 << 2));
    v33 = v31 * 12;
    v34 = a1 + ((v30 + ((v30 + 1) << 1)) << 2);
    do {
        if (*(uint32_u *)v32 == 0) goto continue_b26;
        if (v31 != -1) {
            v35 = a3->f0x4_f32;
            v36 = a3->f0x0_f32;
            v37 = v33 + (uint64_t)a1;
            v38 = a3->f0x8_f32;
            if (!(v36 * *(float_u *)(v34 - 8) + v35 * *(float_u *)(v34 - 4) + v38 * *(float_u *)v34 > v35 * *(float_u *)(v37 + 4) + v36 * *(float_u *)v37 + v38 * *(float_u *)(v37 + 8))) goto continue_b26;
        }
        v31 = v30;
        v33 = 0xfffffffffffffff8 - (uint64_t)a1 + (uint64_t)v34;
        v2 = v1;
    continue_b26:
        v39 = v1 + 1;
        v32 = v32 + 4;
        v34 = v34 + 12;
        v1 = v39;
        v30 = v30 + 1;
    } while (v1 < (int32_t)a2);
    return v2;
}
