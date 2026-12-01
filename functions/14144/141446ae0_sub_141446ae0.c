/* sub_141446ae0 @ 0x141446ae0
 * 1661 bytes, 29 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141446b2d (indirect)
 *   0x141446b53 (indirect)
 *   0x141446b73 (indirect)
 *   0x141446b93 (indirect)
 *   0x141446bc8 (indirect)
 *   0x141446bd9 (indirect)
 *   0x141446bff sub_141448110
 *   0x141446c10 (indirect)
 *   0x141446c1c (indirect)
 *   0x141446c2c (indirect)
 *   0x141446cc8 (indirect)
 *   0x141446d0f (indirect)
 *   0x141446e43 (indirect)
 *   0x141446e85 (indirect)
 *   0x14144701c (indirect)
 *   0x1414470e5 (indirect)
 *   0x1414470f7 (indirect)
 *   0x141447105 (indirect)
 *   0x141447144 (indirect)
 *   0x14144714e __security_check_cookie
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200eb30 slot 6, class_14200ebc8 slot 6, class_14200ec20 slot 6, class_14200ec80 slot 6, class_14200ecd8 slot 6, class_14200eef0 slot 6, class_14200ef88 slot 6, class_14200f0e0 slot 6, … (9 in all)
 * vtable slots:
 *   slot 6 of 0x14200eb30 vtable_14200eb30 [code]
 *   slot 6 of 0x14200ebc8 vtable_14200ebc8 [code]
 *   slot 6 of 0x14200ec20 vtable_14200ec20 [code]
 *   slot 6 of 0x14200ec80 vtable_14200ec80 [code]
 *   slot 6 of 0x14200ecd8 vtable_14200ecd8 [code]
 *   slot 6 of 0x14200eef0 vtable_14200eef0 [code]
 *   slot 6 of 0x14200ef88 vtable_14200ef88 [code]
 *   slot 6 of 0x14200f0e0 vtable_14200f0e0 [code]
 *   slot 6 of 0x14200f138 vtable_14200f138 [code]
 * interface:
 *   signature: void sub_141446ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141446ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446ae0_0) == 24, "");

struct s_141446ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446ae0_1) == 16, "");

struct s_141448110_2; /* likely: accessed elsewhere (types.h) */

struct s_141448110_1; /* likely: accessed elsewhere (types.h) */

struct s_141446ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446ae0_32) == 16, "");

struct s_141446ae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446ae0_33) == 64, "");

struct s_141446ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446ae0_34) == 56, "");

struct s_141446ae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446ae0_35) == 64, "");

// 0x141446ae0 sub_141446ae0 (1661 bytes)
// likely: that there is no result (heuristic)
void sub_141446ae0(struct s_141446ae0_0 *a1, struct s_141446ae0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v9, *v11, *v13, *v14, *v16, *v34, *v35, *v57, *v80, *v93, *v94, *v99;
    uint64_t v5, v6, v7, v8, v10, v12, v17, v37, v38, v43, v44, v45, v46, v51, v53, v56, v100;
    struct s_141448110_2 *v15;
    uint8_t v18, v19;
    struct s_141446ae0_32 *v20;
    struct s_141446ae0_33 *v21;
    uint32_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v39, v40, v41, v42, v58, v59,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    float v36, v54, v55, v60, v61, v73, v74, v75, v76, v77, v78, v79, v81, v82, v83, v85, v86, v90, v91,
        v92, v95, v96;
    struct s_141446ae0_34 *v47;
    uint128_t v48, v49, v50, v52, v84, v87, v89, v97, v98;
    struct s_141446ae0_35 *v72;
    int64_t v88;
    uint8_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_108[24];
    uint64_t local_f0;
    uint8_t local_d8[8];
    uint8_t local_d0[4];
    uint8_t local_cc[84];

    v1 = (void *)a2->f0x8_64;
    v2 = *(ptr_u *)v1;
    local_198 = (uint64_t)a2;
    v3 = (void *)VTCALL(v2, 58)(v1) /* likely */;
    v4 = (void *)a1->f0x0_64;
    local_138 = 0;
    local_130 = 0;
    local_128 = 0;
    VTCALL(v4, 8)(a1, &local_138, &local_120) /* likely */;
    v5 = 0;
    v6 = 3;
    do {
        v7 = (uint64_t)local_d8 + v5;
        v8 = v7 - 96;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = VCALL(v9, 26)(v9) /* likely */;
        }
        v11 = *(ptr_u *)v8;
        *(uint64_u *)(v7 - 24) = v10;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = VCALL(v11, 21)(v11, v3) /* likely */;
        }
        *(uint64_u *)(v7 - 48) = v12;
        v5 = v5 + 8;
        v6 = v6 - 1;
    } while (v6 != 0);
    v13 = (void *)a1->f0x8_64;
    v14 = (void *)a1->f0x10_64;
    *(uint128_u *)local_168 = 0;
    v15 = (struct s_141448110_2 *)VCALL(v13, 5)(v13, &local_1a0) /* likely */;
    sub_141448110(a1, VCALL(v14, 5)(v14, local_188) /* likely */, v15, (void *)a1 + 24, local_168, local_190);
    v16 = *(ptr_u *)v3;
    v17 = VTCALL(v16, 13)(v3) /* likely */;
    v18 = (uint8_t)VTCALL(v16, 4)(v3, (uint32_t)v17, 1152) /* likely */;
    v19 = (uint8_t)VCALL(a1, 10)(a1) /* likely */;
    local_1a8 = v19;
    if (v19 == 0) {
        v20 = (struct s_141446ae0_32 *)local_198;
        v21 = NULL;
    } else {
        v22 = *(uint32_u *)&local_168[8] - *(uint32_u *)local_168;
        v23 = *(uint32_u *)&local_168[12] - *(uint32_u *)&local_168[4];
        local_1a0 = v22;
        local_19c = v23;
        if (v18 == 0) {
            v24 = v22 - 1;
            v25 = v24 | (v24 >> 1);
            v26 = v25 | (v25 >> 2);
            v27 = v26 | (v26 >> 4);
            v28 = v27 | (v27 >> 8);
            v29 = v23 - 1;
            local_1a0 = ((v28 >> 16) | v28) + 1;
            v30 = v29 | (v29 >> 1);
            v31 = v30 | (v30 >> 2);
            v32 = v31 | (v31 >> 4);
            v33 = v32 | (v32 >> 8);
            local_19c = ((v33 >> 16) | v33) + 1;
        }
        v20 = (struct s_141446ae0_32 *)local_198;
        v34 = (void *)v20->f0x8_64;
        v21 = (struct s_141446ae0_33 *)VCALL(v34, 22)(v34, &local_1a0, 0) /* likely */;
        v35 = (void *)v20->f0x8_64;
        *(uint64_u *)local_188 = 0;
        v36 = (float)(int64_t)(uint64_t)local_19c;
        *(float_u *)&local_188[8] = (float)(int64_t)(uint64_t)local_1a0;
        *(float_u *)&local_188[12] = v36;
        VCALL(v35, 24)(v35, local_188, v21, 2) /* likely */;
    }
    v37 = (uint64_t)local_d0;
    v38 = 3;
    do {
        *(uint64_u *)(v37 - 8) = 0x3f800000;
        *(uint64_u *)v37 = 0;
        *(uint32_u *)(v37 + 8) = 0;
        *(uint64_u *)(v37 + 12) = 0x3f800000;
        *(uint32_u *)(v37 + 20) = 0;
        v37 = v37 + 32;
        v38 = v38 - 1;
    } while (v38 != 0);
    v39 = *(uint32_u *)&local_168[12];
    v40 = *(uint32_u *)&local_168[8];
    v41 = *(uint32_u *)&local_168[4];
    v42 = *(uint32_u *)local_168;
    v43 = 0;
    v44 = (uint64_t)local_cc;
    v45 = 3;
    do {
        v46 = (uint64_t)local_d8 + v43;
        v47 = *(ptr_u *)(v46 - 48);
        if (v47 != NULL) {
            v48 = v_sitof32x4((uint128_t)(v40 - v42));
            v49 = insert128(v48, as_u32(as_f32((uint32_t)v48) / (float)(int64_t)(uint64_t)v47->f0x30_32), 0, 32);
            v50 = v_sitof32x4((uint128_t)(v39 - v41));
            v51 = v44 - 12;
            v52 = insert128(v50, as_u32(as_f32((uint32_t)v50) / (float)(int64_t)(uint64_t)v47->f0x34_32), 0, 32);
            *(uint128_u *)v51 = v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 4, 4), *(uint128_u *)v51);
            v53 = v44 + 4;
            v54 = *(float_u *)(v46 - 72);
            *(uint128_u *)v53 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 4, 4), *(uint128_u *)v53);
            v55 = *(float_u *)(v46 - 68) / (float)(int64_t)(uint64_t)v47->f0x34_32;
            *(float_u *)v44 = v54 / (float)(int64_t)(uint64_t)v47->f0x30_32 + *(float_u *)v44;
            v56 = v44 + 16;
            *(float_u *)v56 = v55 + *(float_u *)v56;
        }
        v43 = v43 + 8;
        v44 = v44 + 32;
        v45 = v45 - 1;
    } while (v45 != 0);
    VCALL(a1, 9)(a1, v20, local_108, local_d8) /* likely */;
    if (local_1a8 != 0) {
        v57 = (void *)v20->f0x8_64;
        VCALL(v57, 25)(v57, 2) /* likely */;
        v58 = *(uint32_u *)&local_168[8] - *(uint32_u *)local_168;
        v59 = *(uint32_u *)&local_168[12] - *(uint32_u *)&local_168[4];
        *(uint64_u *)local_188 = 0x3f800000;
        *(uint64_u *)&local_188[8] = 0;
        *(uint64_u *)local_178 = 0x3f80000000000000;
        *(uint64_u *)&local_178[8] = 0;
        local_158 = 0x3f800000;
        local_148 = 0x3f80000000000000;
        v60 = as_f32((uint32_t)v_sitof32x4((uint128_t)v58));
        v61 = as_f32((uint32_t)v_sitof32x4((uint128_t)v59));
        if (v18 == 0) {
            v62 = (uint32_t)f32_to_i64_trunc(v60) - 1;
            v63 = v62 | (v62 >> 1);
            v64 = v63 | (v63 >> 2);
            v65 = v64 | (v64 >> 4);
            v66 = v65 | (v65 >> 8);
            v67 = (uint32_t)f32_to_i64_trunc(v61) - 1;
            v68 = v67 | (v67 >> 1);
            v69 = v68 | (v68 >> 2);
            v70 = v69 | (v69 >> 4);
            v71 = v70 | (v70 >> 8);
            v60 = (float)(int64_t)(uint64_t)(((v66 >> 16) | v66) + 1);
            v61 = (float)(int64_t)(uint64_t)(((v71 >> 16) | v71) + 1);
        }
        v72 = (struct s_141446ae0_35 *)local_f0;
        v73 = (float)(int64_t)(uint64_t)(v72->f0x3c_32 - v72->f0x34_32);
        v74 = v60 / (float)(int64_t)(uint64_t)(v72->f0x38_32 - v72->f0x30_32);
        v75 = as_f32(local_11c);
        *(float_u *)local_188 = v74;
        v76 = v61 / v73;
        v77 = as_f32(local_120);
        *(float_u *)&local_178[4] = v76;
        v78 = v76 * 0.0f;
        v79 = v74 * 0.0f;
        *(float_u *)&local_178[12] = v78;
        *(float_u *)local_178 = v78;
        *(float_u *)&local_188[12] = v79;
        *(float_u *)&local_178[8] = v78;
        *(float_u *)&local_188[4] = v79;
        *(float_u *)&local_188[8] = v79;
        v80 = (void *)v20->f0x8_64;
        v81 = (float)(int64_t)(uint64_t)(v72->f0x38_32 - v72->f0x30_32) * 0.5f;
        v82 = (float)(int64_t)(uint64_t)(v72->f0x3c_32 - v72->f0x34_32) * 0.5f;
        v83 = v78 + (v75 - v82) / (float)(int64_t)(uint64_t)(v72->f0x3c_32 - v72->f0x34_32);
        *(float_u *)&local_188[12] = v79 + (v77 - v81) / (float)(int64_t)(uint64_t)(v72->f0x38_32 - v72->f0x30_32);
        *(float_u *)&local_178[12] = v83;
        v84 = VCALL(v80, 68)(v80, v72, v81, v82) /* likely */;
        v85 = *(float_u *)local_188;
        v86 = *(float_u *)&local_188[4];
        v87 = *(uint128_u *)local_178;
        v88 = v21->f0x28_32;
        v89 = insert128(v84, as_u32(as_f32((uint32_t)v84) * 2.0f), 0, 32);
        *(float_u *)local_188 = v85 + v85;
        v90 = *(float_u *)&local_188[8];
        *(float_u *)&local_188[4] = v86 + v86;
        v91 = *(float_u *)&local_188[12];
        *(float_u *)&local_188[8] = v90 + v90;
        *(float_u *)&local_188[12] = v91 + v91;
        *(uint128_u *)local_178 = v_fmul32x4(v87, v_shuffle32x4(v89, v89, 0, 0, 4, 4));
        v92 = (float)(int64_t)(uint64_t)v21->f0x2c_32;
        v93 = (void *)v20->f0x8_64;
        v94 = (void *)v21->f0x0_64;
        v95 = (float)(int64_t)(uint64_t)(v21->f0x38_32 - v21->f0x30_32) / (float)v88;
        v96 = (float)(int64_t)(uint64_t)(v21->f0x3c_32 - v21->f0x34_32) / v92;
        v97 = ((uint128_t)as_u32(v95) << 96) | (((uint128_t)as_u32(v95) << 64) | (((uint64_t)as_u32(v95) << 32) | as_u32(v95)));
        v98 = ((uint128_t)as_u32(v96) << 96) | (((uint128_t)as_u32(v96) << 64) | (((uint64_t)as_u32(v96) << 32) | as_u32(v96)));
        local_158 = v_fmul32x4(local_158, v97);
        local_148 = v_fmul32x4(local_148, v98);
        v99 = *(ptr_u *)v93;
        v100 = VTCALL(v94, 3)(v21, v92, v97, v98) /* likely */;
        VTCALL(v99, 55)(v93, v100, local_188, &local_158) /* likely */;
        VCALL(v21, 5)(v21, 0) /* likely */;
    }
    if (v21 != NULL) {
        VCALL(v21, 2)(v21) /* likely */;
    }
    return;
}
