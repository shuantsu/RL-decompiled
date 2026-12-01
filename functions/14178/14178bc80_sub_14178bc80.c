/* sub_14178bc80 @ 0x14178bc80
 * 817 bytes, 71 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178bcb6 sub_14178c890
 * structure: 35 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178bc80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178bc80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178bc80_3) == 24, "");

struct s_14178bc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178bc80_0) == 88, "");

// 0x14178bc80 sub_14178bc80 (817 bytes)
// likely: the result (heuristic)
int8_t sub_14178bc80(struct s_14178bc80_0 *a1, void *a2, uint32_t a3, struct s_14178bc80_3 *a4)
{
    uint8_t v1;
    void *v2, *v5, *v15, *v18, *v24, *v27, *v33, *v36, *v39, *v42, *v45, *v48, *v55, *v58, *v61;
    uint64_t v3, v11, v12, v21, v30, v54;
    uint32_t v4;
    float v6, v7, v8, v9, v10, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29, v31, v32, v34,
        v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v51, v52, v53, v56, v57, v59, v60, v62,
        v63;

    if (a2 == NULL || a3 == 0) {
        v1 = 0;
    } else {
        sub_14178c890(a4, /*out rax*/ &v2);
        if (a3 < 4) {
            v3 = 0;
        } else {
            v4 = ((a3 - 4) >> 2) + 1;
            v5 = a2 + 8;
            v6 = a4->f0xc_f32;
            v7 = a4->f0x10_f32;
            v8 = a4->f0x4_f32;
            v9 = a4->f0x14_f32;
            v10 = a4->f0x8_f32;
            v11 = v4;
            do {
                v12 = a1->f0x50_64 + (uint64_t)*(uint32_u *)(v5 - 8) * 12;
                v13 = *(float_u *)v12;
                if (v13 > v6) {
                    a4->f0xc_f32 = v13;
                    v6 = v13;
                }
                v14 = *(float_u *)v12;
                if (!(v14 >= a4->f0x0_f32)) {
                    a4->f0x0_f32 = v14;
                }
                v15 = (void *)(v12 + 4);
                v16 = *(float_u *)v15;
                if (v16 > v7) {
                    a4->f0x10_f32 = v16;
                    v7 = v16;
                }
                v17 = *(float_u *)v15;
                if (!(v17 >= v8)) {
                    a4->f0x4_f32 = v17;
                    v8 = v17;
                }
                v18 = (void *)(v12 + 8);
                v19 = *(float_u *)v18;
                if (v19 > v9) {
                    a4->f0x14_f32 = v19;
                    v9 = v19;
                }
                v20 = *(float_u *)v18;
                if (!(v20 >= v10)) {
                    a4->f0x8_f32 = v20;
                    v10 = v20;
                }
                v21 = a1->f0x50_64 + (uint64_t)*(uint32_u *)(v5 - 4) * 12;
                v22 = *(float_u *)v21;
                if (v22 > v6) {
                    a4->f0xc_f32 = v22;
                    v6 = v22;
                }
                v23 = *(float_u *)v21;
                if (!(v23 >= a4->f0x0_f32)) {
                    a4->f0x0_f32 = v23;
                }
                v24 = (void *)(v21 + 4);
                v25 = *(float_u *)v24;
                if (v25 > v7) {
                    a4->f0x10_f32 = v25;
                    v7 = v25;
                }
                v26 = *(float_u *)v24;
                if (!(v26 >= v8)) {
                    a4->f0x4_f32 = v26;
                    v8 = v26;
                }
                v27 = (void *)(v21 + 8);
                v28 = *(float_u *)v27;
                if (v28 > v9) {
                    a4->f0x14_f32 = v28;
                    v9 = v28;
                }
                v29 = *(float_u *)v27;
                if (!(v29 >= v10)) {
                    a4->f0x8_f32 = v29;
                    v10 = v29;
                }
                v30 = a1->f0x50_64 + (uint64_t)*(uint32_u *)v5 * 12;
                v31 = *(float_u *)v30;
                if (v31 > v6) {
                    a4->f0xc_f32 = v31;
                    v6 = v31;
                }
                v32 = *(float_u *)v30;
                if (!(v32 >= a4->f0x0_f32)) {
                    a4->f0x0_f32 = v32;
                }
                v33 = (void *)(v30 + 4);
                v34 = *(float_u *)v33;
                if (v34 > v7) {
                    a4->f0x10_f32 = v34;
                    v7 = v34;
                }
                v35 = *(float_u *)v33;
                if (!(v35 >= v8)) {
                    a4->f0x4_f32 = v35;
                    v8 = v35;
                }
                v36 = (void *)(v30 + 8);
                v37 = *(float_u *)v36;
                if (v37 > v9) {
                    a4->f0x14_f32 = v37;
                    v9 = v37;
                }
                v38 = *(float_u *)v36;
                if (!(v38 >= v10)) {
                    a4->f0x8_f32 = v38;
                    v10 = v38;
                }
                v2 = (void *)a1->f0x50_64;
                v39 = v2 + (uint64_t)*(uint32_u *)(v5 + 4) * 12;
                v40 = *(float_u *)v39;
                if (v40 > v6) {
                    a4->f0xc_f32 = v40;
                    v6 = v40;
                }
                v41 = *(float_u *)v39;
                if (!(v41 >= a4->f0x0_f32)) {
                    a4->f0x0_f32 = v41;
                }
                v42 = v39 + 4;
                v43 = *(float_u *)v42;
                if (v43 > v7) {
                    a4->f0x10_f32 = v43;
                    v7 = v43;
                }
                v44 = *(float_u *)v42;
                if (!(v44 >= v8)) {
                    a4->f0x4_f32 = v44;
                    v8 = v44;
                }
                v45 = v39 + 8;
                v46 = *(float_u *)v45;
                if (v46 > v9) {
                    a4->f0x14_f32 = v46;
                    v9 = v46;
                }
                v47 = *(float_u *)v45;
                if (!(v47 >= v10)) {
                    a4->f0x8_f32 = v47;
                    v10 = v47;
                }
                v5 = v5 + 16;
                v11 = v11 - 1;
            } while (v11 != 0);
            v3 = v4 << 2;
        }
        if ((uint32_t)v3 >= a3) {
            return 1;
        }
        v48 = a2 + (v3 << 2);
        v49 = a4->f0xc_f32;
        v50 = a4->f0x10_f32;
        v51 = a4->f0x4_f32;
        v52 = a4->f0x14_f32;
        v53 = a4->f0x8_f32;
        v54 = a3 - (uint32_t)v3;
        do {
            v2 = (void *)a1->f0x50_64;
            v55 = v2 + (uint64_t)*(uint32_u *)v48 * 12;
            v56 = *(float_u *)v55;
            if (v56 > v49) {
                a4->f0xc_f32 = v56;
                v49 = v56;
            }
            v57 = *(float_u *)v55;
            if (!(v57 >= a4->f0x0_f32)) {
                a4->f0x0_f32 = v57;
            }
            v58 = v55 + 4;
            v59 = *(float_u *)v58;
            if (v59 > v50) {
                a4->f0x10_f32 = v59;
                v50 = v59;
            }
            v60 = *(float_u *)v58;
            if (!(v60 >= v51)) {
                a4->f0x4_f32 = v60;
                v51 = v60;
            }
            v61 = v55 + 8;
            v62 = *(float_u *)v61;
            if (v62 > v52) {
                a4->f0x14_f32 = v62;
                v52 = v62;
            }
            v63 = *(float_u *)v61;
            if (!(v63 >= v53)) {
                a4->f0x8_f32 = v63;
                v53 = v63;
            }
            v48 = v48 + 4;
            v54 = v54 - 1;
        } while (v54 != 0);
        v1 = 1;
    }
    return v1;
}
