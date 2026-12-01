/* sub_14029ef20 @ 0x14029ef20
 * 2037 bytes, 35 blocks, 458 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029ef4b (indirect)
 *   0x14029efe3 (indirect)
 *   0x14029f140 (indirect)
 *   0x14029f270 (indirect)
 *   0x14029f392 (indirect)
 *   0x14029f4b3 (indirect)
 *   0x14029f5b4 (indirect)
 *   0x14029f6b5 (indirect)
 *   0x14029f6cb (indirect)
 *   0x14029f701 __security_check_cookie
 * structure: 20 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61d98 slot 1, class_141a61ee8 slot 1, class_141b861d0 slot 1
 * vtable slots:
 *   slot 1 of 0x141a61d98 vtable_141a61d98 [code]
 *   slot 1 of 0x141a61ee8 vtable_141a61ee8 [code]
 *   slot 1 of 0x141b861d0 vtable_141b861d0 [code]
 * interface:
 *   signature: void sub_14029ef20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14029ef20 sub_14029ef20 (2037 bytes)
// likely: that there is no result (heuristic)
void sub_14029ef20(void *a1, void *a2)
{
    uint64_t v1, v11, v12, v16, v20, v28, v29, v33, v38, v46, v47, v51, v56, v65, v66, v70, v74, v75,
        v78, v83, v84, v88, v91, v93, v96, v101, v102, v106, v109, v111, v114;
    float v2, v3, v4, v13, v14, v15, v17, v18, v21, v22, v23, v30, v31, v32, v34, v35, v36, v39, v40,
        v41, v48, v49, v50, v52, v53, v54, v57, v58, v59;
    uint32_t v5, v6, v7, v8, v10, v25, v27, v43, v45, v61, v62, v64, v80, v82, v98, v100;
    void *v9, *v19, *v26, *v37, *v44, *v55, *v63, *v73, *v81, *v92, *v99, *v110;
    int32_t v24, v42, v60, v79, v97, v115, v116;
    uint128_t v67, v68, v69, v71, v72, v76, v77, v85, v86, v87, v89, v90, v94, v95, v103, v104, v105,
        v107, v108, v112, v113;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = VCALL(a1, 6)(a1) /* likely */;
    *(uint128_u *)local_a8 = *(uint128_u *)(a1 + 16);
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = *(float_u *)&local_a8[8];
    v3 = *(float_u *)&local_a8[4];
    v4 = *(float_u *)local_a8;
    v5 = 0;
    do {
        VCALL(a1, 3)(a1, &local_c0, local_b0, &local_b4, &local_d0, &local_c8, &local_d4, &local_d8, &local_b8, v5) /* likely */;
        v6 = local_b4;
        if (v6 == 0) {
            v7 = local_b8;
            if (v7 == 2) {
                if ((int32_t)local_d8 < 1) goto continue_b32;
                v8 = 0;
                do {
                    v9 = (void *)local_c0;
                    v10 = local_d0;
                    v11 = (int32_t)(v8 * local_d4) + local_c8;
                    v12 = v10 * *(uint32_u *)v11 + (uint64_t)v9;
                    v13 = v2 * *(float_u *)(v12 + 8);
                    v14 = v3 * *(float_u *)(v12 + 4);
                    v15 = v4 * *(float_u *)v12;
                    local_8c = 0;
                    local_90 = as_u32(v13);
                    local_94 = as_u32(v14);
                    local_98 = as_u32(v15);
                    v16 = v10 * *(uint32_u *)(v11 + 4) + (uint64_t)v9;
                    v17 = v2 * *(float_u *)(v16 + 8);
                    v18 = v4 * *(float_u *)v16;
                    v19 = *(ptr_u *)a2;
                    local_84 = as_u32(v3 * *(float_u *)(v16 + 4));
                    local_80 = as_u32(v17);
                    local_88 = as_u32(v18);
                    local_7c = 0;
                    v20 = v10 * *(uint32_u *)(v11 + 8) + (uint64_t)v9;
                    v21 = v2 * *(float_u *)(v20 + 8);
                    v22 = v3 * *(float_u *)(v20 + 4);
                    v23 = v4 * *(float_u *)v20;
                    local_6c = 0;
                    local_74 = as_u32(v22);
                    local_70 = as_u32(v21);
                    local_78 = as_u32(v23);
                    VTCALL(v19, 1)(a2, &local_98, v5, v8) /* likely */;
                    v24 = v8 + 1;
                    v8 = v24;
                } while ((int32_t)v8 < (int32_t)local_d8);
            } else if (v7 == 3) {
                if ((int32_t)local_d8 < 1) goto continue_b32;
                v25 = 0;
                do {
                    v26 = (void *)local_c0;
                    v27 = local_d0;
                    v28 = (int32_t)(v25 * local_d4) + local_c8;
                    v29 = (int32_t)(*(uint16_u *)v28 * v27) + (uint64_t)v26;
                    v30 = v2 * *(float_u *)(v29 + 8);
                    v31 = v3 * *(float_u *)(v29 + 4);
                    v32 = v4 * *(float_u *)v29;
                    local_8c = 0;
                    local_90 = as_u32(v30);
                    local_94 = as_u32(v31);
                    local_98 = as_u32(v32);
                    v33 = (int32_t)(*(uint16_u *)(v28 + 2) * v27) + (uint64_t)v26;
                    v34 = v2 * *(float_u *)(v33 + 8);
                    v35 = v3 * *(float_u *)(v33 + 4);
                    v36 = v4 * *(float_u *)v33;
                    local_7c = 0;
                    local_80 = as_u32(v34);
                    local_84 = as_u32(v35);
                    local_88 = as_u32(v36);
                    v37 = *(ptr_u *)a2;
                    v38 = (int32_t)(*(uint16_u *)(v28 + 4) * v27) + (uint64_t)v26;
                    v39 = v2 * *(float_u *)(v38 + 8);
                    v40 = v3 * *(float_u *)(v38 + 4);
                    v41 = v4 * *(float_u *)v38;
                    local_6c = 0;
                    local_74 = as_u32(v40);
                    local_70 = as_u32(v39);
                    local_78 = as_u32(v41);
                    VTCALL(v37, 1)(a2, &local_98, v5, v25) /* likely */;
                    v42 = v25 + 1;
                    v25 = v42;
                } while ((int32_t)v25 < (int32_t)local_d8);
            } else {
                if (v7 != 5 || (int32_t)local_d8 < 1) goto continue_b32;
                v43 = 0;
                do {
                    v44 = (void *)local_c0;
                    v45 = local_d0;
                    v46 = (int32_t)(v43 * local_d4) + local_c8;
                    v47 = (int32_t)(*(uint8_t *)v46 * v45) + (uint64_t)v44;
                    v48 = v2 * *(float_u *)(v47 + 8);
                    v49 = v3 * *(float_u *)(v47 + 4);
                    v50 = v4 * *(float_u *)v47;
                    local_8c = 0;
                    local_90 = as_u32(v48);
                    local_94 = as_u32(v49);
                    local_98 = as_u32(v50);
                    v51 = (int32_t)(*(uint8_t *)(v46 + 1) * v45) + (uint64_t)v44;
                    v52 = v2 * *(float_u *)(v51 + 8);
                    v53 = v3 * *(float_u *)(v51 + 4);
                    v54 = v4 * *(float_u *)v51;
                    local_7c = 0;
                    local_80 = as_u32(v52);
                    local_84 = as_u32(v53);
                    local_88 = as_u32(v54);
                    v55 = *(ptr_u *)a2;
                    v56 = (int32_t)(*(uint8_t *)(v46 + 2) * v45) + (uint64_t)v44;
                    v57 = v2 * *(float_u *)(v56 + 8);
                    v58 = v3 * *(float_u *)(v56 + 4);
                    v59 = v4 * *(float_u *)v56;
                    local_6c = 0;
                    local_74 = as_u32(v58);
                    local_70 = as_u32(v57);
                    local_78 = as_u32(v59);
                    VTCALL(v55, 1)(a2, &local_98, v5, v43) /* likely */;
                    v60 = v43 + 1;
                    v43 = v60;
                } while ((int32_t)v43 < (int32_t)local_d8);
            }
        } else {
            if (v6 != 1) goto continue_b32;
            v61 = local_b8;
            if (v61 == 2) {
                if ((int32_t)local_d8 < 1) goto continue_b32;
                v62 = 0;
                do {
                    v63 = (void *)local_c0;
                    v64 = local_d0;
                    v65 = (int32_t)(v62 * local_d4) + local_c8;
                    v66 = v64 * *(uint32_u *)v65 + (uint64_t)v63;
                    v67 = *(uint64_u *)(v66 + 16);
                    v68 = *(uint64_u *)(v66 + 8);
                    v69 = *(uint64_u *)v66;
                    local_8c = 0;
                    local_90 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v67)) * v2);
                    local_94 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v68)) * v3);
                    local_98 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v69)) * v4);
                    v70 = v64 * *(uint32_u *)(v65 + 4) + (uint64_t)v63;
                    v71 = *(uint64_u *)(v70 + 8);
                    v72 = *(uint64_u *)v70;
                    v73 = *(ptr_u *)a2;
                    v74 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v70 + 16));
                    local_7c = 0;
                    local_80 = as_u32(as_f32((uint32_t)v74) * v2);
                    local_84 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v71)) * v3);
                    local_88 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v72)) * v4);
                    v75 = v64 * *(uint32_u *)(v65 + 8) + (uint64_t)v63;
                    v76 = *(uint64_u *)(v75 + 8);
                    v77 = *(uint64_u *)v75;
                    v78 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v75 + 16));
                    local_6c = 0;
                    local_74 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v76)) * v3);
                    local_70 = as_u32(as_f32((uint32_t)v78) * v2);
                    local_78 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v77)) * v4);
                    VTCALL(v73, 1)(a2, &local_98, v5, v62) /* likely */;
                    v79 = v62 + 1;
                    v62 = v79;
                } while ((int32_t)v62 < (int32_t)local_d8);
            } else if (v61 == 3) {
                if ((int32_t)local_d8 < 1) goto continue_b32;
                v80 = 0;
                do {
                    v81 = (void *)local_c0;
                    v82 = local_d0;
                    v83 = (int32_t)(v80 * local_d4) + local_c8;
                    v84 = (int32_t)(*(uint16_u *)v83 * v82) + (uint64_t)v81;
                    v85 = *(uint64_u *)(v84 + 16);
                    v86 = *(uint64_u *)(v84 + 8);
                    v87 = *(uint64_u *)v84;
                    local_8c = 0;
                    local_90 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v85)) * v2);
                    local_94 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v86)) * v3);
                    local_98 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v87)) * v4);
                    v88 = (int32_t)(*(uint16_u *)(v83 + 2) * v82) + (uint64_t)v81;
                    v89 = *(uint64_u *)(v88 + 8);
                    v90 = *(uint64_u *)v88;
                    v91 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v88 + 16));
                    local_7c = 0;
                    local_80 = as_u32(as_f32((uint32_t)v91) * v2);
                    local_84 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v89)) * v3);
                    local_88 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v90)) * v4);
                    v92 = *(ptr_u *)a2;
                    v93 = (int32_t)(*(uint16_u *)(v83 + 4) * v82) + (uint64_t)v81;
                    v94 = *(uint64_u *)(v93 + 8);
                    v95 = *(uint64_u *)v93;
                    v96 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v93 + 16));
                    local_6c = 0;
                    local_74 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v94)) * v3);
                    local_70 = as_u32(as_f32((uint32_t)v96) * v2);
                    local_78 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v95)) * v4);
                    VTCALL(v92, 1)(a2, &local_98, v5, v80) /* likely */;
                    v97 = v80 + 1;
                    v80 = v97;
                } while ((int32_t)v80 < (int32_t)local_d8);
            } else {
                if (v61 != 5 || (int32_t)local_d8 < 1) goto continue_b32;
                v98 = 0;
                do {
                    v99 = (void *)local_c0;
                    v100 = local_d0;
                    v101 = (int32_t)(v98 * local_d4) + local_c8;
                    v102 = (int32_t)(*(uint8_t *)v101 * v100) + (uint64_t)v99;
                    v103 = *(uint64_u *)(v102 + 16);
                    v104 = *(uint64_u *)(v102 + 8);
                    v105 = *(uint64_u *)v102;
                    local_8c = 0;
                    local_90 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v103)) * v2);
                    local_94 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v104)) * v3);
                    local_98 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v105)) * v4);
                    v106 = (int32_t)(*(uint8_t *)(v101 + 1) * v100) + (uint64_t)v99;
                    v107 = *(uint64_u *)(v106 + 8);
                    v108 = *(uint64_u *)v106;
                    v109 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v106 + 16));
                    local_7c = 0;
                    local_80 = as_u32(as_f32((uint32_t)v109) * v2);
                    local_84 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v107)) * v3);
                    local_88 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v108)) * v4);
                    v110 = *(ptr_u *)a2;
                    v111 = (int32_t)(*(uint8_t *)(v101 + 2) * v100) + (uint64_t)v99;
                    v112 = *(uint64_u *)(v111 + 8);
                    v113 = *(uint64_u *)v111;
                    v114 = v_fconvert64to32x2((uint128_t)*(uint64_u *)(v111 + 16));
                    local_6c = 0;
                    local_74 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v112)) * v3);
                    local_70 = as_u32(as_f32((uint32_t)v114) * v2);
                    local_78 = as_u32(as_f32((uint32_t)v_fconvert64to32x2(v113)) * v4);
                    VTCALL(v110, 1)(a2, &local_98, v5, v98) /* likely */;
                    v115 = v98 + 1;
                    v98 = v115;
                } while ((int32_t)v98 < (int32_t)local_d8);
            }
        }
    continue_b32:
        VCALL(a1, 5)(a1, v5) /* likely */;
        v116 = v5 + 1;
        v5 = v116;
    } while ((int32_t)v5 < (int32_t)v1);
    return;
}
