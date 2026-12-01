/* sub_1402b23a0 @ 0x1402b23a0
 * 1947 bytes, 19 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b26d3 atan2f (import)
 *   0x1402b26ec atan2f (import)
 *   0x1402b2701 asinf (import)
 *   0x1402b2710 atan2f (import)
 *   0x1402b2733 atan2f (import)
 *   0x1402b29bf sqrtf (import)
 *   0x1402b2a42 sqrtf (import)
 *   0x1402b2ac9 sqrtf (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * class: class_141a62520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1402b23a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x4b0_32, f0x4b4_32, f0x4b8_32, f0x4c0_32, f0x4c4_32, f0x4c8_32, f0x4d0_32, f0x4d4_32, f0x4d8_32, f0x4f0_32, f0x4f4_32, f0x4f8_32, f0x500_32, f0x504_32, f0x508_32, f0x510_32, … (33 in all) */

// 0x1402b23a0 sub_1402b23a0 (1947 bytes)
// likely: that there is no result (heuristic)
void sub_1402b23a0(struct class_141a62520 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v38, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v77;
    uint128_t v35, v37, v42, v43, v76;
    uint32_t v39, v40, v41, v78, v79, v80, v81;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;

    v1 = this->f0x4d0_f32;
    v2 = this->f0x4c0_f32;
    v3 = this->f0x4b4_f32;
    v4 = this->f0x4b0_f32;
    v5 = this->f0x4c8_f32;
    v6 = this->f0x4c4_f32;
    v7 = this->f0x4d8_f32;
    v8 = this->f0x4d4_f32;
    v9 = v6 * v7 - v5 * v8;
    v10 = v1 * v5 - v2 * v7;
    v11 = v2 * v8 - v1 * v6;
    v12 = 1.0f / (v3 * v10 + v4 * v9 + this->f0x4b8_f32 * v11);
    v13 = v12 * v11;
    v14 = (v4 * v6 - v3 * v2) * v12;
    v15 = (v3 * v1 - v4 * v8) * v12;
    v16 = this->f0x4b8_f32 * v2;
    local_c4 = as_u32(v14);
    v17 = v4 * v7 - this->f0x4b8_f32 * v1;
    v18 = (v16 - v4 * v5) * v12;
    local_bc = as_u32(v18);
    v19 = v17 * v12;
    v20 = this->f0x4b8_f32;
    local_c0 = as_u32(v19);
    v21 = v12 * v10;
    v22 = this->f0x4f4_f32;
    v23 = this->f0x514_f32;
    v24 = v15 * this->f0x508_f32;
    v25 = this->f0x504_f32;
    v26 = (v3 * v5 - v20 * v6) * v12;
    local_b8 = as_u32(v26);
    v27 = v14 * this->f0x518_f32;
    v28 = (v20 * v8 - v3 * v7) * v12;
    v29 = v12 * v9;
    v30 = this->f0x4f0_f32;
    local_c8 = as_u32(v29);
    v31 = v13 * this->f0x4f8_f32 + v24 + v27;
    v32 = this->f0x500_f32;
    local_b4 = as_u32(v31);
    v33 = this->f0x510_f32;
    v34 = v30 * v13 + v32 * v15 + v33 * v14;
    v35 = (uint128_t)as_u32(v25 * v28 + v22 * v29 + v23 * v26);
    v36 = v32 * v28;
    v37 = (uint128_t)as_u32(v25 * v19 + v22 * v21 + v23 * v18);
    v38 = v33 * v26;
    if (!(1.0f > v34)) {
        v39 = (uint32_t)atan2f(v35, v37, v36, v38, v29, v19) /* likely */;
        v40 = 0x3fc90fdb;
        v41 = 0;
    } else if (!(v34 > -1.0f)) {
        v39 = (uint32_t)atan2f(v35, v37, v36, v38, v29, v19) /* likely */ ^ 0x80000000;
        v40 = 0xbfc90fdb;
        v41 = 0;
    } else {
        v42 = atan2f((uint128_t)as_u32(v25 * v15 + v22 * v13 + v23 * v14) ^ u128(0x8000000080000000, 0x8000000080000000), v31, v36, v38, v29, v19) /* likely */;
        v43 = atan2f((uint128_t)as_u32(v30 * v21 + v32 * v19 + v33 * v18) ^ u128(0x8000000080000000, 0x8000000080000000), v30 * v29 + v36 + v38) /* likely */;
        v40 = (uint32_t)asinf(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, f32_max_x86(-1.0f, v34))), 0, 32)) /* likely */;
        v41 = v43;
        v39 = v42;
    }
    this->f0x534_32 = v40;
    this->f0x538_32 = v41;
    this->f0x530_32 = v39;
    v44 = this->f0x500_f32;
    v45 = this->f0x510_f32;
    v46 = this->f0x4c8_f32;
    v47 = this->f0x4d8_f32;
    v48 = this->f0x4f0_f32;
    v49 = this->f0x4b8_f32;
    v50 = v45 * v46 - v44 * v47;
    v51 = v48 * v47 - v45 * v49;
    v52 = v44 * v49 - v48 * v46;
    if (!(1.1920929e-7f > v51 * v51 + v50 * v50 + v52 * v52)) {
        this->f0x550_f32 = v50;
        this->f0x554_f32 = v51;
        this->f0x558_f32 = v52;
        this->f0x55c_32 = 0;
        v53 = this->f0x550_f32;
        this->f0x540_f32 = v51 * v47 - v46 * v52;
        this->f0x544_f32 = v49 * v52 - v47 * v53;
        this->f0x548_f32 = v46 * v53 - v51 * v49;
        this->f0x54c_32 = 0;
        v54 = this->f0x558_f32;
        v55 = this->f0x554_f32;
        v56 = this->f0x550_f32;
        this->f0x560_f32 = v44 * v54 - v45 * v55;
        this->f0x564_f32 = v45 * v56 - v48 * v54;
        this->f0x568_f32 = v48 * v55 - v44 * v56;
        this->f0x56c_32 = 0;
        v57 = this->f0x544_f32;
        v58 = this->f0x540_f32;
        v59 = this->f0x548_f32;
        v60 = v59 * v59;
        v61 = v58 * v58 + v57 * v57 + v60;
        if (0.0f > v61) {
            v62 = as_f32((uint32_t)sqrtf(0, v60, v61, v55) /* likely */);
        } else {
            v62 = f32_sqrt(v61);
        }
        v63 = 1.0f / v62;
        this->f0x540_f32 = v58 * v63;
        this->f0x544_f32 = v57 * v63;
        this->f0x548_f32 = v59 * v63;
        v64 = this->f0x554_f32;
        v65 = this->f0x550_f32;
        v66 = this->f0x558_f32;
        v67 = v66 * v66;
        v68 = v65 * v65 + v64 * v64 + v67;
        if (0.0f > v68) {
            v69 = as_f32((uint32_t)sqrtf(v68, v67) /* likely */);
        } else {
            v69 = f32_sqrt(v68);
        }
        v70 = 1.0f / v69;
        this->f0x558_f32 = v70 * v66;
        this->f0x550_f32 = v70 * v65;
        this->f0x554_f32 = v70 * v64;
        v71 = this->f0x564_f32;
        v72 = this->f0x560_f32;
        v73 = this->f0x568_f32;
        v74 = v73 * v73;
        v75 = v72 * v72 + v71 * v71 + v74;
        if (0.0f > v75) {
            v76 = sqrtf(v75, v74) /* likely */;
        } else {
            v76 = (uint128_t)as_u32(f32_sqrt(v75));
        }
        v77 = 1.0f / as_f32((uint32_t)v76);
        this->f0x560_f32 = v72 * v77;
        this->f0x564_f32 = v71 * v77;
        this->f0x568_f32 = v73 * v77;
    } else {
        this->f0x540_f32 = v48;
        this->f0x544_f32 = v44;
        this->f0x548_f32 = v45;
        this->f0x54c_32 = 0;
        v78 = this->f0x504_32;
        v79 = this->f0x514_32;
        this->f0x550_32 = this->f0x4f4_32;
        this->f0x554_32 = v78;
        this->f0x558_32 = v79;
        this->f0x55c_32 = 0;
        v80 = this->f0x508_32;
        v81 = this->f0x518_32;
        this->f0x560_32 = this->f0x4f8_32;
        this->f0x564_32 = v80;
        this->f0x568_32 = v81;
        this->f0x56c_32 = 0;
    }
    return;
}
