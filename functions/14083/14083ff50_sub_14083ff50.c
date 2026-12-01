/* sub_14083ff50 @ 0x14083ff50
 * 1918 bytes, 1 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083ffc2 sub_1402d2e70
 *   0x1408400e2 (indirect)
 *   0x1408400f4 sub_1402d2e70
 *   0x140840252 (indirect)
 *   0x140840264 sub_1402d2e70
 *   0x1408403c6 (indirect)
 *   0x1408403d8 sub_1402d2e70
 *   0x140840527 (indirect)
 *   0x140840539 sub_1402d2e70
 *   0x140840686 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14083ff50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083ff50_1 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083ff50_1) == 60, "");

// 0x14083ff50 sub_14083ff50 (1918 bytes)
// likely: that there is no result (heuristic)
void sub_14083ff50(void *a1, struct s_14083ff50_1 *a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v16, v35, v54, v71;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86;
    uint8_t v5;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_2 = a3;
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_e0, &shadow_2);
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = a6;
    v6 = a2->f0x10_f32 * 0.0f;
    v7 = a2->f0x20_f32 * 0.0f;
    v8 = a2->f0x14_f32 * 0.0f;
    v9 = a2->f0x18_f32 * 0.0f;
    v10 = a2->f0x24_f32 * 0.0f;
    v11 = a2->f0x28_f32 * 0.0f;
    v12 = v3 * 0.0f + v8 + v10 + a2->f0x34_f32;
    v13 = v2 * a4 + v6 + v7 + a2->f0x30_f32;
    local_f8 = as_u32(v2 * 0.0f + v6 + v7 + a2->f0x30_f32);
    v14 = v3 * a4 + v8 + v10 + a2->f0x34_f32;
    local_f4 = as_u32(v12);
    local_ec = as_u32(v13);
    local_e8 = as_u32(v14);
    v15 = v4 * a4 + v9 + v11 + a2->f0x38_f32;
    local_f0 = as_u32(v4 * 0.0f + v9 + v11 + a2->f0x38_f32);
    local_e4 = as_u32(v15);
    ((fn_t)v1)(a1, &local_ec, &local_f8, local_e0, v5, 0) /* likely */;
    v16 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_e0, &shadow_2);
    v17 = as_f32(a5);
    v18 = a2->f0x10_f32;
    v19 = a4 - v17;
    v20 = a2->f0x0_f32;
    v21 = a2->f0x20_f32;
    v22 = a2->f0x14_f32;
    v23 = a2->f0x4_f32;
    v24 = a2->f0x24_f32;
    v25 = a2->f0x18_f32;
    v26 = a2->f0x8_f32;
    v27 = a2->f0x28_f32;
    shadow_0 = as_u32(v19);
    v28 = v25 * as_f32(a5);
    v29 = v22 * as_f32(a5) + v23 * as_f32(shadow_0) + v24 * as_f32(a5);
    v30 = v27 * as_f32(a5);
    local_ec = as_u32(v18 * v17 + v20 * v19 + v21 * v17 + a2->f0x30_f32);
    v31 = as_f32(shadow_0) * v26 + v28;
    local_e8 = as_u32(v29 + a2->f0x34_f32);
    v32 = as_f32(shadow_3);
    local_e4 = as_u32(v31 + v30 + a2->f0x38_f32);
    v33 = v23 * v32 + v22 * 0.0f + v24 * 0.0f + a2->f0x34_f32;
    v34 = v26 * v32 + v25 * 0.0f + v27 * 0.0f + a2->f0x38_f32;
    local_f8 = as_u32(v20 * v32 + v18 * 0.0f + v21 * 0.0f + a2->f0x30_f32);
    local_f4 = as_u32(v33);
    local_f0 = as_u32(v34);
    ((fn_t)v16)(a1, &local_f8, &local_ec, local_e0, v5, 0) /* likely */;
    v35 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_e0, &shadow_2);
    v36 = as_f32(a5);
    v37 = as_f32(as_u32(v36) ^ 0x80000000);
    shadow_1 = as_u32(v37);
    v38 = a2->f0x10_f32;
    v39 = a2->f0x0_f32;
    v40 = a2->f0x20_f32;
    v41 = a2->f0x14_f32;
    v42 = a2->f0x4_f32;
    v43 = a2->f0x24_f32;
    v44 = a2->f0x18_f32;
    v45 = a2->f0x8_f32;
    v46 = a2->f0x28_f32;
    v47 = v41 * as_f32(a5);
    v48 = as_f32(shadow_1) * v43;
    local_ec = as_u32(v38 * v36 + v39 * as_f32(shadow_0) + v40 * v37 + a2->f0x30_f32);
    v49 = as_f32(shadow_0);
    v50 = as_f32(shadow_3);
    v51 = v49 * v45 + v44 * as_f32(a5) + as_f32(shadow_1) * v46 + a2->f0x38_f32;
    local_e8 = as_u32(v47 + v42 * v49 + v48 + a2->f0x34_f32);
    local_e4 = as_u32(v51);
    v52 = v42 * v50 + v41 * 0.0f + v43 * 0.0f + a2->f0x34_f32;
    v53 = v45 * v50 + v44 * 0.0f + v46 * 0.0f + a2->f0x38_f32;
    local_f8 = as_u32(v39 * v50 + v38 * 0.0f + v40 * 0.0f + a2->f0x30_f32);
    local_f4 = as_u32(v52);
    local_f0 = as_u32(v53);
    ((fn_t)v35)(a1, &local_f8, &local_ec, local_e0, v5, 0) /* likely */;
    v54 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_e0, &shadow_2);
    v55 = a2->f0x10_f32;
    v56 = a2->f0x20_f32;
    v57 = a2->f0x0_f32;
    v58 = a2->f0x14_f32;
    v59 = a2->f0x4_f32;
    v60 = a2->f0x24_f32;
    v61 = a2->f0x18_f32;
    v62 = a2->f0x8_f32;
    v63 = a2->f0x28_f32;
    v64 = v59 * as_f32(shadow_0);
    v65 = v60 * as_f32(a5);
    local_ec = as_u32(v55 * as_f32(shadow_1) + v57 * as_f32(shadow_0) + v56 * as_f32(a5) + a2->f0x30_f32);
    v66 = as_f32(shadow_1);
    v67 = as_f32(shadow_3);
    v68 = v66 * v61 + as_f32(shadow_0) * v62 + v63 * as_f32(a5) + a2->f0x38_f32;
    local_e8 = as_u32(v58 * v66 + v64 + v65 + a2->f0x34_f32);
    local_e4 = as_u32(v68);
    v69 = v59 * v67 + v58 * 0.0f + v60 * 0.0f + a2->f0x34_f32;
    v70 = v62 * v67 + v61 * 0.0f + v63 * 0.0f + a2->f0x38_f32;
    local_f8 = as_u32(v57 * v67 + v55 * 0.0f + v56 * 0.0f + a2->f0x30_f32);
    local_f4 = as_u32(v69);
    local_f0 = as_u32(v70);
    ((fn_t)v54)(a1, &local_f8, &local_ec, local_e0, v5, 0) /* likely */;
    v71 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    sub_1402d2e70(local_e0, &shadow_2);
    v72 = a2->f0x10_f32;
    v73 = a2->f0x0_f32;
    v74 = a2->f0x20_f32;
    v75 = a2->f0x14_f32;
    v76 = a2->f0x4_f32;
    v77 = a2->f0x24_f32;
    v78 = a2->f0x18_f32;
    v79 = a2->f0x8_f32;
    v80 = a2->f0x28_f32;
    v81 = v76 * as_f32(shadow_0);
    local_ec = as_u32(v72 * as_f32(shadow_1) + v73 * as_f32(shadow_0) + v74 * as_f32(shadow_1) + a2->f0x30_f32);
    v82 = as_f32(shadow_1);
    v83 = v82 * v78 + as_f32(shadow_0) * v79 + v82 * v80 + a2->f0x38_f32;
    local_e8 = as_u32(v75 * v82 + v81 + v82 * v77 + a2->f0x34_f32);
    local_e4 = as_u32(v83);
    v84 = as_f32(shadow_3);
    v85 = v76 * v84 + v75 * 0.0f + v77 * 0.0f + a2->f0x34_f32;
    v86 = v79 * v84 + v78 * 0.0f + v80 * 0.0f + a2->f0x38_f32;
    local_f8 = as_u32(v73 * v84 + v72 * 0.0f + v74 * 0.0f + a2->f0x30_f32);
    local_f4 = as_u32(v85);
    local_f0 = as_u32(v86);
    ((fn_t)v71)(a1, &local_f8, &local_ec, local_e0, v5, 0) /* likely */;
    return;
}
