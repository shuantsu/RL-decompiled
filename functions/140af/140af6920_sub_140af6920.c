/* sub_140af6920 @ 0x140af6920
 * 837 bytes, 44 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af69ae sub_1402d7bd0
 *   0x140af69ce sub_140324c10
 *   0x140af6a92 sub_1402dcdc0
 *   0x140af6af2 ceilf (import)
 *   0x140af6b89 ceilf (import)
 *   0x140af6bf7 sub_1402d7bd0
 *   0x140af6c19 sub_140324c10
 * structure: 23 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140af6920(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af6920_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6920_0) == 48, "");

// 0x140af6920 sub_140af6920 (837 bytes)
// likely: the result (heuristic)
uint128_t sub_140af6920(struct s_140af6920_0 *a1, uint32_t a2)
{
    uint128_t xmm0; // = xmm0 at entry
    int32_t v1, v4, v5, v6, v9, v11, v16, v17, v19, v30, v33, v38, v45, v49, v53, v59, v62, v63, v64,
        v69, v70;
    float v2, v10, v14, v29;
    uint64_t v3, v7, v12, v13, v15, v18, v20, v24, v36, v40, v47, v50, v51, v60, v65, v66, v67, v68, v71;
    uint32_t v8, v21, v22, v23, v26, v31, v32, v34, v37, v41, v42, v43, v44, v46, v48, v52, v55, v56,
        v57, v58;
    void *v25, *v27, *v28, *v39, *v54, *v61;
    uint128_t v35;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return xmm0;
    }
    if (v1 < 1) {
        v2 = 0.0f;
    } else {
        v3 = 0;
        v2 = 0.0f;
        v4 = 0;
        do {
            v5 = a1->f0x28_32;
            v6 = a1->f0x2c_32;
            v7 = a1->f0x0_64 + v3;
            v8 = *(uint32_u *)v7;
            v9 = v5 + 1;
            v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)v8)) * *(float_u *)(v7 + 4);
            a1->f0x28_32 = v9;
            if (v9 <= v6) goto continue_b7;
            v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v6, 16);
            a1->f0x2c_32 = v11;
            v12 = a1->f0x20_64;
            if (v12 != 0 || v11 >= 1) {
                v13 = sub_140324c10(v12, (uint32_t)(v11 << 4), 8, /*out xmm0*/ &xmm0) /* likely */;
                a1->f0x20_64 = v13;
            }
        continue_b7:
            v14 = v2 + v10;
            v2 = v14;
            v15 = a1->f0x20_64 + ((int64_t)v5 << 4);
            *(uint32_u *)v15 = v8;
            *(float_u *)(v15 + 4) = v10;
            *(uint32_u *)(v15 + 8) = v4;
            v16 = v4 + 1;
            *(uint32_u *)(v15 + 12) = 0;
            v3 = v3 + 8;
            v4 = v16;
        } while (v4 < (int32_t)a1->f0x8_32);
        if (f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f)) goto L_b13;
    }
    if ((int32_t)a1->f0x28_32 < 1) {
        v14 = v2;
    } else {
        v17 = 0;
        v18 = 0;
        do {
            v19 = v17 + 1;
            v20 = a1->f0x20_64 + v18;
            xmm0 = v_sitof32x4((uint128_t)*(uint32_u *)v20);
            *(uint32_u *)(v20 + 4) = xmm0;
            v14 = v2 + as_f32((uint32_t)xmm0);
            v17 = v19;
            v18 = v18 + 16;
            v2 = v14;
        } while (v17 < (int32_t)a1->f0x28_32);
    }
L_b13:
    v21 = a1->f0x28_32;
    if (v21 != 0) {
        v22 = v21 - 1;
        do {
            if (v22 == 0) {
                v23 = 0;
                goto continue_b22;
            }
            v24 = 0;
            v23 = 0;
            do {
                v25 = (void *)a1->f0x20_64;
                v26 = v24 + 1;
                v27 = v25 + ((int64_t)(int32_t)v24 << 4);
                v28 = v25 + ((int64_t)(int32_t)v26 << 4);
                v29 = *(float_u *)(v28 + 4);
                if (!(v29 > *(float_u *)(v27 + 4))) {
                    xmm0 = (uint128_t)as_u32(v29);
                    goto continue_b21;
                }
                if ((uint32_t)v24 == v26) {
                    xmm0 = (uint128_t)as_u32(v29);
                } else {
                    sub_1402dcdc0(v27, v28, 16, /*out xmm0*/ &xmm0);
                }
                v23 = 1;
            continue_b21:
                v24 = v26;
            } while (v26 < v22);
        continue_b22:
            v22 = v22 - 1;
        } while (v23 != 0);
    }
    v30 = a1->f0x28_32;
    v31 = shadow_1;
    if (v30 < 1) {
        v32 = v30;
        v33 = v31;
        v34 = 0;
    } else {
        v35 = v_sitof32x4((uint128_t)v31);
        v36 = 0;
        v37 = v31;
        v38 = 0;
        v34 = 0;
        do {
            v39 = (void *)a1->f0x20_64;
            v40 = v36 + (uint64_t)v39;
            xmm0 = ceilf(insert128(v35, as_u32(as_f32((uint32_t)v35) * *(float_u *)(v40 + 4) * (1.0f / v14)), 0, 32)) /* likely */;
            v41 = *(uint32_u *)v40;
            v36 = v36 + 16;
            v42 = f32_to_i32_trunc(as_f32((uint32_t)xmm0));
            v43 = v42 <= v37 ? v42 : v37;
            v44 = v43 <= v41 ? v43 : v41;
            v45 = v38 + 1;
            v46 = v41 - v44;
            v47 = v36 + (uint64_t)v39;
            *(uint32_u *)(v47 - 4) = v44;
            *(uint32_u *)(v47 - 16) = v46;
            v48 = v37 - v44;
            v49 = a1->f0x28_32;
            v34 = v34 + v46;
            v37 = v48;
            v38 = v45;
        } while (v38 < v49);
        shadow_1 = v48;
        v32 = v49;
        v33 = v48;
    }
    v50 = v32;
    if (v33 >= 1) {
        if ((int32_t)v32 < 1) {
            xmm0 = v_sitof32x4((uint128_t)v34);
        } else {
            v51 = 0;
            v52 = shadow_1;
            v53 = 0;
            do {
                v54 = (void *)a1->f0x20_64;
                v55 = *(uint32_u *)(v54 + v51);
                xmm0 = ceilf(v50) /* likely */;
                v56 = f32_to_i32_trunc(as_f32((uint32_t)xmm0));
                v51 = v51 + 16;
                v57 = v56 <= v52 ? v56 : v52;
                v58 = v57 <= v55 ? v57 : v55;
                v59 = v53 + 1;
                v60 = v51 + (uint64_t)v54;
                v61 = (void *)(v60 - 4);
                *(uint32_u *)v61 = *(uint32_u *)v61 + v58;
                *(uint32_u *)(v60 - 16) = v55 - v58;
                v62 = a1->f0x28_32;
                v50 = (uint32_t)v62;
                v52 = v52 - v58;
                v53 = v59;
            } while (v53 < v62);
            v50 = (uint32_t)v62;
        }
    }
    v63 = (uint32_t)v50 + a1->f0x18_32;
    v64 = a1->f0x1c_32;
    a1->f0x18_32 = v63;
    if (v63 > v64) {
        v65 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v64, 4);
        a1->f0x1c_32 = v65;
        v66 = a1->f0x10_64;
        if (v66 != 0 || (int32_t)v65 >= 1) {
            v67 = sub_140324c10(v66, (uint32_t)(v65 << 2), 8, /*out xmm0*/ &xmm0) /* likely */;
            a1->f0x10_64 = v67;
        }
    }
    if ((int32_t)a1->f0x28_32 >= 1) {
        v68 = 0;
        v69 = 0;
        do {
            v68 = v68 + 16;
            v70 = v69 + 1;
            v71 = v68 + a1->f0x20_64;
            *(uint32_u *)(a1->f0x10_64 + ((int64_t)*(int32_u *)(v71 - 8) << 2)) = *(uint32_u *)(v71 - 4);
            v69 = v70;
        } while (v69 < (int32_t)a1->f0x28_32);
    }
    return xmm0;
}
