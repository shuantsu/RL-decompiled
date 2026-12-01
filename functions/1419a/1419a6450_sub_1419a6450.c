/* sub_1419a6450 @ 0x1419a6450
 * 1240 bytes, 26 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a6489 (indirect)
 *   0x1419a66c4 sub_1419b5ae0
 *   0x1419a67ba sub_1419b5ae0
 *   0x1419a68b0 sub_1419b5ae0
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419a6450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a6450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419a6450_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6450_1) == 16, "");

struct s_1419a6450_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6450_2) == 48, "");

struct s_1419a6450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6450_32) == 36, "");

struct s_1419a6450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a6450_33) == 72, "");

struct s_1419b5ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419a6450 sub_1419a6450 (1240 bytes)
// likely: that there is no result (heuristic)
void sub_1419a6450(void *a1, struct s_1419a6450_1 *a2, struct s_1419a6450_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1419a6450_32 *v1;
    float v2, v3, v4, v5, v6, v7, v9, v10, v11, v13, v14, v16, v27, v28, v29, v32, v33, v34, v35, v36,
        v38, v39, v40, v43, v44, v45, v46, v47, v49, v50, v51, v54, v55, v56, v57, v58;
    struct s_1419a6450_33 *v8;
    void *v12, *v15, *v18, *v26, *v30, *v31, *v37, *v41, *v42, *v48, *v52, *v53;
    struct s_1419b5ae0_0 *v17;
    uint32_t v19;
    uint64_t v20, v22, v23, v24, v25;
    uint8_t v21;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_bc[8];
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1419a6450_32 *)VCALL(a1, 6)(a1, a6) /* likely */;
    v2 = v1->f0x18_f32;
    v3 = v1->f0x14_f32;
    v4 = v1->f0x1c_f32;
    v5 = v3 * a3->f0x4_f32 + v2 * a3->f0x10_f32;
    v6 = v1->f0x20_f32;
    v7 = v3 * a3->f0x8_f32 + v2 * a3->f0x14_f32;
    v8 = (struct s_1419a6450_33 *)a2->f0x8_64;
    v9 = v4 * a3->f0x1c_f32;
    v10 = v3 * a3->f0x0_f32 + v2 * a3->f0xc_f32 + v4 * a3->f0x18_f32;
    v11 = v4 * a3->f0x20_f32;
    v12 = (void *)v8->f0x40_64;
    shadow_0 = (uint64_t)v12;
    v13 = v5 + v9;
    v14 = v7 + v11;
    v15 = (void *)v8->f0x8_64;
    v16 = v6 - (v13 * a3->f0x28_f32 + v10 * a3->f0x24_f32 + v14 * a3->f0x2c_f32);
    if (a4 == 0) {
        return;
    }
    v17 = (struct s_1419b5ae0_0 *)a7;
    v18 = (void *)a5;
    v19 = a4;
    do {
        v20 = *(uint32_u *)v18;
        v21 = *(uint8_t *)(v12 + v20);
        v22 = *(uint64_u *)(a2->f0x8_64 + 16) + v20 * 12;
        v23 = *(uint32_u *)v22;
        v24 = *(uint32_u *)(v22 + 4);
        v25 = *(uint32_u *)(v22 + 8);
        if ((v21 & 8) != 0) {
            v26 = v15 + v23 * 12;
            v27 = *(float_u *)(v26 + 4);
            v28 = *(float_u *)v26;
            v29 = *(float_u *)(v26 + 8);
            if (v28 * v10 + v27 * v13 + v29 * v14 + v16 > 0.0f) {
                v30 = v15 + v24 * 12;
                if (v13 * *(float_u *)(v30 + 4) + v10 * *(float_u *)v30 + v14 * *(float_u *)(v30 + 8) + v16 > 0.0f) goto L_b9;
            }
            v31 = v15 + v24 * 12;
            v32 = v28 - *(float_u *)v31;
            v33 = v27 - *(float_u *)(v31 + 4);
            v34 = v29 - *(float_u *)(v31 + 8);
            v35 = v33 * v33 + v32 * v32 + v34 * v34;
            if (!(v35 > 0.0f)) {
                *(uint64_u *)local_c8 = 0;
                local_c0 = 0;
            } else {
                v36 = 1.0f / f32_sqrt(v35);
                *(float_u *)local_c8 = v32 * v36;
                *(float_u *)&local_c8[4] = v33 * v36;
                local_c0 = as_u32(v34 * v36);
            }
            sub_1419b5ae0(v17, local_c8);
        }
    L_b9:
        if ((v21 & 0x10) != 0) {
            v37 = v15 + v24 * 12;
            v38 = *(float_u *)(v37 + 4);
            v39 = *(float_u *)v37;
            v40 = *(float_u *)(v37 + 8);
            if (v39 * v10 + v38 * v13 + v40 * v14 + v16 > 0.0f) {
                v41 = v15 + v25 * 12;
                if (v13 * *(float_u *)(v41 + 4) + v10 * *(float_u *)v41 + v14 * *(float_u *)(v41 + 8) + v16 > 0.0f) goto L_b16;
            }
            v42 = v15 + v25 * 12;
            v43 = v39 - *(float_u *)v42;
            v44 = v38 - *(float_u *)(v42 + 4);
            v45 = v40 - *(float_u *)(v42 + 8);
            v46 = v44 * v44 + v43 * v43 + v45 * v45;
            if (!(v46 > 0.0f)) {
                *(uint64_u *)local_bc = 0;
                local_b4 = 0;
            } else {
                v47 = 1.0f / f32_sqrt(v46);
                *(float_u *)local_bc = v43 * v47;
                *(float_u *)&local_bc[4] = v44 * v47;
                local_b4 = as_u32(v45 * v47);
            }
            sub_1419b5ae0(v17, local_bc);
        }
    L_b16:
        if ((v21 & 0x20) == 0) goto continue_b23;
        v48 = v15 + v25 * 12;
        v49 = *(float_u *)(v48 + 4);
        v50 = *(float_u *)v48;
        v51 = *(float_u *)(v48 + 8);
        if (v50 * v10 + v49 * v13 + v51 * v14 + v16 > 0.0f) {
            v52 = v15 + v23 * 12;
            if (v13 * *(float_u *)(v52 + 4) + v10 * *(float_u *)v52 + v14 * *(float_u *)(v52 + 8) + v16 > 0.0f) goto continue_b23;
        }
        v53 = v15 + v23 * 12;
        v54 = v50 - *(float_u *)v53;
        v55 = v49 - *(float_u *)(v53 + 4);
        v56 = v51 - *(float_u *)(v53 + 8);
        v57 = v55 * v55 + v54 * v54 + v56 * v56;
        if (!(v57 > 0.0f)) {
            *(uint64_u *)local_b0 = 0;
            local_a8 = 0;
        } else {
            v58 = 1.0f / f32_sqrt(v57);
            *(float_u *)local_b0 = v54 * v58;
            *(float_u *)&local_b0[4] = v55 * v58;
            local_a8 = as_u32(v56 * v58);
        }
        sub_1419b5ae0(v17, local_b0);
    continue_b23:
        v18 = v18 + 4;
        v19 = v19 - 1;
        v12 = (void *)shadow_0;
        a2 = (struct s_1419a6450_1 *)shadow_1;
    } while (v19 != 0);
    return;
}
