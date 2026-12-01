/* sub_14028bfd0 @ 0x14028bfd0
 * 2037 bytes, 36 blocks, 433 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028c126 sqrtf (import)
 *   0x14028c46c (indirect)
 *   0x14028c4a6 (indirect)
 *   0x14028c612 (indirect)
 *   0x14028c6c6 sqrtf (import)
 *   0x14028c722 sqrtf (import)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14028bfd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028bfd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14028bfd0_33 * */
    uint64_t f0x10_64; /* struct s_14028bfd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028bfd0_0) == 24, "");

struct s_14028bfd0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028bfd0_3) == 16, "");

struct s_14028bfd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028bfd0_1) == 12, "");

struct s_14028bfd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028bfd0_32) == 124, "");

struct s_14028bfd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028bfd0_33) == 52, "");

// 0x14028bfd0 sub_14028bfd0 (2037 bytes)
// likely: the result (heuristic)
int8_t sub_14028bfd0(struct s_14028bfd0_0 *a1, struct s_14028bfd0_1 *a2, void *a3, struct s_14028bfd0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14028bfd0_32 *v1, *v63, *v85;
    float v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v60, v61, v62, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v77, v78, v79, v80, v81, v82, v83, v84, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v98, v99, v100;
    struct s_14028bfd0_33 *v6;
    uint128_t v19, v30, v42, v74, v75, v76, v96, v97, v101, v102;
    void *v57, *v103;
    uint32_t v58;
    uint8_t v59;
    int32_t v86;
    uint32_t local_138;
    uint8_t local_128[16];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_14028bfd0_32 *)a1->f0x10_64;
    v2 = v1->f0x78_f32 - v1->f0x58_f32;
    v3 = v1->f0x60_f32;
    v4 = v1->f0x68_f32 - v1->f0x58_f32;
    v5 = v1->f0x54_f32;
    v6 = (struct s_14028bfd0_33 *)a1->f0x8_64;
    v7 = v1->f0x74_f32 - v5;
    v8 = v1->f0x50_f32;
    v9 = v1->f0x64_f32 - v5;
    v10 = v1->f0x70_f32 - v8;
    shadow_1 = as_u32(v4);
    v11 = v3 - v8;
    *(uint32_u *)&local_e8[12] = 0;
    v12 = v6->f0x30_f32 * v6->f0x20_f32;
    local_108 = as_u32(v12);
    v13 = v12 + as_f32(a7);
    v14 = v2 * v9 - v7 * v4;
    v15 = v10 * v4 - v2 * v11;
    local_138 = as_u32(v13);
    local_118 = as_u32(v11);
    v16 = v7 * v11 - v10 * v9;
    local_114 = as_u32(v9);
    v17 = v16 * v16;
    v18 = v15 * v15 + v14 * v14 + v17;
    if (0.0f > v18) {
        v19 = sqrtf(v18, v17, v18, v11, /*out rax*/ &v6) /* likely */;
        v20 = as_f32((uint32_t)v19);
        v13 = as_f32(local_138);
    } else {
        v20 = f32_sqrt(v18);
    }
    v21 = a2->f0x0_f32;
    v22 = a2->f0x4_f32;
    v23 = a2->f0x8_f32;
    v24 = 1.0f / v20;
    v25 = v24 * v15;
    v26 = v24 * v14;
    shadow_0 = as_u32(v25);
    *(float_u *)&local_e8[4] = v25;
    v27 = v24 * v16;
    local_10c = as_u32(v26);
    *(float_u *)local_e8 = v26;
    local_110 = as_u32(v27);
    v28 = v1->f0x58_f32;
    *(float_u *)&local_e8[8] = v27;
    v29 = (v21 - v8) * v26 + (v22 - v5) * v25 + (v23 - v28) * v27;
    local_104 = as_u32(v29);
    if (0.0f > v29) {
        return 0;
    }
    if (!(v13 > v29)) {
        return 0;
    }
    v30 = *(uint128_u *)a2;
    v31 = v1->f0x74_f32;
    v32 = v1->f0x70_f32;
    v33 = v8 - v32;
    v34 = v31 - v1->f0x64_f32;
    v35 = v1->f0x54_f32 - v31;
    v36 = as_f32(shadow_0);
    v37 = v32 - v1->f0x60_f32;
    v38 = v1->f0x78_f32 - v1->f0x68_f32;
    v39 = v28 - v1->f0x78_f32;
    v40 = v36 * as_f32(local_118);
    v41 = v27 * as_f32(local_118);
    a7 = as_u32((v27 * as_f32(local_114) - v36 * as_f32(shadow_1)) * (as_f32((uint32_t)v30) - v1->f0x50_f32));
    v42 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
    v43 = as_f32((uint32_t)v42) - v1->f0x64_f32;
    a7 = as_u32(as_f32(a7) + (v26 * as_f32(shadow_1) - v41) * (as_f32((uint32_t)v42) - v1->f0x54_f32));
    v44 = as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6));
    v45 = v38 * as_f32(local_10c);
    v46 = v38 * as_f32(shadow_0);
    a7 = as_u32(as_f32(a7) + (v40 - v26 * as_f32(local_114)) * (v44 - v1->f0x58_f32));
    v47 = as_f32((uint32_t)v30) - v1->f0x60_f32;
    v48 = as_f32(local_110);
    shadow_1 = as_u32((v45 - v37 * as_f32(local_110)) * v43);
    v49 = v44 - v1->f0x68_f32;
    v50 = as_f32(local_10c);
    shadow_1 = as_u32(as_f32(shadow_1) + (v34 * v48 - v46) * v47);
    v51 = as_f32(shadow_0);
    v52 = as_f32(shadow_1) + (v37 * v51 - v34 * v50) * v49;
    v53 = as_f32((uint32_t)v42) - v1->f0x74_f32;
    v54 = as_f32(a7);
    v55 = (v39 * v50 - v33 * v48) * v53 + (v35 * v48 - v39 * v51) * (as_f32((uint32_t)v30) - v1->f0x70_f32) + (v33 * v51 - v35 * v50) * (v44 - v1->f0x78_f32);
    if ((!(v54 > 0.0f) || !(v52 > 0.0f) || !(v55 > 0.0f)) && (!(0.0f >= v54) || !(0.0f >= v52) || !(0.0f >= v55))) {
        v56 = as_f32(local_138);
        v57 = (void *)v1->f0x0_64;
        a7 = as_u32(v56 * v56);
        v6 = (struct s_14028bfd0_33 *)VTCALL(v57, 25)(v1, v56, v50, insert128(v42, as_u32(v53), 0, 32)) /* likely */;
        if ((int32_t)(uint64_t)v6 < 1) {
            return 0;
        }
        v58 = 0;
        v59 = 0;
        v60 = *(float_u *)local_128;
        v61 = *(float_u *)&local_128[4];
        v62 = *(float_u *)&local_128[8];
        do {
            v63 = (struct s_14028bfd0_32 *)a1->f0x10_64;
            VCALL(v63, 26)(v63, v58, &local_f8, &local_d8) /* likely */;
            v64 = as_f32(local_f8);
            v65 = as_f32(local_f4);
            v66 = as_f32(local_d8) - v64;
            v67 = as_f32(local_d4) - v65;
            v68 = a2->f0x0_f32 - v64;
            v69 = a2->f0x4_f32 - v65;
            v70 = as_f32(local_d0) - as_f32(local_f0);
            v71 = a2->f0x8_f32 - as_f32(local_f0);
            v72 = v70 * v71;
            v73 = v67 * v69 + v66 * v68 + v72;
            if (!(v73 > 0.0f)) {
                v74 = (uint128_t)as_u32(v69);
                v75 = 0;
                v76 = (uint128_t)as_u32(v72);
            } else {
                v77 = v70 * v70;
                v78 = v67 * v67 + v66 * v66 + v77;
                if (!(v78 > v73)) {
                    v74 = (uint128_t)as_u32(v69 - v67);
                    v68 = v68 - v66;
                    v71 = v71 - v70;
                    v75 = 0x3f800000;
                    v76 = (uint128_t)as_u32(v77);
                } else {
                    v79 = v73 / v78;
                    v80 = v79 * v67;
                    v74 = (uint128_t)as_u32(v69 - v80);
                    v68 = v68 - v79 * v66;
                    v71 = v71 - v79 * v70;
                    v75 = (uint128_t)as_u32(v79);
                    v76 = (uint128_t)as_u32(v80);
                }
            }
            v81 = v66 * as_f32((uint32_t)v75) + v64;
            v82 = as_f32((uint32_t)v74) * as_f32((uint32_t)v74) + v68 * v68 + v71 * v71;
            v83 = v67 * as_f32((uint32_t)v75) + v65;
            v84 = v70 * as_f32((uint32_t)v75) + as_f32(local_f0);
            if (as_f32(a7) > v82) {
                *(float_u *)local_128 = v81;
                *(float_u *)&local_128[4] = v83;
                *(float_u *)&local_128[8] = v84;
                a7 = as_u32(v82);
                *(uint32_u *)&local_128[12] = 0;
                v59 = 1;
                v60 = v81;
                v61 = v83;
                v62 = v84;
            }
            v85 = (struct s_14028bfd0_32 *)a1->f0x10_64;
            v86 = v58 + 1;
            v6 = (struct s_14028bfd0_33 *)VCALL(v85, 25)(v85, v76, insert128(v74, as_u32(v82), 0, 32), v75) /* likely */;
            v58 = v86;
        } while ((int32_t)v58 < (int32_t)(uint64_t)v6);
        if (v59 == 0) {
            return 0;
        }
    } else {
        v87 = as_f32(local_104);
        *(uint32_u *)&local_128[12] = 0;
        v60 = v21 - v50 * v87;
        v61 = v22 - v51 * v87;
        v62 = v23 - v48 * v87;
        *(float_u *)local_128 = v60;
        *(float_u *)&local_128[4] = v61;
        *(float_u *)&local_128[8] = v62;
    }
    v88 = a2->f0x0_f32 - v60;
    v89 = a2->f0x4_f32 - v61;
    v90 = a2->f0x8_f32 - v62;
    v91 = v88 * v88;
    v92 = v89 * v89;
    v93 = v90 * v90;
    v94 = as_f32(local_138);
    v95 = v92 + v91 + v93;
    if (!(v94 * v94 > v95)) {
        return 0;
    }
    if (!(v95 > 1.1920929e-7f)) {
        v96 = *(uint128_u *)local_128;
        *(uint128_u *)a4 = *(uint128_u *)local_e8;
        v97 = local_108;
        *(uint128_u *)a3 = v96;
    } else {
        a4->f0xc_32 = 0;
        v98 = v91 + v92 + v93;
        if (0.0f > v98) {
            v99 = as_f32((uint32_t)sqrtf(v98, v93) /* likely */);
        } else {
            v99 = f32_sqrt(v98);
        }
        v100 = 1.0f / v99;
        a4->f0x0_f32 = v100 * v88;
        v101 = *(uint128_u *)local_128;
        a4->f0x4_f32 = v89 * v100;
        a4->f0x8_f32 = v90 * v100;
        *(uint128_u *)a3 = v101;
        if (0.0f > v95) {
            v102 = sqrtf(v95, 0.0) /* likely */;
            v97 = (uint128_t)as_u32(as_f32(local_108) - as_f32((uint32_t)v102));
        } else {
            v97 = (uint128_t)as_u32(as_f32(local_108) - f32_sqrt(v95));
        }
    }
    v103 = (void *)a5;
    *(uint32_u *)v103 = v97 ^ u128(0x8000000080000000, 0x8000000080000000);
    return 1;
}
