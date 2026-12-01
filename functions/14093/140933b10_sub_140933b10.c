/* sub_140933b10 @ 0x140933b10
 * 2339 bytes, 114 blocks, 586 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140933b4e GetOutermost
 *   0x140933b86 sub_1403ad960
 *   0x140933bac sub_140398300
 *   0x140933bcb (indirect)
 *   0x140933bdd sub_140324820
 *   0x140933bf3 sub_140324820
 *   0x140933c03 sub_1406d2b50
 *   0x140933c0f (indirect)
 *   0x140933c1e sub_140557810
 *   0x140933c2e (indirect)
 *   0x140933c7d sub_140930510
 *   0x140933fa0 sqrt (import)
 *   0x140933fe1 sub_1408f7b90
 *   0x140934009 sub_140324c10
 *   0x140934038 sub_140324c10
 *   0x140934094 sub_140324c10
 *   0x1409340b3 sub_1402d7bd0
 *   0x1409340d2 sub_140324c10
 *   0x1409340f1 memset (import)
 *   0x14093411b sub_14090ccf0
 *   0x14093414a sub_140324c10
 *   0x140934169 sub_1402d7bd0
 *   0x14093418b sub_140324c10
 *   0x1409341ef sub_14053b0c0
 *   0x1409341fb sub_14053e3c0
 *   0x140934239 sub_140300bd0
 *   0x1409342ac sub_1403ad9a0
 *   0x1409342b8 sub_1403ae6f0
 *   0x140934319 sub_14028edf0
 *   0x14093435b sub_1403ad9a0
 *   0x140934367 sub_1403ae6f0
 *   0x1409343c0 (indirect)
 *   0x1409343cc (indirect)
 *   0x1409343e1 (indirect)
 *   0x1409343f2 sub_140324820
 *   0x1409343ff sub_140468640
 * structure: 61 ifs, 0 switches, 10 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141ce8850 u"(%s) Building"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66a0 g_1424f66a0 read|write 8
 * class: class_141c7a0e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140933b10(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa8_32, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_64, f0xc8_32, f0xcc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, … (17 in all) */

struct s_140933b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_32) == 297, "");

struct s_140933b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_33) == 48, "");

struct s_140933b10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_34) == 12, "");

struct s_140930510_0; /* likely: accessed elsewhere (types.h) */

struct s_140933b10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[76];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_35) == 236, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140933b10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_36) == 20, "");

struct s_140933b10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_37) == 24, "");

struct s_140933b10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140933b10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_38) == 88, "");

struct s_140933b10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140933b10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_39) == 136, "");

struct s_140933b10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_40) == 656, "");

struct s_140933b10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_41) == 24, "");

struct s_140933b10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140933b10_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_42) == 88, "");

struct s_140933b10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140933b10_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140933b10_43) == 136, "");

// 0x140933b10 sub_140933b10 (2339 bytes)
// likely: that there is no result (heuristic)
void sub_140933b10(struct class_141c7a0e0 *this, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v14, v15, v17, v59, v60, v61, v76, v86, v117;
    uint64_t v2, v4, v5, v6, v7, v9, v24, v25, v26, v35, v36, v45, v46, v55, v56, v68, v69, v78, v79,
        v88, v89, v93, v97, v98, v99, v102, v103, v104, v105, v108, v109, v110, v111, v119, v124, v128;
    struct s_140933b10_34 *v3;
    int32_t v8, v10, v90, v91, v92, v94, v95, v96, v100, v101, v106, v107, v113, v116, v118, v123;
    uint8_t v11;
    void *v12, *v16, *v33, *v34, *v43, *v44, *v53, *v54, *v57, *v58, *v70, *v71, *v87, *v112, *v114, *v115,
        *v127;
    struct s_140933b10_35 *v13, *v75;
    float v18, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v37, v38, v39, v40, v41, v42, v47,
        v48, v49, v50, v51, v52, v62, v63, v64, v65, v66, v67, v72, v73, v74, v77, v80, v81, v82, v83;
    uint128_t v84;
    double v85;
    struct s_140933b10_37 *v120;
    struct s_140933b10_38 *v121;
    struct s_140933b10_39 *v122;
    struct s_140933b10_41 *v125;
    struct s_140933b10_43 *v126;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_98[8];
    uint8_t local_90[24];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a3;
    if ((*(uint8_t *)(GetOutermost(this) + 296) & 8) != 0) {
        return;
    }
    if (a3 == 0) {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e70 + 40);
        v3 = (struct s_140933b10_34 *)sub_1403ad960(this, &local_b8, 0);
        if (v3->f0x8_32 == a3) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        sub_140398300(&local_c8, u"(%s) Building", v4) /* likely */;
        ((fn_t)v2)(*(uint64_u *)&g_1423b8e70, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0, 1, 0) /* likely */;
        *(uint64_u *)local_c0 = 0;
        v5 = local_c8;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_c8 = 0;
        }
        *(uint64_u *)local_b0 = 0;
        v6 = local_b8;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    sub_1406d2b50(local_98, this, 1);
    this->vt->vf79(this) /* likely */;
    sub_140557810((void *)this + 392, 0);
    this->vt->vf58(this, 1, 0) /* likely */;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    if ((int32_t)this->f0x68_32 < 1) {
        v7 = 0;
    } else {
        v8 = 0;
        v9 = 0;
        do {
            sub_140930510(*(uint64_u *)(v9 + this->f0x60_64), &local_d8, v8 == 0, this, a2, this->f0x164_32, a3);
            v10 = v8 + 1;
            v8 = v10;
            v9 = v9 + 8;
        } while (v8 < (int32_t)this->f0x68_32);
        v7 = *(uint32_u *)local_d0;
    }
    v11 = 0;
    v12 = (void *)this->f0x60_64;
    v13 = *(ptr_u *)v12;
    v14 = v13->f0xe8_32;
    if (v14 >= 4) {
        v15 = v13->f0x98_32;
        v16 = (void *)v13->f0x90_64;
        v17 = 0;
        v18 = 0.0f;
        v19 = 0.0f;
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = 0.0f;
        v23 = 0.0f;
        v24 = 2;
        do {
            v25 = v15 * v17 + (uint64_t)v16;
            if (v11 == 0) {
                v26 = *(uint64_u *)v25;
                *(uint64_u *)&local_b0[4] = v26;
                v27 = *(float_u *)&local_b0[8];
                v28 = *(float_u *)(v25 + 8);
                v11 = 1;
                v29 = as_f32((uint32_t)v26);
                v30 = as_f32((uint32_t)v26);
                v31 = v27;
                v32 = v28;
            } else {
                v33 = (void *)(v25 + 4);
                v34 = (void *)(v25 + 8);
                v29 = f32_max_x86(v18, *(float_u *)v25);
                v27 = f32_max_x86(v19, *(float_u *)v33);
                v28 = f32_max_x86(v20, *(float_u *)v34);
                v30 = f32_min_x86(v21, *(float_u *)v25);
                v31 = f32_min_x86(v22, *(float_u *)v33);
                v32 = f32_min_x86(v23, *(float_u *)v34);
            }
            v35 = (uint32_t)(v24 - 1) * v15 + (uint64_t)v16;
            if (v11 == 0) {
                v36 = *(uint64_u *)v35;
                *(uint64_u *)&local_b0[4] = v36;
                v37 = *(float_u *)&local_b0[8];
                v38 = *(float_u *)(v35 + 8);
                v11 = 1;
                v39 = as_f32((uint32_t)v36);
                v40 = as_f32((uint32_t)v36);
                v41 = v37;
                v42 = v38;
            } else {
                v43 = (void *)(v35 + 4);
                v44 = (void *)(v35 + 8);
                v39 = f32_max_x86(v29, *(float_u *)v35);
                v37 = f32_max_x86(v27, *(float_u *)v43);
                v38 = f32_max_x86(v28, *(float_u *)v44);
                v40 = f32_min_x86(v30, *(float_u *)v35);
                v41 = f32_min_x86(v31, *(float_u *)v43);
                v42 = f32_min_x86(v32, *(float_u *)v44);
            }
            v45 = (uint32_t)v24 * v15 + (uint64_t)v16;
            if (v11 == 0) {
                v46 = *(uint64_u *)v45;
                *(uint64_u *)&local_b0[4] = v46;
                v47 = *(float_u *)&local_b0[8];
                v48 = *(float_u *)(v45 + 8);
                v11 = 1;
                v49 = as_f32((uint32_t)v46);
                v50 = as_f32((uint32_t)v46);
                v51 = v47;
                v52 = v48;
            } else {
                v53 = (void *)(v45 + 4);
                v54 = (void *)(v45 + 8);
                v49 = f32_min_x86(v40, *(float_u *)v45);
                v47 = f32_min_x86(v41, *(float_u *)v53);
                v48 = f32_min_x86(v42, *(float_u *)v54);
                v50 = f32_max_x86(v39, *(float_u *)v45);
                v51 = f32_max_x86(v37, *(float_u *)v53);
                v52 = f32_max_x86(v38, *(float_u *)v54);
            }
            v55 = (uint32_t)(v24 + 1) * v15 + (uint64_t)v16;
            if (v11 == 0) {
                v56 = *(uint64_u *)v55;
                *(uint64_u *)&local_b0[4] = v56;
                v19 = *(float_u *)&local_b0[8];
                v20 = *(float_u *)(v55 + 8);
                v11 = 1;
                v18 = as_f32((uint32_t)v56);
                v21 = as_f32((uint32_t)v56);
                v22 = v19;
                v23 = v20;
            } else {
                v57 = (void *)(v55 + 4);
                v58 = (void *)(v55 + 8);
                v18 = f32_max_x86(v50, *(float_u *)v55);
                v19 = f32_max_x86(v51, *(float_u *)v57);
                v20 = f32_max_x86(v52, *(float_u *)v58);
                v21 = f32_min_x86(v49, *(float_u *)v55);
                v22 = f32_min_x86(v47, *(float_u *)v57);
                v23 = f32_min_x86(v48, *(float_u *)v58);
            }
            v59 = v17 + 4;
            v17 = v59;
            v24 = (uint32_t)v24 + 4;
        } while (v17 < v14 - 3);
        v60 = v59;
        v61 = v15;
        goto L_b35;
    }
    if (v14 == 0) {
        v62 = 0.0f;
        v63 = 0.0f;
        v64 = 0.0f;
        v65 = 0.0f;
        v66 = 0.0f;
        v67 = 0.0f;
    } else {
        v61 = v13->f0x98_32;
        v60 = 0;
        v16 = (void *)v13->f0x90_64;
        v21 = 0.0f;
        v22 = 0.0f;
        v23 = 0.0f;
        v18 = 0.0f;
        v19 = 0.0f;
        v20 = 0.0f;
    L_b31:
        v68 = v61 * v60 + (uint64_t)v16;
        if (v11 == 0) {
            v69 = *(uint64_u *)v68;
            *(uint64_u *)&local_b0[4] = v69;
            v22 = *(float_u *)&local_b0[8];
            v23 = *(float_u *)(v68 + 8);
            v11 = 1;
            v21 = as_f32((uint32_t)v69);
            v18 = as_f32((uint32_t)v69);
            v19 = v22;
            v20 = v23;
        } else {
            v70 = (void *)(v68 + 4);
            v71 = (void *)(v68 + 8);
            v21 = f32_min_x86(v21, *(float_u *)v68);
            v22 = f32_min_x86(v22, *(float_u *)v70);
            v23 = f32_min_x86(v23, *(float_u *)v71);
            v18 = f32_max_x86(v18, *(float_u *)v68);
            v19 = f32_max_x86(v19, *(float_u *)v70);
            v20 = f32_max_x86(v20, *(float_u *)v71);
        }
        v60 = v60 + 1;
    L_b35:
        if (v60 < v14) goto L_b31;
        v62 = v20;
        v63 = v23;
        v64 = v19;
        v65 = v22;
        v66 = v18;
        v67 = v21;
    }
    v72 = (v62 - v63) * 0.5f;
    v73 = (v64 - v65) * 0.5f;
    this->f0x10c_f32 = (v66 - v67) * 0.5f;
    this->f0x110_f32 = v73;
    this->f0x114_f32 = v72;
    v74 = v67 + this->f0x10c_f32;
    this->f0x100_f32 = v74;
    this->f0x104_f32 = v73 + v65;
    this->f0x108_f32 = v72 + v63;
    this->f0x118_32 = 0;
    v75 = *(ptr_u *)v12;
    if (v75->f0xe8_32 != 0) {
        v76 = 0;
        v77 = 0.0f;
        do {
            v78 = v76 * v75->f0x98_32;
            v79 = v78 + v75->f0x90_64;
            v80 = *(float_u *)(v79 + 8) - this->f0x108_f32;
            v81 = *(float_u *)(v79 + 4) - this->f0x104_f32;
            v82 = *(float_u *)v79 - v74;
            v83 = v80 * v80;
            v84 = v_fconvert32to64x2((uint64_t)as_u32(v82 * v82 + v81 * v81 + v83));
            if (0.0 > as_f64((uint64_t)v84)) {
                v85 = as_f64((uint64_t)sqrt(v78, v75, v83) /* likely */);
            } else {
                v85 = as_f64((uint64_t)v_fsqrt64x2(v84));
            }
            v77 = f32_max_x86((float)v85, v77);
            this->f0x118_f32 = v77;
            v86 = v76 + 1;
            v75 = *(ptr_u *)v12;
            v76 = v86;
        } while (v76 < v75->f0xe8_32);
    }
    v87 = (void *)this + 208;
    sub_1408f7b90(v87, 0, (uint16_t)v7, &local_d8);
    if ((uint32_t)v7 != 0) {
        if ((int32_t)v7 < 6) {
            v88 = 0;
        } else {
            if ((int32_t)v7 < 11) {
                v89 = 1;
            } else {
                v90 = 1;
                do {
                    v91 = v90 << 1;
                    v90 = v91;
                } while ((int32_t)(v90 - 1 + (uint32_t)v7) / v90 > 10);
                v89 = (uint32_t)v91;
            }
            v88 = (uint32_t)((v89 << 1) - 1);
        }
        v92 = v88 + 1;
        this->f0xb8_32 = 0;
        if (this->f0xbc_32 != (uint32_t)v92) {
            this->f0xbc_32 = v92;
            v93 = this->f0xb0_64;
            if (v93 != 0 || v92 >= 1) {
                this->f0xb0_64 = sub_140324c10(v93, (uint32_t)(v92 * 6), 8) /* likely */;
            }
        }
        v94 = this->f0xb8_32;
        v95 = v94 + v92;
        this->f0xb8_32 = v95;
        v96 = this->f0xbc_32;
        if (v95 > v96) {
            v97 = sub_1402d7bd0((uint32_t)v95, (uint32_t)v96, 6);
            this->f0xbc_32 = v97;
            v98 = this->f0xb0_64;
            if (v98 != 0 || (int32_t)v97 >= 1) {
                this->f0xb0_64 = sub_140324c10(v98, (uint32_t)(v97 * 3) << 1, 8) /* likely */;
            }
        }
        memset(this->f0xb0_64 + (int64_t)v94 * 6, 0, (int64_t)v92 * 6) /* likely */;
        if ((uint32_t)v88 != 0 && (int32_t)v7 >= 2) {
            sub_14090ccf0(this->f0xb0_64, 0, (uint32_t)v7, &local_d8, v87, (void *)this + 176);
        }
        this->f0xc8_32 = 0;
        if (this->f0xcc_32 != (uint32_t)v7) {
            this->f0xcc_32 = v7;
            v99 = this->f0xc0_64;
            if (v99 != 0 || (int32_t)v7 >= 1) {
                this->f0xc0_64 = sub_140324c10(v99, (uint32_t)(v7 << 3), 8) /* likely */;
            }
        }
        v100 = this->f0xc8_32 + (uint32_t)v7;
        this->f0xc8_32 = v100;
        v101 = this->f0xcc_32;
        if (v100 > v101) {
            v102 = sub_1402d7bd0((uint32_t)v100, (uint32_t)v101, 8);
            this->f0xcc_32 = v102;
            v103 = this->f0xc0_64;
            if (v103 != 0 || (int32_t)v102 >= 1) {
                this->f0xc0_64 = sub_140324c10(v103, (uint32_t)(v102 << 3), 8) /* likely */;
            }
        }
        if (*(int32_u *)local_d0 >= 1) {
            v104 = 0;
            v105 = 0;
            v106 = 0;
            do {
                *(uint64_u *)(v105 + this->f0xc0_64) = *(uint64_u *)(v104 + local_d8);
                v107 = v106 + 1;
                v104 = v104 + 56;
                v105 = v105 + 8;
                v106 = v107;
            } while (v106 < *(int32_u *)local_d0);
        }
        v1 = shadow_2;
    } else {
        this->f0xb8_32 = 0;
        if (this->f0xbc_32 != 0) {
            this->f0xbc_32 = 0;
            v108 = this->f0xb0_64;
            if (v108 != 0) {
                this->f0xb0_64 = sub_140324c10(v108, 0, 8) /* likely */;
            }
        }
        this->f0xc8_32 = 0;
        if (this->f0xcc_32 != 0) {
            this->f0xcc_32 = 0;
            v109 = this->f0xc0_64;
            if (v109 != 0) {
                this->f0xc0_64 = sub_140324c10(v109, 0, 8) /* likely */;
            }
        }
    }
    this->f0xa8_32 = this->f0xa8_32 + 1;
    v110 = *(uint64_u *)&g_1424f66a0;
    if (v110 == 0) {
        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
        sub_14053e3c0();
        v110 = *(uint64_u *)&g_1424f66a0;
    }
    local_b8 = v110;
    *(uint32_u *)local_b0 = 0xffffffff;
    *(uint64_u *)&local_b0[8] = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_b8);
    v111 = *(uint64_u *)&local_b0[8] | 0x200;
    v112 = (void *)local_b8;
    v113 = *(uint32_u *)local_b0;
    v114 = *(ptr_u *)&g_1424f1f60;
    v115 = *(ptr_u *)&g_142471e78;
    if (v113 >= 0) {
        if (v113 >= *(int32_u *)&g_1424f1f68) {
            v116 = v113;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v114 + ((int64_t)v113 << 3)) + 16) >> 9) & 1) == 0) {
            v116 = v113;
        } else {
            v117 = v113;
            for (;;) {
                v118 = v117 + 1;
                if (v118 >= *(int32_u *)&g_1424f1f68) {
                    v116 = v118;
                    break;
                }
                v119 = (int64_t)v118 << 3;
                v120 = *(ptr_u *)(v114 + v119);
                if (v120 == NULL || (v120->f0x10_64 & v111) != 0) {
                    v117 = v118;
                    continue;
                }
                if (v115 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v115 = *(ptr_u *)&g_142471e78;
                    v114 = *(ptr_u *)&g_1424f1f60;
                }
                if (v112 == v115) {
                    v116 = v118;
                    break;
                }
                v121 = *(ptr_u *)(v114 + v119);
                if (v112 == NULL) {
                    v116 = v118;
                    break;
                }
                v122 = (struct s_140933b10_39 *)v121->f0x50_64;
                if (v122 == NULL) {
                    v117 = v118;
                    continue;
                }
                for (;;) {
                    if (v122 == v112) {
                        v116 = v118;
                        goto break_b92;
                    }
                    v122 = (struct s_140933b10_39 *)v122->f0x80_64;
                    if (v122 == NULL) {
                        v117 = v118;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b92:
            if (v116 < 0 || v116 >= *(int32_u *)&g_1424f1f68) break;
            if (*(uint64_u *)(*(uint64_u *)(v114 + ((int64_t)v116 << 3)) + 648) == (uint64_t)this) {
                sub_14028edf0();
                v114 = *(ptr_u *)&g_1424f1f60;
                v115 = *(ptr_u *)&g_142471e78;
            }
            for (;;) {
                v123 = v116 + 1;
                if (v123 >= *(int32_u *)&g_1424f1f68) {
                    v116 = v123;
                    break;
                }
                v124 = (int64_t)v123 << 3;
                v125 = *(ptr_u *)(v114 + v124);
                if (v125 == NULL || (v125->f0x10_64 & v111) != 0) {
                    v116 = v123;
                    continue;
                }
                if (v115 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v115 = *(ptr_u *)&g_142471e78;
                    v114 = *(ptr_u *)&g_1424f1f60;
                }
                if (v112 == v115 || v112 == NULL) {
                    v116 = v123;
                    break;
                }
                v126 = *(ptr_u *)(*(uint64_u *)(v114 + v124) + 80);
                if (v126 == NULL) {
                    v116 = v123;
                    continue;
                }
                for (;;) {
                    if (v126 == v112) {
                        v116 = v123;
                        goto break_b92;
                    }
                    v126 = (struct s_140933b10_43 *)v126->f0x80_64;
                    if (v126 == NULL) {
                        v116 = v123;
                        break;
                    }
                }
            }
        }
    }
    this->vt->vf78(this, v114, v115) /* likely */;
    this->vt->vf81(this) /* likely */;
    if (v1 == 0) {
        v127 = *(ptr_u *)&g_1423b8e70;
        VCALL(v127, 6)(v127) /* likely */;
    }
    *(uint64_u *)local_d0 = 0;
    v128 = local_d8;
    if (v128 != 0) {
        sub_140324820(v128) /* likely */;
        local_d8 = 0;
    }
    sub_140468640(local_90);
    return;
}
