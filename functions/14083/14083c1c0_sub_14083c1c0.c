/* sub_14083c1c0 @ 0x14083c1c0
 * 1785 bytes, 30 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083c23b sub_140412ca0
 *   0x14083c2d3 sqrt (import)
 *   0x14083c319 sub_14080b030
 *   0x14083c39b sub_14038f5c0
 *   0x14083c3c6 sub_140816980
 *   0x14083c815 sub_140816600
 *   0x14083c881 sub_140804400
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14083c1c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083c1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14083c1c0_34 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64; /* struct s_14083c1c0_32 * */
    uint64_t f0x80_64; /* struct s_14083c1c0_33 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_0) == 176, "");

struct s_14083c1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_14083c1c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_32) == 840, "");

struct s_14083c1c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_14083c1c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_33) == 840, "");

struct s_14083c1c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_34) == 57, "");

struct s_14083c1c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_35) == 608, "");

struct s_14083c1c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_36) == 608, "");

struct s_14083c1c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14083c1c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_37) == 104, "");

struct s_14083c1c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_38) == 48, "");

struct s_14083c1c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_39) == 48, "");

struct s_14083c1c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083c1c0_40) == 448, "");

// 0x14083c1c0 sub_14083c1c0 (1785 bytes)
// likely: that there is no result (heuristic)
void sub_14083c1c0(struct s_14083c1c0_0 *a1)
{
    uint32_t v1;
    struct s_14083c1c0_32 *v2, *v15;
    struct s_14083c1c0_33 *v3, *v16;
    struct s_14083c1c0_34 *v4, *v14;
    float v5, v6, v7, v8, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    uint128_t v9;
    double v10;
    struct s_14083c1c0_37 *v11;
    void *v12;
    struct s_14083c1c0_38 *v13;
    struct s_14083c1c0_35 *v32;
    struct s_14083c1c0_39 *v70, *v83;
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xac_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    v2 = (struct s_14083c1c0_32 *)a1->f0x78_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14083c1c0_33 *)a1->f0x80_64;
    if (v3 == NULL) {
        return;
    }
    if (v2->f0x340_64 == 0) {
        return;
    }
    if (v3->f0x340_64 == 0) {
        return;
    }
    if ((uint32_t)sub_140412ca0((void *)v2 + 144, (void *)v3 + 144) == 0) {
        return;
    }
    v4 = (struct s_14083c1c0_34 *)a1->f0x60_64;
    shadow_0 = (uint64_t)&a1->f0x60_64;
    if (v4 != NULL) {
        if (v4->f0x28_64 != 0) {
            return;
        }
        shadow_0 = (uint64_t)&a1->f0x60_64;
    }
    v5 = v3->f0x94_f32 - v2->f0x94_f32;
    v6 = v3->f0x90_f32 - v2->f0x90_f32;
    v7 = v3->f0x98_f32 - v2->f0x98_f32;
    v8 = v5 * v5 + v6 * v6 + v7 * v7;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt((void *)v2 + 144, (void *)v3 + 144, v8) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    if (!(*(float_u *)(v3->f0x340_64 + 604) + *(float_u *)(v2->f0x340_64 + 604) >= (float)v10)) {
        v11 = (struct s_14083c1c0_37 *)sub_14080b030(v3, v2, 0);
        if (v11 == NULL) {
            v12 = (void *)a1 + 96;
        } else {
            v13 = (struct s_14083c1c0_38 *)v11->f0x60_64;
            v12 = (void *)shadow_0;
            if (v13 != NULL && v13->f0x28_64 != 0) {
                return;
            }
        }
        if (a1->f0x60_64 == 0) {
            v14 = (struct s_14083c1c0_34 *)sub_14038f5c0(64) /* likely */;
            shadow_0 = (uint64_t)v14;
            if (v14 != NULL) {
                v14->f0x28_64 = 0;
                v14->f0x30_64 = 0;
                v14->f0x38_8 = 0;
            }
            a1->f0x60_64 = (uint64_t)v14;
            sub_140816980(v14, a1);
        }
        v15 = (struct s_14083c1c0_32 *)a1->f0x78_64;
        v16 = (struct s_14083c1c0_33 *)a1->f0x80_64;
        v17 = (float)(int32_t)a1->f0x9c_32;
        v18 = v16->f0x90_f32 - v15->f0x90_f32;
        v19 = v17 + v17;
        v20 = v16->f0x94_f32 - v15->f0x94_f32;
        v21 = v16->f0x98_f32 - v15->f0x98_f32;
        v22 = (float)(int32_t)a1->f0x98_32;
        v23 = 1.0f / f32_sqrt(v20 * v20 + v18 * v18 + v21 * v21);
        v24 = v22 * 0.0f;
        v25 = v23 * v18;
        v26 = v23 * v20;
        v27 = v23 * v21 * v24;
        v28 = v26 * v22 - v27;
        v29 = v27 - v25 * v22;
        v30 = v24 * v25 - v24 * v26;
        v31 = *(float_u *)(v15->f0x340_64 + 600);
        v32 = (struct s_14083c1c0_35 *)v16->f0x340_64;
        v33 = v28 + v15->f0x90_f32;
        *(uint128_u *)local_f8 = insert128(0x3f800000, as_u32(v29), 0, 32);
        v34 = v29 + v15->f0x94_f32;
        v35 = v32->f0x258_f32;
        v36 = v30 + v15->f0x98_f32;
        local_d0 = 1;
        v37 = v33 + 0.0f - 0.0f;
        v38 = v34 + 0.0f - 0.0f;
        v39 = v36 + v19 - v31;
        local_dc = as_u32(v37);
        local_d8 = as_u32(v38);
        local_d4 = as_u32(v39);
        v40 = v28 + v15->f0x90_f32 - 0.0f;
        v41 = v29 + v15->f0x94_f32 - 0.0f;
        v42 = v30 + v15->f0x98_f32 - v31;
        v43 = f32_max_x86(v37, v40);
        local_dc = as_u32(v43);
        v44 = f32_max_x86(v39, v42);
        v45 = f32_max_x86(v38, v41);
        local_d4 = as_u32(v44);
        local_d8 = as_u32(v45);
        v46 = v15->f0x90_f32 - v28 + 0.0f - 0.0f;
        v47 = v15->f0x94_f32 - *(float_u *)local_f8 + 0.0f - 0.0f;
        v48 = v15->f0x98_f32 - v30 + v19 - v31;
        v49 = f32_max_x86(v43, v46);
        v50 = f32_max_x86(v45, v47);
        v51 = f32_max_x86(v44, v48);
        local_dc = as_u32(v49);
        v52 = as_f32((uint32_t)*(uint128_u *)local_f8);
        local_d8 = as_u32(v50);
        local_d4 = as_u32(v51);
        v53 = v15->f0x90_f32 - v28 - 0.0f;
        v54 = v15->f0x94_f32 - *(float_u *)local_f8 - 0.0f;
        v55 = f32_max_x86(v49, v53);
        v56 = f32_max_x86(v50, v54);
        v57 = v15->f0x98_f32 - v30 - v31;
        v58 = *(float_u *)local_f8;
        local_dc = as_u32(v55);
        local_d8 = as_u32(v56);
        v59 = f32_max_x86(v51, v57);
        local_d4 = as_u32(v59);
        v60 = v28 + v16->f0x90_f32 + 0.0f - 0.0f;
        v61 = v58 + v16->f0x94_f32 + 0.0f - 0.0f;
        v62 = f32_max_x86(v55, v60);
        v63 = f32_max_x86(v56, v61);
        v64 = v30 + v16->f0x98_f32 + v19;
        local_dc = as_u32(v62);
        local_d8 = as_u32(v63);
        v65 = v64 - v35;
        v66 = f32_max_x86(v59, v65);
        local_d4 = as_u32(v66);
        v67 = v28 + v16->f0x90_f32 - 0.0f;
        v68 = v52 + v16->f0x94_f32 - 0.0f;
        v69 = v30 + v16->f0x98_f32 - v35;
        v70 = *(ptr_u *)v12;
        v71 = f32_max_x86(v62, v67);
        v72 = f32_max_x86(v63, v68);
        v73 = f32_max_x86(v66, v69);
        local_dc = as_u32(v71);
        local_d8 = as_u32(v72);
        local_d4 = as_u32(v73);
        v74 = v16->f0x90_f32 - v28 + 0.0f - 0.0f;
        v75 = v16->f0x94_f32 - v52 + 0.0f - 0.0f;
        v76 = v16->f0x98_f32 - v30 + v19 - v35;
        v77 = f32_max_x86(v71, v74);
        v78 = f32_max_x86(v72, v75);
        v79 = f32_max_x86(v73, v76);
        local_dc = as_u32(v77);
        local_d8 = as_u32(v78);
        local_d4 = as_u32(v79);
        v80 = v16->f0x90_f32 - v28 - 0.0f;
        v81 = v16->f0x94_f32 - v52 - 0.0f;
        v82 = v16->f0x98_f32 - v30 - v35;
        local_e8 = as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v37, v40), v46), v53), v60), v67), v74), v80));
        local_e4 = as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v38, v41), v47), v54), v61), v68), v75), v81));
        local_e0 = as_u32(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v39, v42), v48), v57), v65), v69), v76), v82));
        local_dc = as_u32(f32_max_x86(v77, v80));
        local_d8 = as_u32(f32_max_x86(v78, v81));
        local_d4 = as_u32(f32_max_x86(v79, v82));
        sub_140816600(v70, &local_e8);
        v83 = *(ptr_u *)v12;
        if (v83->f0x28_64 == 0) {
            sub_140804400(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), v83);
        }
    } else {
        a1->f0xac_32 = v1 & 0xfffffffe;
    }
    return;
}
