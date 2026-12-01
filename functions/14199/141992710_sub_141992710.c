/* sub_141992710 @ 0x141992710
 * 1942 bytes, 8 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141992e2d (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141992710(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141992710_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992710_3) == 28, "");

struct s_141992710_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992710_2) == 28, "");

struct s_141992710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141992710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992710_1) == 16, "");

struct s_141992710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992710_32) == 88, "");

struct s_141992710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992710_33) == 24, "");

// 0x141992710 sub_141992710 (1942 bytes)
// likely: the result (heuristic)
int8_t sub_141992710(uint64_t a1, struct s_141992710_1 *a2, struct s_141992710_2 *a3, struct s_141992710_3 *a4, uint64_t a5)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60,
        v61, v66, v67, v68, v69, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85;
    uint32_t v2, v63, v71;
    struct s_141992710_32 *v58;
    struct s_141992710_33 *v62;
    void *v64, *v70, *v78;
    uint8_t v65;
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
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a4->f0x18_f32;
    v2 = a3->f0x14_32;
    v3 = a3->f0x18_f32;
    v4 = as_f32(a3->f0x10_32 ^ 0x80000000);
    v5 = as_f32(a3->f0xc_32 ^ 0x80000000);
    shadow_2 = as_u32(v4 * v1);
    v6 = as_f32(v2 ^ 0x80000000);
    shadow_1 = as_u32(v1 * v6);
    v7 = a4->f0xc_f32;
    v8 = a4->f0x10_f32;
    v9 = a4->f0x14_f32;
    local_124 = as_u32(v1 * v5 + (v9 * v4 - v8 * v6 + v7 * v3));
    shadow_2 = as_u32(as_f32(shadow_2) + (v7 * v6 - v9 * v5 + v8 * v3));
    v10 = v3 * v1 - (v7 * v5 + v8 * v4 + v9 * v6);
    shadow_1 = as_u32(as_f32(shadow_1) + (v8 * v5 - v7 * v4 + v9 * v3));
    v11 = a3->f0x0_f32;
    v12 = a4->f0x4_f32;
    v13 = a4->f0x0_f32 - v11;
    local_ec = as_u32(v11);
    v14 = a3->f0x4_f32;
    v15 = v12 - v14;
    local_e8 = as_u32(v14);
    shadow_3 = as_u32(v15);
    v16 = a3->f0x8_f32;
    local_e4 = as_u32(v16);
    v17 = a4->f0x8_f32 - v16;
    local_128 = as_u32(v17);
    v18 = v13 * v5 + v15 * v4 + v17 * v6;
    v19 = v3 * 2.0f * v3 - 1.0f;
    v20 = as_f32(local_124);
    v21 = v20 + v20;
    v22 = as_f32(local_128) * v19 + v3 * (v15 * v5 - v13 * v4) * 2.0f + v18 * v6 * 2.0f;
    v23 = as_f32(shadow_3) * v19 + v3 * (v13 * v6 - v17 * v5) * 2.0f + v18 * v4 * 2.0f;
    local_128 = as_u32(v13 * v19 + v3 * (v17 * v4 - v15 * v6) * 2.0f + v18 * v5 * 2.0f);
    v24 = as_f32(shadow_1);
    v25 = as_f32(shadow_2);
    v26 = v20 * v21;
    v27 = v25 + v25;
    v28 = v10 * v21;
    v29 = v24 + v24;
    v30 = v25 * v21;
    v31 = v25 * v27;
    v32 = v24 * v29;
    v33 = v24 * v27;
    v34 = v24 * v21;
    v35 = v10 * v29;
    v36 = v10 * v27;
    v37 = v30 - v35;
    local_114 = as_u32(1.0f - (v32 + v31));
    local_110 = as_u32(v35 + v30);
    local_10c = as_u32(v34 - v36);
    shadow_2 = as_u32(v37);
    local_124 = as_u32(v36 + v34);
    local_11c = as_u32(1.0f - (v32 + v26));
    v38 = v33 - v28;
    local_118 = as_u32(v33 + v28);
    shadow_1 = as_u32(v38);
    v39 = a3->f0x14_f32;
    v40 = a3->f0x18_f32;
    v41 = a3->f0x10_f32;
    v42 = v39 + v39;
    v43 = a3->f0xc_f32;
    local_120 = as_u32(1.0f - (v31 + v26));
    v44 = v43 + v43;
    v45 = v39 * v42;
    v46 = v41 + v41;
    v47 = v43 * v44;
    v48 = v40 * v44;
    v49 = v41 * v44;
    v50 = v39 * v44;
    v51 = v40 * v42;
    v52 = v41 * v46;
    shadow_3 = as_u32(v40 * v46);
    v53 = v39 * v46;
    local_f8 = as_u32(1.0f - (v45 + v52));
    local_f4 = as_u32(v51 + v49);
    v54 = as_f32(shadow_3);
    local_100 = as_u32(1.0f - (v45 + v47));
    local_104 = as_u32(v49 - v51);
    local_f0 = as_u32(v50 - v54);
    local_fc = as_u32(v53 + v48);
    shadow_3 = as_u32(v54 + v50);
    v55 = a3->f0x14_f32;
    v56 = a3->f0x10_f32;
    v57 = a3->f0xc_f32;
    v58 = (struct s_141992710_32 *)a2->f0x8_64;
    v59 = v55 * v55;
    local_108 = as_u32(1.0f - (v52 + v47));
    v60 = v56 * v56;
    v61 = v57 * v56;
    v62 = *(ptr_u *)v58->f0x50_64;
    v63 = v62->f0xc_32;
    v64 = (void *)v62->f0x10_64;
    v65 = 0;
    v66 = a3->f0x18_f32;
    v67 = v66 * v55;
    local_e0 = as_u32(1.0f - (v60 + v60 + (v59 + v59)));
    v68 = v57 * v55 - v66 * v56;
    local_dc = as_u32(v61 + v61 + (v67 + v67));
    local_d8 = as_u32(v68 + v68);
    if (v63 == 0) {
        return v65;
    }
    v69 = as_f32(local_128);
    v70 = (void *)a5;
    v71 = v63;
    do {
        v72 = *(float_u *)(v64 + 8);
        v73 = *(float_u *)(v64 + 4);
        v74 = *(float_u *)v64;
        v75 = v22 + (as_f32(local_120) * v72 + (as_f32(local_10c) * v74 + as_f32(local_118) * v73));
        v76 = v69 + (as_f32(local_124) * v72 + (as_f32(local_114) * v74 + v37 * v73));
        v77 = v23 + (v38 * v72 + (as_f32(local_110) * v74 + as_f32(local_11c) * v73));
        if (!(v76 > 0.0f)) {
            v78 = *(ptr_u *)v70;
            v79 = as_f32(local_108) * v75;
            v80 = as_f32(local_ec);
            v81 = as_f32(local_f4) * v76 + as_f32(local_100) * v77;
            v82 = as_f32(local_f0) * v76 + as_f32(local_fc) * v77;
            v83 = as_f32(local_f8) * v76 + as_f32(local_104) * v77 + as_f32(shadow_3) * v75;
            local_d4 = local_e0 ^ 0x80000000;
            local_cc = (uint128_t)local_d8 ^ 0x80000000;
            v84 = v81 + v75 * (v53 - v48) + as_f32(local_e8);
            local_c8 = as_u32(v80 + v83);
            v85 = as_f32(local_e4) + (v82 + v79);
            local_c4 = as_u32(v84);
            local_c0 = as_u32(v85);
            local_d0 = (uint128_t)local_dc ^ 0x80000000;
            VTCALL(v78, 0)(v70, &local_c8, &local_d4, v76, 0, 0) /* likely */;
            v65 = 1;
        }
        v64 = v64 + 12;
        v38 = as_f32(shadow_1);
        v37 = as_f32(shadow_2);
        v71 = v71 - 1;
    } while (v71 != 0);
    return v65;
}
