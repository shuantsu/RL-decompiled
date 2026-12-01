/* class_141c40228::vf94 @ 0x14062a910
 * name: class_141c40228::vf94 (vtable); C name class_141c40228__vf94
 * 2847 bytes, 28 blocks, 569 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062a95c sub_14094d1d0
 *   0x14062ab68 (indirect)
 *   0x14062abd8 sub_140388610
 *   0x14062afe1 sub_140388610
 *   0x14062aff5 sub_14036c520
 *   0x14062b11c sub_140615590
 *   0x14062b146 sub_1406139c0
 *   0x14062b19a sub_140612880
 *   0x14062b298 (indirect)
 *   0x14062b2b3 sub_140619a20
 *   0x14062b2ee (indirect)
 *   0x14062b41f (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * globals:
 *   0x1422cef60 g_1422cef60 read 4
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c40228 (slot 94, overrides class_141c2eb30::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141c40228 vtable_141c40228 [code]
 * interface:
 *   signature: void class_141c40228__vf94(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c40228; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0x190_64, f0x198_32, f0x1e4_32, f0x1e8_32, f0x1ec_32, f0x1f4_32, f0x210_64, f0x218_32, f0x218_64, f0x21c_32, … (40 in all) */

struct s_14062a910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[924];
    union { uint32_t f0x39c_32; float f0x39c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a910_1) == 928, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14062a910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[84];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a910_32) == 212, "");

struct s_14062a910_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a910_33) == 12, "");

struct s_14062a910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a910_34) == 20, "");

struct s_14062a910_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a910_35) == 12, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_14062a910_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062a910_36) == 32, "");

struct s_140730cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14062a910 class_141c40228__vf94 (2847 bytes)
// likely: that there is no result (heuristic)
void class_141c40228__vf94(struct class_141c40228 *this, struct s_14062a910_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v3, v9, v10, v18, v24, v28, v44, v89;
    int32_t v2, v92;
    struct s_14062a910_32 *v4, *v77;
    uint32_t v5, v6, v7, v26, v27, v32, v33, v51, v53, v78, v83, v84, v85, v86, v87, v88;
    bool v8;
    void *v11, *v12, *v13, *v14, *v15, *v16, *v91;
    struct s_14062a910_33 *v17;
    float v19, v20, v21, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v75, v79, v80, v82, v90;
    struct s_14062a910_35 *v22;
    uint128_t v23, v25, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47,
        v48, v49, v50, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v74, v76;
    struct s_14062a910_34 *v66;
    struct s_14062a910_36 *v81;
    uint32_t local_1d8;
    uint8_t local_1c8[16];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint8_t local_1a8[16];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint64_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_128[32];
    uint8_t local_f8[12];
    uint8_t local_ec[12];
    uint8_t local_e0[12];
    uint8_t local_d4[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x198_f32 = as_f32(a5) + this->f0x198_f32;
    v1 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    this->f0xc0_32 = this->f0xc0_32 | 0x200;
    local_188 = v1;
    this->f0x340_32 = 0;
    if ((int32_t)this->f0x338_32 >= 1) {
        v2 = 0;
        do {
            v3 = (int64_t)v2 * 56 + this->f0x330_64;
            if ((*(uint8_t *)(v3 + 48) & 1) == 0) goto continue_b22;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b22;
            if (v4->f0x70_64 == 0) goto continue_b22;
            v5 = this->f0xc0_32 & 1;
            v6 = this->f0x254_32;
            v7 = this->f0x25c_32;
            this->f0xa0_64 = (uint64_t)v4;
            this->f0xa8_64 = v4->f0x70_64;
            v8 = v5 == 0;
            this->f0x210_64 = 0;
            this->f0x23c_32 = 0x3f800000;
            this->f0x240_32 = 0x3f800000;
            this->f0x244_64 = 0x3f800000;
            v9 = (v8 ? (uint64_t)424 : 436) + (uint64_t)this;
            this->f0x218_64 = *(uint64_u *)v9;
            this->f0x220_32 = *(uint32_u *)(v9 + 8);
            shadow_0 = v6;
            local_1d8 = v7;
            v10 = (v8 ? (uint64_t)448 : 460) + (uint64_t)this;
            this->f0x224_64 = *(uint64_u *)v10;
            this->f0x22c_32 = *(uint32_u *)(v10 + 8);
            this->f0x24c_64 = 0;
            v11 = (void *)(v3 + 32);
            this->f0x278_32 = *(uint32_u *)v11;
            v12 = (void *)(v3 + 36);
            this->f0x27c_32 = *(uint32_u *)v12;
            v13 = (void *)(v3 + 24);
            this->f0x270_64 = *(uint64_u *)v13;
            v14 = (void *)(v3 + 44);
            this->f0x284_32 = *(uint32_u *)v14;
            v15 = (void *)(v3 + 40);
            this->f0x280_32 = *(uint32_u *)v15;
            this->f0x190_64 = *(uint64_u *)a4;
            v16 = (void *)(uint64_t)this->vt;
            a5 = 0;
            v17 = (struct s_14062a910_33 *)((struct class_141c40228_vtbl *)v16)->vf95(this, local_f8, a4, &a5) /* likely */;
            this->f0x218_64 = v17->f0x0_64;
            this->f0x220_32 = v17->f0x8_32;
            v18 = *(uint64_u *)a4 + (int64_t)(int32_t)a5 * 72;
            if (v18 != this->f0x190_64) {
                v19 = this->f0x218_f32 - *(float_u *)(v18 + 8);
                v20 = this->f0x21c_f32 - *(float_u *)(v18 + 12);
                v21 = this->f0x220_f32 - *(float_u *)(v18 + 16);
                v22 = (struct s_14062a910_35 *)sub_140388610(v18 + 44, local_ec);
                *(uint64_u *)&local_178[8] = 0;
                v23 = *(uint128_u *)local_178;
                *(uint32_u *)&local_1c8[4] = 0;
                v24 = (int32_t)v22->f0x4_32;
                *(uint32_u *)&local_1c8[12] = 0;
                v25 = *(uint128_u *)local_1c8;
                *(uint32_u *)&local_1a8[4] = 0;
                *(uint32_u *)&local_1a8[12] = 0;
                *(uint64_u *)&local_168[8] = 0;
                v26 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v24 >> 2) & 0x3fff) << 2));
                v27 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v24 + 0x4000) >> 2) & 0x3fff) << 2));
                v28 = (int32_t)v22->f0x0_32;
                v29 = insert128(v23, v27, 0, 32);
                v30 = insert128(v_shuffle32x4(v29, v29, 1, 0, 6, 7), v26 ^ 0x80000000, 0, 32);
                v31 = v_shuffle32x4(v30, v30, 1, 0, 6, 7);
                *(uint128_u *)local_178 = v31;
                v32 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v28 >> 2) & 0x3fff) << 2));
                v33 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v28 + 0x4000) >> 2) & 0x3fff) << 2));
                v34 = insert128(v25, v33, 0, 32);
                v35 = insert128(*(uint128_u *)local_1a8, v32, 0, 32);
                v36 = insert128(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v32 ^ 0x80000000, 0, 32);
                v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
                v38 = insert128(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v33, 0, 32);
                v39 = insert128(*(uint128_u *)local_168, v26, 0, 32);
                v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                v41 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), v27, 0, 32);
                v42 = v_shuffle32x4(v41, v41, 1, 0, 6, 7);
                *(uint128_u *)local_1c8 = v37;
                *(uint128_u *)local_1a8 = v40;
                *(uint128_u *)local_168 = v42;
                v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v37)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                v44 = (int32_t)v22->f0x8_32;
                *(uint64_u *)&local_128[12] = 0;
                *(uint32_u *)local_128 = 0;
                v45 = *(uint128_u *)local_128;
                *(uint32_u *)&local_128[28] = 0;
                v46 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v37)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v40)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                v47 = *(uint128_u *)&local_128[16];
                v48 = v_fadd32x4(0, v_fmul32x4(0, v37));
                v49 = v_fadd32x4(v_fadd32x4(v48, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40)), 0);
                v50 = v_fadd32x4(v_fadd32x4(v48, v_fmul32x4(0, v40)), u128(0x3f80000000000000, 0x0));
                v51 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v44 >> 2) & 0x3fff) << 2));
                v52 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), v51 ^ 0x80000000, 0, 32);
                v53 = *(uint32_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v44 + 0x4000) >> 2) & 0x3fff) << 2));
                v54 = insert128(v_shuffle32x4(v45, v45, 1, 0, 6, 7), v53, 0, 32);
                v55 = insert128(v_shuffle32x4(v52, v52, 2, 1, 4, 7), v53, 0, 32);
                v56 = insert128(v_shuffle32x4(v54, v54, 2, 1, 4, 7), v51, 0, 32);
                v57 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
                v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
                *(uint128_u *)local_128 = v58;
                *(uint128_u *)&local_128[16] = v57;
                v59 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v58), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v57)), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                v60 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v58), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v57)), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                v61 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v58), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v57)), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                v62 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v58), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v57)), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                v63 = as_f32((uint32_t)v60) * v20 + as_f32((uint32_t)v59) * v19 + as_f32((uint32_t)v61) * v21 + as_f32((uint32_t)v62);
                v64 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 5, 5)) * v20 + as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 5, 5)) * v19 + as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 5, 5)) * v21 + as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 5, 5));
                v65 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 2, 2, 6, 6)) * v20 + as_f32((uint32_t)v_shuffle32x4(v59, v59, 2, 2, 6, 6)) * v19 + as_f32((uint32_t)v_shuffle32x4(v61, v61, 2, 2, 6, 6)) * v21 + as_f32((uint32_t)v_shuffle32x4(v62, v62, 2, 2, 6, 6));
                sub_14036c520(local_1c8, sub_140388610(this->f0x190_64 + 44, local_e0), &g_1423e7980);
                v66 = (struct s_14062a910_34 *)this->f0x190_64;
                v6 = shadow_0;
                v7 = local_1d8;
                v67 = v64 * as_f32(local_1b4) + v63 * *(float_u *)&local_1c8[4] + v65 * *(float_u *)&local_1a8[4] + as_f32(local_194) + v66->f0xc_f32;
                v68 = v64 * as_f32(local_1b0) + v63 * *(float_u *)&local_1c8[8] + v65 * *(float_u *)&local_1a8[8] + as_f32(local_190) + v66->f0x10_f32;
                this->f0x218_f32 = v64 * as_f32(local_1b8) + v63 * *(float_u *)local_1c8 + v65 * *(float_u *)local_1a8 + as_f32(local_198) + v66->f0x8_f32;
                this->f0x21c_f32 = v67;
                this->f0x220_f32 = v68;
            }
            v69 = this->f0x1e8_f32;
            v70 = this->f0x198_f32;
            if (!(v69 >= v70)) {
                if (!(v70 > v69)) {
                    v71 = 1.0f;
                } else {
                    v71 = this->f0x1ec_f32;
                }
            } else {
                v72 = this->f0x1e4_f32;
                v73 = (v70 - v72) / (v69 - v72) * this->f0x1ec_f32;
                if (!(0.0f > v73)) {
                    v71 = f32_min_x86(v73, 1.0f);
                } else {
                    v71 = 0.0f;
                }
            }
            v74 = sub_140615590(this);
            v75 = as_f32((uint32_t)v74) * (this->f0x2bc_f32 * *(float_u *)(this->f0xa0_64 + 204) * v71);
            v76 = sub_1406139c0(this);
            v77 = (struct s_14062a910_32 *)this->f0xa0_64;
            v78 = this->f0x2c4_32;
            v79 = as_f32((uint32_t)v76) * v75 * a2->f0x39c_f32;
            this->f0x254_f32 = v79;
            v80 = v77->f0xd0_f32 * this->f0x2c0_f32;
            this->f0x25c_32 = v78;
            this->f0x258_f32 = v80;
            v81 = (struct s_14062a910_36 *)sub_140612880((void *)a2 + 512, v77->f0x60_64);
            if (v81 != NULL) {
                v82 = *(float_u *)&g_1422cef60 * v81->f0x0_f32 * v79;
                this->f0x254_f32 = v82;
                this->f0x258_f32 = v80 * v81->f0x4_f32;
                this->f0x260_32 = v81->f0x10_32;
                this->f0x264_f32 = v82 * v81->f0x14_f32 * *(float_u *)&g_1422cef60;
                this->f0x268_f32 = v82 * v81->f0x18_f32 * *(float_u *)&g_1422cef60;
                this->f0xc4_32 = v81->f0x8_32;
                this->f0xc8_32 = v81->f0xc_32;
                v83 = this->f0xcc_32;
                v84 = ((v83 ^ v81->f0x1c_32) & 1) ^ v83;
                this->f0xcc_32 = v84;
                v85 = ((v84 ^ v81->f0x1c_32) & 2) ^ v84;
                this->f0xcc_32 = v85;
                v86 = ((v85 | v81->f0x1c_32) & 4) ^ (v85 & 0xfffffffb);
                this->f0xcc_32 = v86;
                v87 = ((v86 | v81->f0x1c_32) & 8) ^ (v86 & 0xfffffff7);
                this->f0xcc_32 = v87;
                v88 = ((v87 ^ v81->f0x1c_32) & 0x10) ^ v87;
                this->f0xcc_32 = v88;
                this->f0xcc_32 = ((v88 ^ v81->f0x1c_32) & 0x20) ^ v88;
            }
            if (v77->f0x60_64 == 861) {
                v89 = this->vt->vf96(this, local_d4) /* likely */;
                sub_140619a20(this, a2, local_188, 1, v89);
            }
            v90 = this->f0x1f4_f32;
            if ((!f32_unordered(v90, -1.0f) && !f32_lessgreater(v90, -1.0f)) || v90 >= this->f0x198_f32) {
                v91 = (void *)this->f0xa8_64;
                VCALL(v91, 83)(v91, a2, 0, 0, this, a3) /* likely */;
            }
            *(uint32_u *)v11 = this->f0x278_32;
            *(uint32_u *)v12 = this->f0x27c_32;
            *(uint64_u *)v13 = this->f0x270_64;
            *(uint32_u *)v14 = this->f0x284_32;
            *(uint32_u *)v15 = this->f0x280_32;
            this->f0x254_32 = v6;
            this->f0x25c_32 = v7;
            this->f0x240_32 = 0x3f800000;
            this->f0x23c_32 = 0x3f800000;
        continue_b22:
            this->f0x340_32 = this->f0x340_32 + 1;
            v92 = this->f0x340_32;
            v2 = v92;
        } while (v2 < (int32_t)this->f0x338_32);
    }
    if ((this->f0xc0_32 & 0x200) != 0) {
        this->vt->vf93(this, 0) /* likely */;
    }
    return;
}
