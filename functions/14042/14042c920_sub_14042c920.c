/* sub_14042c920 @ 0x14042c920
 * 2967 bytes, 3 blocks, 607 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042ca62 sinf (import)
 *   0x14042ca75 cosf (import)
 *   0x14042cbdb (indirect)
 *   0x14042cd93 (indirect)
 *   0x14042cf13 (indirect)
 *   0x14042d093 (indirect)
 *   0x14042d210 (indirect)
 *   0x14042d461 (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 21, class_141b86258 slot 23
 * vtable slots:
 *   slot 21 of 0x141b86118 vtable_141b86118 [code]
 *   slot 23 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042c920(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042c920_32 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042c920_32) == 44, "");

// 0x14042c920 sub_14042c920 (2967 bytes)
// likely: that there is no result (heuristic)
void sub_14042c920(void *a1, float a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v5, v12, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v136;
    struct s_14042c920_32 *v2;
    uint64_t v3, v4, v8, v9, v10, v16;
    int32_t v6, v7, v36;
    uint32_t v11, v137;
    uint128_t v13, v14, v15, v17;
    void *v25, *v51, *v72, *v90, *v107, *v135;
    uint8_t local_1a8[96];
    uint8_t local_148[16];
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_a8[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = as_u32(a2);
    v1 = as_f32((uint32_t)a3) * 0.5f;
    v2 = (struct s_14042c920_32 *)a5;
    v3 = a6;
    *(uint128_u *)local_148 = *(uint128_u *)((void *)v2 + 48);
    *(uint64_u *)local_138 = 0;
    local_130 = 0;
    v4 = (int64_t)(int32_t)a4 << 2;
    *(float_u *)(local_1a8 + v4 + 112) = v1;
    v5 = *(float_u *)local_138;
    *(uint64_u *)local_128 = 0;
    v6 = (int32_t)(a4 + 1) % 3;
    local_120 = 0;
    v7 = a4 + 2;
    v8 = (uint64_t)local_a8 + ((int64_t)v6 << 2);
    *(float_u *)(v8 - 128) = a2;
    *(uint64_u *)local_118 = 0;
    local_110 = 0;
    (void)(v7 / 3);
    *(uint64_u *)local_108 = 0;
    local_100 = 0;
    v9 = (uint64_t)local_a8 + v4;
    *(uint32_u *)(v9 - 96) = insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = (uint64_t)local_a8 + ((int64_t)(v7 % 3) << 2);
    *(float_u *)(v10 - 112) = a2;
    v11 = 0;
    v12 = a2;
    do {
        v13 = v_sitof32x4((uint128_t)v11);
        v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * 0.017453292f), 0, 32);
        v15 = sinf(v14) /* likely */;
        v16 = v8 - 96;
        *(float_u *)v16 = as_f32((uint32_t)v15) * v12;
        v17 = cosf(v14) /* likely */;
        v18 = v2->f0x4_f32;
        v19 = v2->f0x0_f32;
        v20 = v2->f0x14_f32;
        v21 = v2->f0x10_f32;
        v22 = v2->f0x18_f32;
        v23 = v2->f0x20_f32;
        v24 = v2->f0x28_f32;
        v25 = *(ptr_u *)a1;
        local_ec = 0;
        v26 = v2->f0x8_f32;
        local_dc = 0;
        *(float_u *)(v10 - 96) = as_f32((uint32_t)v17) * v12;
        v27 = *(float_u *)local_108;
        v28 = *(float_u *)&local_108[4];
        v29 = as_f32(local_100);
        local_f8 = as_u32(v19 * v27 + v18 * v28 + v26 * v29 + *(float_u *)local_148);
        v30 = *(float_u *)&local_138[4];
        v31 = v30 * v2->f0x24_f32;
        v32 = as_f32(local_130);
        v33 = v28 * v2->f0x24_f32 + v23 * v27 + v24 * v29 + *(float_u *)&local_148[8];
        local_f4 = as_u32(v20 * v28 + v21 * v27 + v22 * v29 + *(float_u *)&local_148[4]);
        local_f0 = as_u32(v33);
        v34 = v21 * v5 + v20 * v30 + v22 * v32 + *(float_u *)&local_148[4];
        local_e8 = as_u32(v19 * v5 + v18 * v30 + v26 * v32 + *(float_u *)local_148);
        v35 = v5 * v23 + v31 + v32 * v24 + *(float_u *)&local_148[8];
        local_e4 = as_u32(v34);
        local_e0 = as_u32(v35);
        VTCALL(v25, 2)(a1, &local_e8, &local_f8, v3) /* likely */;
        v36 = v11 + 30;
        v11 = v36;
        v12 = as_f32(shadow_1);
    } while ((int32_t)v11 < 360);
    v37 = as_f32(as_u32(v32) ^ 0x80000000);
    v38 = as_f32(local_120) + v37;
    v39 = v2->f0x4_f32;
    v40 = as_f32(as_u32(v5) ^ 0x80000000);
    v41 = *(float_u *)local_128 + v40;
    v42 = v2->f0x0_f32;
    v43 = v2->f0x8_f32;
    v44 = as_f32(*(uint32_u *)&local_138[4] ^ 0x80000000);
    v45 = *(float_u *)&local_128[4] + v44;
    v46 = v2->f0x14_f32;
    v47 = v2->f0x10_f32;
    v48 = v2->f0x18_f32;
    v49 = v2->f0x24_f32;
    v50 = v2->f0x28_f32;
    v51 = *(ptr_u *)a1;
    *(float_u *)&a5 = v37;
    local_dc = 0;
    shadow_3 = as_u32(v44);
    local_ec = 0;
    shadow_2 = as_u32(v40);
    v52 = v41 * v2->f0x20_f32;
    local_e8 = as_u32(v41 * v42 + v45 * v39 + v38 * v43 + *(float_u *)local_148);
    v53 = *(float_u *)&local_138[4];
    v54 = v41 * v47 + v45 * v46 + v38 * v48 + *(float_u *)&local_148[4];
    v55 = *(float_u *)local_138;
    v56 = v55 * v2->f0x20_f32;
    local_e0 = as_u32(v49 * v45 + v52 + v50 * v38 + *(float_u *)&local_148[8]);
    v57 = as_f32(local_130);
    local_e4 = as_u32(v54);
    v58 = v47 * v55 + v46 * v53 + v48 * v57 + *(float_u *)&local_148[4];
    v59 = v49 * v53 + v56 + v50 * v57 + *(float_u *)&local_148[8];
    local_f8 = as_u32(v42 * v55 + v39 * v53 + v43 * v57 + *(float_u *)local_148);
    local_f4 = as_u32(v58);
    local_f0 = as_u32(v59);
    VTCALL(v51, 2)(a1, &local_f8, &local_e8, v3) /* likely */;
    v60 = v2->f0x4_f32;
    v61 = v2->f0x0_f32;
    v62 = v2->f0x8_f32;
    v63 = v2->f0x14_f32;
    v64 = v2->f0x10_f32;
    v65 = v2->f0x18_f32;
    v66 = v2->f0x24_f32;
    v67 = v2->f0x20_f32;
    v68 = as_f32(shadow_3) - *(float_u *)&local_128[4];
    v69 = v2->f0x28_f32;
    v70 = as_f32((uint32_t)a5) - as_f32(local_120);
    v71 = as_f32(shadow_2) - *(float_u *)local_128;
    v72 = *(ptr_u *)a1;
    local_dc = 0;
    local_ec = 0;
    local_e8 = as_u32(v60 * v68 + v61 * v71 + v62 * v70 + *(float_u *)local_148);
    local_e4 = as_u32(v63 * v68 + v64 * v71 + v65 * v70 + *(float_u *)&local_148[4]);
    v73 = *(float_u *)local_138;
    v74 = as_f32(local_130);
    local_e0 = as_u32(v66 * v68 + v67 * v71 + v69 * v70 + *(float_u *)&local_148[8]);
    v75 = *(float_u *)&local_138[4];
    v76 = v61 * v73 + v60 * v75 + v62 * v74 + *(float_u *)local_148;
    v77 = v64 * v73 + v63 * v75 + v65 * v74 + *(float_u *)&local_148[4];
    local_f0 = as_u32(v66 * v75 + v73 * v67 + v69 * v74 + *(float_u *)&local_148[8]);
    local_f8 = as_u32(v76);
    local_f4 = as_u32(v77);
    VTCALL(v72, 2)(a1, &local_f8, &local_e8, v3) /* likely */;
    v78 = v2->f0x4_f32;
    v79 = v2->f0x0_f32;
    v80 = v2->f0x8_f32;
    v81 = v2->f0x14_f32;
    v82 = v2->f0x10_f32;
    v83 = v2->f0x18_f32;
    v84 = v2->f0x24_f32;
    v85 = v2->f0x20_f32;
    v86 = *(float_u *)&local_118[4] + as_f32(shadow_3);
    v87 = v2->f0x28_f32;
    v88 = as_f32(local_110) + as_f32((uint32_t)a5);
    v89 = *(float_u *)local_118 + as_f32(shadow_2);
    v90 = *(ptr_u *)a1;
    local_dc = 0;
    local_ec = 0;
    local_e8 = as_u32(v78 * v86 + v79 * v89 + v80 * v88 + *(float_u *)local_148);
    local_e4 = as_u32(v81 * v86 + v82 * v89 + v83 * v88 + *(float_u *)&local_148[4]);
    v91 = *(float_u *)local_138;
    v92 = as_f32(local_130);
    local_e0 = as_u32(v85 * v89 + v84 * v86 + v87 * v88 + *(float_u *)&local_148[8]);
    v93 = *(float_u *)&local_138[4];
    v94 = v79 * v91 + v78 * v93 + v80 * v92 + *(float_u *)local_148;
    v95 = v82 * v91 + v81 * v93 + v83 * v92 + *(float_u *)&local_148[4];
    local_f0 = as_u32(v84 * v93 + v91 * v85 + v87 * v92 + *(float_u *)&local_148[8]);
    local_f8 = as_u32(v94);
    local_f4 = as_u32(v95);
    VTCALL(v90, 2)(a1, &local_f8, &local_e8, v3) /* likely */;
    v96 = as_f32(shadow_2) - *(float_u *)local_118;
    v97 = as_f32(shadow_3) - *(float_u *)&local_118[4];
    v98 = v2->f0x4_f32;
    v99 = v2->f0x0_f32;
    v100 = v2->f0x8_f32;
    v101 = v2->f0x14_f32;
    v102 = v2->f0x10_f32;
    v103 = v2->f0x18_f32;
    v104 = v2->f0x24_f32;
    v105 = v2->f0x28_f32;
    v106 = as_f32((uint32_t)a5) - as_f32(local_110);
    v107 = *(ptr_u *)a1;
    local_dc = 0;
    local_ec = 0;
    v108 = v96 * v2->f0x20_f32 + v104 * v97;
    local_e8 = as_u32(v98 * v97 + v99 * v96 + v100 * v106 + *(float_u *)local_148);
    v109 = *(float_u *)local_138;
    v110 = *(float_u *)&local_138[4];
    v111 = as_f32(local_130);
    v112 = v108 + v105 * v106 + *(float_u *)&local_148[8];
    v113 = v104 * v110 + v109 * v2->f0x20_f32;
    local_e4 = as_u32(v101 * v97 + v102 * v96 + v103 * v106 + *(float_u *)&local_148[4]);
    local_e0 = as_u32(v112);
    v114 = v102 * v109 + v101 * v110 + v103 * v111 + *(float_u *)&local_148[4];
    v115 = v113 + v105 * v111 + *(float_u *)&local_148[8];
    local_f8 = as_u32(v99 * v109 + v98 * v110 + v100 * v111 + *(float_u *)local_148);
    local_f4 = as_u32(v114);
    local_f0 = as_u32(v115);
    VTCALL(v107, 2)(a1, &local_f8, &local_e8, v3) /* likely */;
    v116 = v2->f0x0_f32;
    v117 = v2->f0x4_f32;
    v118 = v2->f0x8_f32;
    *(uint64_u *)local_118 = 0;
    local_110 = 0;
    *(uint64_u *)local_108 = 0;
    local_100 = 0;
    *(uint32_u *)(v9 - 112) = 0x3f800000;
    *(uint32_u *)v16 = 0x3f800000;
    v119 = *(float_u *)local_108;
    v120 = *(float_u *)&local_108[4];
    v121 = as_f32(local_100);
    v122 = v2->f0x14_f32;
    v123 = v2->f0x10_f32;
    v124 = v2->f0x18_f32;
    v125 = *(float_u *)local_118;
    v126 = v2->f0x24_f32;
    v127 = v2->f0x20_f32;
    v128 = v2->f0x28_f32;
    local_dc = 0;
    local_ec = 0;
    local_e8 = as_u32(v116 * v119 + v117 * v120 + v118 * v121);
    v129 = *(float_u *)&local_118[4];
    local_e4 = as_u32(v123 * v119 + v122 * v120 + v124 * v121);
    v130 = as_f32(local_110);
    local_e0 = as_u32(v126 * v120 + v119 * v127 + v128 * v121);
    local_f8 = as_u32(v116 * v125 + v117 * v129 + v118 * v130);
    v131 = as_f32(local_130);
    v132 = *(float_u *)local_138;
    local_f0 = as_u32(v126 * v129 + v125 * v127 + v128 * v130);
    v133 = *(float_u *)local_148;
    local_f4 = as_u32(v123 * v125 + v122 * v129 + v124 * v130);
    v134 = *(float_u *)&local_138[4];
    *(float_u *)local_108 = v133 - (v116 * v132 + v117 * v134 + v118 * v131);
    v135 = *(ptr_u *)a1;
    v136 = *(float_u *)&local_148[4] - (v123 * v132 + v122 * v134 + v124 * v131);
    local_fc = 0;
    *(float_u *)&local_108[4] = v136;
    local_100 = as_u32(*(float_u *)&local_148[8] - (v126 * v134 + v132 * v127 + v128 * v131));
    v137 = shadow_1;
    VTCALL(v135, 15)(a1, local_108, &local_f8, &local_e8, v137, v137, 0, 0x40c90fdb, v3, 0, 0x41200000) /* likely */;
    return;
}
