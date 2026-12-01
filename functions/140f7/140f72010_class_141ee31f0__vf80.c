/* class_141ee31f0::vf80 @ 0x140f72010
 * name: class_141ee31f0::vf80 (vtable); C name class_141ee31f0__vf80
 * 2185 bytes, 34 blocks, 440 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f720bd sub_14036c520
 *   0x140f720d7 sub_140375a70
 *   0x140f720fa sub_14094bd90
 *   0x140f72763 sub_14036c520
 *   0x140f72871 sub_1403a9c70
 *   0x140f72884 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142517280 g_142517280 read 8
 * class: class_141ee31f0 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141ee31f0 vtable_141ee31f0 [code]
 * interface:
 *   signature: void class_141ee31f0__vf80(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ee31f0::vf79 at 0x140f70fb0, through class_141ee31f0::vf80
 */
struct class_141ee31f0; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_64, f0x90_32, f0x94_8, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, … (29 in all) */

struct s_140f72010_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72010_3) == 12, "");

struct s_140f72010_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f72010_2) == 12, "");

struct s_14094bd90_0; /* likely: accessed elsewhere (types.h) */

// 0x140f72010 class_141ee31f0__vf80 (2185 bytes)
// likely: that there is no result (heuristic)
void class_141ee31f0__vf80(struct class_141ee31f0 *this, uint128_t a2, struct s_140f72010_2 *a3, struct s_140f72010_3 *a4)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v42, v43, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v61, v62, v63, v64, v65, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80;
    uint128_t v8, v10, v41, v57, v60, v66, v67, v68;
    struct s_14094bd90_0 *v9;
    uint8_t v24;
    uint64_t v34, v44, v81, v82, v84;
    void *v83;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = this->f0xc0_32;
    v2 = f32_min_x86(as_f32((uint32_t)a2), 0.05f);
    local_114 = as_u32(v2);
    if (((uint8_t)v1 & 2) == 0) {
        this->f0xc0_32 = v1 | 2;
        sub_14036c520(local_108, a4, &g_1423e7980);
        v3 = this->f0xa8_f32;
        v4 = this->f0xac_f32;
        v5 = this->f0xb0_f32;
        v6 = *(float_u *)&local_f8[4] * v4 + *(float_u *)&local_108[4] * v3 + *(float_u *)&local_e8[4] * v5 + *(float_u *)&local_d8[4] + a3->f0x4_f32;
        v7 = *(float_u *)&local_f8[8] * v4 + *(float_u *)&local_108[8] * v3 + *(float_u *)&local_e8[8] * v5 + *(float_u *)&local_d8[8] + a3->f0x8_f32;
        this->f0xd0_f32 = *(float_u *)local_f8 * v4 + *(float_u *)local_108 * v3 + *(float_u *)local_e8 * v5 + *(float_u *)local_d8 + a3->f0x0_f32;
        this->f0xd4_f32 = v6;
        this->f0xd8_f32 = v7;
    } else if (v2 > 0.0f) {
        local_134 = as_u32(1.0f / v2);
        sub_14036c520(local_108, a4, &g_1423e7980);
        v8 = sub_140375a70(0, *(uint128_u *)local_f8, *(uint128_u *)local_e8, *(uint128_u *)local_d8);
        v9 = *(ptr_u *)&g_1424ffc98;
        *(uint128_u *)local_c8 = __clobbered_xmm3;
        *(uint128_u *)local_128 = __clobbered_xmm2;
        sub_14094bd90(v9, /*out xmm0*/ &v10);
        v11 = as_f32((uint32_t)v10) * v2 + this->f0xe4_f32;
        this->f0xe4_f32 = v11;
        v12 = v2 * this->f0xe0_f32 + this->f0xd4_f32;
        v13 = v2 * this->f0xdc_f32 + this->f0xd0_f32;
        local_138 = as_u32(v11);
        v14 = v11 * v2 + this->f0xd8_f32;
        this->f0xd4_f32 = v12;
        this->f0xd0_f32 = v13;
        this->f0xd8_f32 = v14;
        v15 = this->f0xa8_f32;
        v16 = v13 - a3->f0x0_f32;
        v17 = v12 - a3->f0x4_f32;
        v18 = v14 - a3->f0x8_f32;
        local_110 = as_u32(v15);
        v19 = as_f32((uint32_t)__clobbered_xmm1);
        v20 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 5, 5));
        v21 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
        v22 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
        v23 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
        v24 = this->f0x94_8 & 1;
        v25 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
        v26 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6));
        v27 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
        v28 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
        v29 = v17 * v25 + v16 * v26 + v18 * v27 + v28 - this->f0xb0_f32;
        this->f0xc4_64 = v_shuffle32x4(insert128(a2, as_u32(v17 * v19 + v16 * as_f32((uint32_t)v8) + v18 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3) - v15), 0, 32), insert128(a2, as_u32(v17 * v21 + v16 * v20 + v18 * v22 + v23 - this->f0xac_f32), 0, 32), 0, 4, 1, 5);
        v30 = as_f32(local_138);
        v31 = v30 * *(float_u *)local_128;
        this->f0xcc_f32 = v29;
        v32 = this->f0xdc_f32;
        v33 = this->f0xe0_f32;
        local_118 = as_u32(v33);
        v34 = this->f0x88_64;
        v35 = as_f32(local_118) * v25 + v32 * v26;
        v36 = v33 * v19 + v32 * as_f32((uint32_t)v8) + v31 + *(float_u *)local_c8;
        *(uint64_u *)local_128 = v34;
        v37 = *(float_u *)local_128;
        local_138 = as_u32(v37);
        v38 = v35 + v30 * v27 + v28;
        v39 = this->f0x90_f32;
        v40 = v33 * v21 + v32 * v20 + v30 * v22 + v23;
        if (v24 == 0) {
            v41 = (uint128_t)as_u32(v37) ^ 0x80000000;
            v42 = as_f32((uint32_t)(v34 >> 32) ^ 0x80000000);
            v43 = as_f32(as_u32(v39) ^ 0x80000000);
        } else {
            v44 = this->f0x98_64;
            v43 = this->f0xa0_f32;
            *(uint64_u *)local_128 = v44;
            v41 = *(uint32_u *)local_128;
            v42 = as_f32((uint32_t)(v44 >> 32));
        }
        v45 = this->f0xc4_f32;
        v46 = as_f32(local_134);
        if (!(v45 > v37)) {
            local_138 = as_u32(v45);
            if (!(as_f32((uint32_t)v41) > v45)) {
                v41 = (uint128_t)as_u32(v45);
            } else {
                this->f0xc4_32 = v41;
                local_138 = v41;
                v47 = as_f32((uint32_t)v41);
                v36 = (v47 - v45) * v46 + v36;
            }
        } else {
            this->f0xc4_f32 = v37;
            v41 = (uint128_t)as_u32(v37);
            v36 = (v37 - v45) * v46 + v36;
        }
        v48 = this->f0xc8_f32;
        if (!(v48 > as_f32((uint32_t)(v34 >> 32)))) {
            if (v42 > v48) {
                this->f0xc8_f32 = v42;
                v49 = v42;
                v40 = (v42 - v48) * v46 + v40;
                v48 = v49;
            }
        } else {
            this->f0xc8_32 = (uint32_t)(v34 >> 32);
            v50 = as_f32((uint32_t)(v34 >> 32));
            v51 = as_f32((uint32_t)(v34 >> 32));
            v40 = (v50 - v48) * v46 + v40;
            v48 = v51;
        }
        v52 = this->f0xcc_f32;
        if (!(v52 > v39)) {
            if (!(v43 > v52)) {
                v53 = v52;
            } else {
                this->f0xcc_f32 = v43;
                v54 = v43 - v52;
                v53 = v43;
                v52 = v43;
                v38 = v54 * v46 + v38;
            }
        } else {
            this->f0xcc_f32 = v39;
            v55 = v39 - v52;
            v53 = v39;
            v52 = v39;
            v38 = v55 * v46 + v38;
        }
        v56 = as_f32(local_114);
        v57 = v41 ^ 0x80000000;
        v58 = 1.0f / this->f0xa4_f32;
        v59 = (as_f32((uint32_t)v57) * this->f0x70_f32 - v36 * this->f0x7c_f32) * v58 * v56 + v36;
        v60 = insert128(v57, as_u32(v59), 0, 32);
        v61 = (as_f32(this->f0xc8_32 ^ 0x80000000) * this->f0x74_f32 - v40 * this->f0x80_f32) * v58 * v56 + v40;
        v62 = this->f0xb4_f32;
        v63 = (as_f32(as_u32(v52) ^ 0x80000000) * this->f0x78_f32 - v38 * this->f0x84_f32) * v58 * v56 + v38;
        v64 = v61 * v61 + v59 * v59 + v63 * v63;
        if (v64 > v62 * v62) {
            if (f32_unordered(v64, 1.0f) || f32_lessgreater(v64, 1.0f)) {
                if (!(1e-8f > v64)) {
                    v65 = 1.0f / f32_sqrt(v64);
                    v60 = insert128(v57, as_u32(v59 * v65), 0, 32);
                    v61 = v61 * v65;
                    v63 = v63 * v65;
                } else {
                    v60 = 0;
                    v61 = 0.0f;
                    v63 = 0.0f;
                }
            }
            v63 = v63 * v62;
            v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) * v62), 0, 32);
            v61 = v61 * v62;
        }
        v66 = *(uint128_u *)local_108;
        v67 = *(uint128_u *)local_d8;
        v68 = *(uint128_u *)local_f8;
        v69 = as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 5, 5));
        v70 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 5, 5));
        v71 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 2, 2, 6, 6));
        v72 = as_f32((uint32_t)*(uint128_u *)local_d8);
        v73 = as_f32(local_110) + as_f32(local_138);
        v74 = as_f32((uint32_t)v_shuffle32x4(v67, v67, 1, 1, 5, 5));
        v75 = as_f32((uint32_t)v_shuffle32x4(v67, v67, 2, 2, 6, 6));
        v76 = as_f32((uint32_t)v60) * v71 + v61 * *(float_u *)&local_f8[8] + v63 * *(float_u *)&local_e8[8] + v75;
        this->f0xdc_64 = v_shuffle32x4(insert128(v60, as_u32(as_f32((uint32_t)v60) * as_f32((uint32_t)v66) + v61 * as_f32((uint32_t)v68) + v63 * *(float_u *)local_e8 + as_f32((uint32_t)v67)), 0, 32), insert128(v60, as_u32(as_f32((uint32_t)v60) * v70 + v61 * v69 + v63 * *(float_u *)&local_e8[4] + v74), 0, 32), 0, 4, 1, 5);
        this->f0xe4_f32 = v76;
        v77 = v48 + this->f0xac_f32;
        v78 = v53 + this->f0xb0_f32;
        v79 = v73 * v70 + v77 * v69 + v78 * *(float_u *)&local_e8[4] + v74 + a3->f0x4_f32;
        v80 = v73 * v71 + v77 * *(float_u *)&local_f8[8] + v78 * *(float_u *)&local_e8[8] + v75 + a3->f0x8_f32;
        this->f0xd0_f32 = v73 * as_f32((uint32_t)v66) + v77 * as_f32((uint32_t)*(uint128_u *)local_f8) + v78 * *(float_u *)local_e8 + v72 + a3->f0x0_f32;
        this->f0xd4_f32 = v79;
        this->f0xd8_f32 = v80;
    }
    if ((this->f0xb8_8 & 1) != 0) {
        v81 = a4->f0x0_64;
        v82 = *(uint64_u *)&g_142517280;
        *(uint32_u *)&local_128[8] = a4->f0x8_32;
        v83 = (void *)(uint64_t)this->vt;
        *(uint64_u *)local_128 = v81;
        v84 = *(uint64_u *)(v83 + 536);
        ((fn_t)v84)(this, sub_1403a9c70(this, v82, 0), local_128, 0) /* likely */;
    }
    return;
}
