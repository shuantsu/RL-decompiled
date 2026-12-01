/* sub_14198f8a0 @ 0x14198f8a0
 * 1564 bytes, 8 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198fd3c sub_14198f760
 *   0x14198fda4 sub_14198f760
 *   0x14198fe4d (indirect)
 *   0x14198fe64 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14198f8a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14198f150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14198f8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f8a0_0) == 12, "");

struct s_14198f8a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f8a0_2) == 12, "");

struct s_14198f8a0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f8a0_3) == 28, "");

struct s_14198f8a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14198f8a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f8a0_1) == 16, "");

struct s_14198f8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f8a0_32) == 24, "");

// 0x14198f8a0 sub_14198f8a0 (1564 bytes)
// likely: the result (heuristic)
int8_t sub_14198f8a0(struct s_14198f8a0_0 *a1, struct s_14198f8a0_1 *a2, struct s_14198f8a0_2 *a3, struct s_14198f8a0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v3, *v32, *v33, *v38, *v59, *v88;
    uint32_t v2, v76, v77;
    float v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v78, v79, v81, v82, v83, v84, v85, v86, v87;
    struct s_14198f8a0_32 *v9;
    uint64_t v16, v17, v37, v75;
    uint8_t v80;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;

    v1 = (void *)a7;
    v2 = a6;
    v3 = (void *)a5;
    *(uint32_u *)v1 = 0;
    v4 = a4->f0x14_f32;
    v5 = a4->f0x10_f32;
    v6 = a4->f0x18_f32;
    v7 = v4 + v4;
    v8 = a4->f0xc_f32;
    v9 = (struct s_14198f8a0_32 *)a2->f0x8_64;
    v10 = v5 + v5;
    v11 = a4->f0x8_f32;
    v12 = v8 + v8;
    v13 = v4 * v7;
    v14 = v5 * v10;
    v15 = v4 * v10;
    v16 = v9->f0x10_64 + (uint64_t)v2 * 12;
    v17 = *(uint32_u *)v16;
    v18 = v8 * v12;
    v19 = v6 * v12;
    v20 = v5 * v12;
    v21 = v4 * v12;
    v22 = v6 * v7;
    v23 = v15 + v19;
    v24 = v6 * v10;
    local_158 = as_u32(v15 - v19);
    v25 = a4->f0x4_f32;
    v26 = as_f32(local_158);
    v27 = 1.0f - (v13 + v14);
    v28 = 1.0f - (v14 + v18);
    v29 = 1.0f - (v13 + v18);
    local_138 = as_u32(v27);
    local_144 = as_u32(v22 + v20);
    local_13c = as_u32(v28);
    local_148 = as_u32(v20 - v22);
    v30 = as_f32(local_148);
    local_140 = as_u32(v21 - v24);
    local_14c = as_u32(v24 + v21);
    v31 = a4->f0x0_f32;
    v32 = (void *)v9->f0x8_64;
    v33 = v32 + v17 * 12;
    v34 = *(float_u *)(v33 + 8);
    v35 = *(float_u *)(v33 + 4);
    v36 = *(float_u *)v33;
    v37 = *(uint32_u *)(v16 + 8);
    v38 = v32 + (uint64_t)*(uint32_u *)(v16 + 4) * 12;
    v39 = *(float_u *)(v38 + 8);
    v40 = as_f32(local_148);
    v41 = as_f32(local_144);
    v42 = as_f32(local_140);
    v43 = as_f32(local_158) * v39;
    v44 = v31 + (v27 * v36 + v30 * v35 + as_f32(local_14c) * v34);
    v45 = v11 + (as_f32(local_140) * v36 + v23 * v35 + v28 * v34);
    v46 = v25 + (as_f32(local_144) * v36 + v29 * v35 + v26 * v34);
    local_150 = as_u32(as_f32(local_14c) * v39);
    v47 = *(float_u *)v38;
    local_154 = as_u32(as_f32(local_13c) * v39);
    v48 = *(float_u *)(v38 + 4);
    v49 = as_f32(local_154);
    v50 = as_f32(local_13c);
    v51 = as_f32(local_14c);
    v52 = as_f32(local_144);
    v53 = as_f32(local_150) + (as_f32(local_138) * v47 + v40 * v48);
    local_108 = as_u32(v44);
    v54 = as_f32(local_158);
    local_104 = as_u32(v46);
    v55 = v43 + (v41 * v47 + v29 * v48) + v25;
    local_100 = as_u32(v45);
    v56 = v53 + v31;
    v57 = v49 + (v42 * v47 + v23 * v48) + v11;
    local_f8 = as_u32(v55);
    local_150 = as_u32(v56);
    local_fc = as_u32(v56);
    v58 = as_f32(local_148);
    local_154 = as_u32(v57);
    local_f4 = as_u32(v57);
    v59 = v32 + v37 * 12;
    v60 = *(float_u *)(v59 + 8);
    local_158 = as_u32(v54 * v60);
    v61 = *(float_u *)(v59 + 4);
    v62 = *(float_u *)v59;
    v63 = v55 - v46;
    v64 = as_f32(local_154) - v45;
    v65 = v51 * v60 + (as_f32(local_138) * v62 + v58 * v61) + v31;
    v66 = as_f32(local_158) + (v52 * v62 + v29 * v61) + v25;
    v67 = v50 * v60 + (as_f32(local_140) * v62 + v23 * v61);
    v68 = as_f32(local_150) - v44;
    local_f0 = as_u32(v65);
    v69 = v65 - v44;
    local_ec = as_u32(v66);
    v70 = v66 - v46;
    v71 = v67 + v11;
    local_e8 = as_u32(v71);
    v72 = v71 - v45;
    v73 = v64 * v69 - v68 * v72;
    v74 = v68 * v70 - v63 * v69;
    local_154 = as_u32(v73);
    local_150 = as_u32(v74);
    v75 = (uint64_t)&local_108;
    v76 = 0;
    for (;;) {
        v77 = v76 + 1;
        v78 = v73 + *(float_u *)(v75 + 4);
        local_134 = as_u32(v63 * v72 - v64 * v70 + *(float_u *)v75);
        v79 = v74 + *(float_u *)(v75 + 8);
        local_130 = as_u32(v78);
        local_12c = as_u32(v79);
        sub_14198f760(&local_118, v75, &local_134, (void *)&local_108 + (uint64_t)(v76 != 2 ? v77 : 0) * 12);
        if (!(as_f32(local_114) * a3->f0x4_f32 + as_f32(local_118) * a3->f0x0_f32 + as_f32(local_110) * a3->f0x8_f32 + as_f32(local_10c) >= a1->f0x8_f32)) {
            v80 = 0;
            break;
        }
        if (v77 >= 3) {
            sub_14198f760(&local_128, &local_108, &local_fc, &local_f0);
            v81 = a3->f0x4_f32;
            v82 = a3->f0x0_f32;
            v83 = as_f32(local_128);
            v84 = as_f32(local_124);
            v85 = a3->f0x8_f32;
            v86 = as_f32(local_120);
            v87 = a1->f0x8_f32;
            if (!(v82 * v83 + v81 * v84 + v85 * v86 + as_f32(local_11c) - v87 > 0.0f)) {
                v88 = *(ptr_u *)v3;
                local_134 = as_u32(v82 - v83 * v87);
                local_130 = as_u32(v81 - v84 * v87);
                local_12c = as_u32(v85 - v86 * v87);
                VTCALL(v88, 0)(v3, &local_134, &local_128, &local_f0, 0, v2) /* likely */;
                *(uint32_u *)v1 = 1;
            }
            return 1;
        }
        v75 = v75 + 12;
        v76 = v77;
        v73 = as_f32(local_154);
        v74 = as_f32(local_150);
    }
    return v80;
}
