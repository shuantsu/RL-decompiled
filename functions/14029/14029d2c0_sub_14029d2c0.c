/* sub_14029d2c0 @ 0x14029d2c0
 * 2881 bytes, 72 blocks, 602 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029d507 sub_1402a8f70
 *   0x14029d5cb sqrtf (import)
 *   0x14029d641 sub_1402a8f70
 *   0x14029d77e sub_1402ac980
 *   0x14029d7b6 sub_1402ad0a0
 *   0x14029ddd9 sqrtf (import)
 *   0x14029ddef __security_check_cookie
 * structure: 31 ifs, 0 switches, 5 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_14029d2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029c380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14029d2c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[112];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64; /* pointer */
            uint8_t _pad_0xb0[24];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[12];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[196];
            uint64_t f0x1a0_64; /* pointer */
            uint64_t f0x1a8_64; /* pointer */
            uint8_t _pad_0x1b0[16];
            uint32_t f0x1c0_32;
            uint32_t f0x1c4_32;
            uint64_t f0x1c8_64; /* pointer */
            uint32_t f0x1d0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[448];
            uint64_t f0x1c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_0) == 468, "");

struct s_14029d2c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_1) == 136, "");

struct s_1402a8f70_2; /* likely: accessed elsewhere (types.h) */

struct s_14029d2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_32) == 28, "");

struct s_14029d2c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_33) == 28, "");

struct s_14029d2c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_34) == 28, "");

struct s_14029d2c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_35) == 28, "");

struct s_14029d2c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_36) == 28, "");

struct s_14029d2c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_37) == 28, "");

struct s_14029d2c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_38) == 28, "");

struct s_14029d2c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029d2c0_39) == 28, "");

// 0x14029d2c0 sub_14029d2c0 (2881 bytes)
// likely: the result (heuristic)
int32_t sub_14029d2c0(struct s_14029d2c0_0 *a1, struct s_14029d2c0_1 *a2, void *a3)
{
    int32_t v1;
    struct s_14029d2c0_0 *v2;
    void *v3, *v12, *v27, *v43, *v66, *v73, *v75, *v82, *v93, *v99, *v110;
    uint64_t v4, v9, v20, v23, v25, v28, v29, v30, v37, v42, v69, v74, v76, v77, v83, v88, v94, v100,
        v101, v102;
    float v5, v6, v7, v8, v15, v17, v19, v21, v22, v24, v34, v35, v36, v39, v40, v41, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v78, v80, v81, v84, v86, v87, v89, v91, v92,
        v95, v97, v98, v103, v105, v106, v111, v112, v113, v114, v115;
    uint32_t v10, v14, v16, v18, v31, v38, v44, v46, v47, v60, v67, v68, v70, v71, v72, v107, v108, v109;
    struct s_1402a8f70_2 *v11;
    uint128_t v13, v26, v45, v65, v116;
    struct s_1402a8f70_2 *v32;
    struct s_14029d2c0_32 *v33;
    struct s_14029d2c0_33 *v48;
    struct s_14029d2c0_34 *v49;
    struct s_14029d2c0_35 *v79;
    struct s_14029d2c0_36 *v85;
    struct s_14029d2c0_37 *v90;
    struct s_14029d2c0_38 *v96;
    struct s_14029d2c0_39 *v104;
    uint8_t local_178[48];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    a1->f0x1a0_64 = (uint64_t)a1 + 288;
    a1->f0x1a8_64 = (uint64_t)a1 + 320;
    v1 = *(uint32_u *)&g_1423a8898;
    local_144 = 0;
    if (v1 < 2) {
        v2 = a1;
        v3 = (void *)a1 + 432;
        v4 = 2;
        do {
            *(ptr_u *)v3 = (void *)v2 + 352;
            v2 = (void *)v2 + 32;
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    } else {
        *(uint128_u *)((void *)a1 + 432) = v_add64x2(((uint128_t)(uint64_t)a1 << 64) | (uint64_t)a1, u128(0x180, 0x160));
    }
    a1->f0x1c0_64 = 4;
    a1->f0x1d0_32 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 64);
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a2 + 112);
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0xa0_32 = 0;
    a1->f0xd8_32 = 0;
    *(uint128_u *)&a1->f0x90_32 = *(uint128_u *)a3;
    v5 = a1->f0x94_f32;
    v6 = a1->f0x90_f32;
    v7 = a1->f0x98_f32;
    v8 = v6 * v6 + v5 * v5 + v7 * v7;
    if (!(v8 > 0.0f)) {
        *(uint64_u *)local_138 = 0x3f800000;
        *(uint64_u *)&local_138[8] = 0;
        v9 = (uint64_t)local_138;
    } else {
        local_11c = 0;
        *(uint32_u *)local_128 = as_u32(v6) ^ 0x80000000;
        *(uint32_u *)&local_128[4] = (uint128_t)as_u32(v5) ^ 0x80000000;
        local_120 = as_u32(v7) ^ 0x80000000;
        v9 = (uint64_t)local_128;
    }
    *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0xd8_32 << 2) + 200) = 0;
    a1->f0x1c0_32 = a1->f0x1c0_32 - 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0xd8_32 << 3) + 168) = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416);
    v10 = a1->f0xd8_32;
    v11 = *(ptr_u *)((void *)a1 + ((uint64_t)v10 << 3) + 168);
    a1->f0xd8_32 = v10 + 1;
    sub_1402a8f70(a1, v9, v11);
    v12 = (void *)a1->f0xa8_64;
    a1->f0xc8_32 = 0x3f800000;
    v13 = *(uint128_u *)(v12 + 16);
    local_e8 = v13;
    local_f8 = v13;
    local_108 = v13;
    *(uint128_u *)&a1->f0x90_32 = v13;
    *(uint128_u *)local_118 = v13;
    v14 = 0;
    v15 = 0.0f;
    for (;;) {
        v16 = a1->f0x1c4_32;
        v17 = a1->f0x94_f32;
        v18 = 1 - v16;
        v19 = a1->f0x90_f32;
        v20 = (uint64_t)v16 + 3;
        v21 = a1->f0x98_f32;
        v22 = v21 * v21;
        v23 = v20 * 56 + (uint64_t)a1;
        v24 = v19 * v19 + v17 * v17 + v22;
        v25 = ((uint64_t)v18 + 3) * 56 + (uint64_t)a1;
        if (0.0f > v24) {
            v26 = sqrtf(v20, v22) /* likely */;
        } else {
            v26 = (uint128_t)as_u32(f32_sqrt(v24));
        }
        if (0.0001f > as_f32((uint32_t)v26)) {
            a1->f0x1d0_32 = 1;
        } else {
            v27 = (void *)(v23 + 48);
            v28 = *(uint32_u *)v27;
            *(uint32_u *)&local_138[12] = 0;
            *(uint32_u *)local_138 = as_u32(v19) ^ 0x80000000;
            *(uint32_u *)&local_138[4] = as_u32(v17) ^ 0x80000000;
            *(uint32_u *)(v23 + (v28 << 2) + 32) = 0;
            a1->f0x1c0_32 = a1->f0x1c0_32 - 1;
            v29 = a1->f0x1c0_32;
            v30 = *(uint32_u *)v27;
            *(uint32_u *)&local_138[8] = as_u32(v21) ^ 0x80000000;
            *(uint64_u *)(v23 + (v30 << 3)) = *(uint64_u *)((void *)a1 + (v29 << 3) + 416);
            v31 = *(uint32_u *)v27;
            v32 = *(ptr_u *)(v23 + ((uint64_t)v31 << 3));
            *(uint32_u *)v27 = v31 + 1;
            sub_1402a8f70(a1, local_138, v32);
            v33 = *(ptr_u *)(v23 + ((uint64_t)(*(uint32_u *)v27 - 1) << 3));
            v34 = v33->f0x10_f32;
            v35 = v33->f0x14_f32;
            v36 = v33->f0x18_f32;
            v37 = (uint64_t)&local_118[8];
            v38 = 0;
            do {
                v39 = v35 - *(float_u *)(v37 - 4);
                v40 = v34 - *(float_u *)(v37 - 8);
                v41 = v36 - *(float_u *)v37;
                if (!(0.0001f > v39 * v39 + v40 * v40 + v41 * v41)) goto continue_14029d6a5;
            L_b60:
                v42 = ((uint64_t)a1->f0x1c4_32 + 3) * 56 + (uint64_t)a1;
                v43 = (void *)(v42 + 48);
                *(uint32_u *)v43 = *(uint32_u *)v43 - 1;
                *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416) = *(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)v43 << 3));
                a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
                goto L_b62;
            continue_14029d6a5:
                v44 = v38 + 1;
                v37 = v37 + 16;
                v38 = v44;
            } while (v38 < 4);
            v45 = *(uint128_u *)&v33->f0x10_32;
            v46 = (v14 + 1) & 3;
            local_13c = v46;
            *(uint128_u *)(local_178 + ((uint64_t)v46 << 4) + 96) = v45;
            v15 = f32_max_x86((v33->f0x14_f32 * a1->f0x94_f32 + v33->f0x10_f32 * a1->f0x90_f32 + v33->f0x18_f32 * a1->f0x98_f32) / as_f32((uint32_t)v26), v15);
            local_140 = as_u32(v15);
            if (0.0f >= as_f32((uint32_t)v26) - v15 - as_f32((uint32_t)v26) * 0.0001f) goto L_b60;
            v47 = *(uint32_u *)v27;
            local_148 = 0;
            if (v47 == 2) {
                v48 = *(ptr_u *)(v23 + 8);
                v49 = *(ptr_u *)v23;
                v50 = v48->f0x10_f32;
                v51 = v48->f0x14_f32;
                v52 = v49->f0x10_f32;
                v53 = v49->f0x14_f32;
                v54 = v50 - v52;
                v55 = v48->f0x18_f32;
                v56 = v51 - v53;
                v57 = v49->f0x18_f32;
                v58 = v55 - v57;
                v59 = v56 * v56 + v54 * v54 + v58 * v58;
                if (!(v59 > 0.0f)) {
                    v8 = -1.0f;
                    v60 = 0;
                } else {
                    v61 = as_f32(as_u32(v53 * v56 + v52 * v54 + v57 * v58) ^ 0x80000000) / v59;
                    if (!(v61 >= 1.0f)) {
                        if (!(0.0f >= v61)) {
                            v62 = v54 * v61 + v52;
                            v63 = v58 * v61 + v57;
                            *(float_u *)&local_128[4] = v61;
                            *(float_u *)local_128 = 1.0f - v61;
                            v64 = v56 * v61 + v53;
                            v8 = v64 * v64 + v62 * v62 + v63 * v63;
                            v60 = 3;
                        } else {
                            *(uint64_u *)local_128 = 0x3f800000;
                            v8 = v53 * v53 + v52 * v52 + v57 * v57;
                            v60 = 1;
                        }
                    } else {
                        *(uint32_u *)local_128 = 0;
                        *(uint32_u *)&local_128[4] = 0x3f800000;
                        v8 = v51 * v51 + v50 * v50 + v55 * v55;
                        v60 = 2;
                    }
                }
                v15 = as_f32(local_140);
            } else if (v47 == 3) {
                v8 = as_f32((uint32_t)sub_1402ad0a0(*(uint64_u *)v23 + 16, *(uint64_u *)(v23 + 8) + 16, *(uint64_u *)(v23 + 16) + 16, local_128, &local_148));
                v60 = local_148;
            } else if (v47 != 4) {
                v60 = 0;
            } else {
                sub_1402ac980(*(uint64_u *)v23 + 16, *(uint64_u *)(v23 + 8) + 16, *(uint64_u *)(v23 + 16) + 16, *(uint64_u *)(v23 + 24) + 16, local_128, &local_148, /*out xmm0*/ &v65);
                v8 = as_f32((uint32_t)v65);
                v60 = local_148;
            }
            if (!(v8 >= 0.0f)) goto L_b60;
            v66 = (void *)(v25 + 48);
            *(uint32_u *)v66 = 0;
            *(uint128_u *)&a1->f0x90_32 = 0;
            a1->f0x1c4_32 = v18;
            v67 = *(uint32_u *)v27;
            if (v67 < 4) {
                if (v67 == 0) goto L_b54;
                v68 = 0;
                v69 = 0;
                v70 = 1;
            } else {
                v71 = ((v67 - 4) >> 2) + 1;
                v72 = v71 << 2;
                v73 = (void *)(v23 + 16);
                v69 = 0;
                v70 = 1;
                v74 = v71;
                do {
                    v75 = v73 - 16;
                    v76 = *(uint64_u *)v75;
                    v77 = v69 << 2;
                    if ((v60 & v70) == 0) {
                        *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416) = v76;
                        a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
                    } else {
                        v78 = *(float_u *)(local_178 + v77 + 80);
                        *(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 3)) = v76;
                        *(float_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 2) + 32) = v78;
                        *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                        v79 = *(ptr_u *)v75;
                        v80 = v78 * v79->f0x18_f32 + a1->f0x98_f32;
                        v81 = v78 * v79->f0x10_f32 + a1->f0x90_f32;
                        a1->f0x94_f32 = v78 * v79->f0x14_f32 + a1->f0x94_f32;
                        a1->f0x98_f32 = v80;
                        a1->f0x90_f32 = v81;
                    }
                    v82 = v73 - 8;
                    v83 = *(uint64_u *)v82;
                    if ((v60 & rol32(v70, 1)) == 0) {
                        *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416) = v83;
                        a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
                    } else {
                        v84 = *(float_u *)(local_178 + v77 + 84);
                        *(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 3)) = v83;
                        *(float_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 2) + 32) = v84;
                        *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                        v85 = *(ptr_u *)v82;
                        v86 = v84 * v85->f0x18_f32 + a1->f0x98_f32;
                        v87 = v84 * v85->f0x10_f32 + a1->f0x90_f32;
                        a1->f0x94_f32 = v84 * v85->f0x14_f32 + a1->f0x94_f32;
                        a1->f0x98_f32 = v86;
                        a1->f0x90_f32 = v87;
                    }
                    v88 = *(uint64_u *)v73;
                    if ((v60 & rol32(v70, 2)) == 0) {
                        *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416) = v88;
                        a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
                    } else {
                        v89 = *(float_u *)(local_128 + v77 + 8);
                        *(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 3)) = v88;
                        *(float_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 2) + 32) = v89;
                        *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                        v90 = *(ptr_u *)v73;
                        v91 = v89 * v90->f0x18_f32 + a1->f0x98_f32;
                        v92 = v89 * v90->f0x10_f32 + a1->f0x90_f32;
                        a1->f0x94_f32 = v89 * v90->f0x14_f32 + a1->f0x94_f32;
                        a1->f0x98_f32 = v91;
                        a1->f0x90_f32 = v92;
                    }
                    v93 = v73 + 8;
                    v94 = *(uint64_u *)v93;
                    if ((v60 & rol32(v70, 3)) == 0) {
                        *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416) = v94;
                        a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
                    } else {
                        v95 = *(float_u *)(local_128 + v77 + 12);
                        *(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 3)) = v94;
                        *(float_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 2) + 32) = v95;
                        *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                        v96 = *(ptr_u *)v93;
                        v97 = v95 * v96->f0x18_f32 + a1->f0x98_f32;
                        v98 = v95 * v96->f0x10_f32 + a1->f0x90_f32;
                        a1->f0x94_f32 = v95 * v96->f0x14_f32 + a1->f0x94_f32;
                        a1->f0x98_f32 = v97;
                        a1->f0x90_f32 = v98;
                    }
                    v70 = rol32(v70, 4);
                    v69 = v69 + 4;
                    v73 = v73 + 32;
                    v74 = v74 - 1;
                } while (v74 != 0);
                if (v72 >= v67) goto L_b54;
                v68 = v72;
            }
            v99 = (void *)(v23 + (v69 << 3));
            v100 = (uint64_t)local_128 + (v69 << 2);
            v101 = v67 - v68;
            do {
                v102 = *(uint64_u *)v99;
                if ((v60 & v70) == 0) {
                    *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1c0_32 << 3) + 416) = v102;
                    a1->f0x1c0_32 = a1->f0x1c0_32 + 1;
                } else {
                    v103 = *(float_u *)v100;
                    *(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 3)) = v102;
                    *(float_u *)(v25 + ((uint64_t)*(uint32_u *)v66 << 2) + 32) = v103;
                    *(uint32_u *)v66 = *(uint32_u *)v66 + 1;
                    v104 = *(ptr_u *)v99;
                    v105 = v103 * v104->f0x18_f32 + a1->f0x98_f32;
                    v106 = v103 * v104->f0x10_f32 + a1->f0x90_f32;
                    a1->f0x94_f32 = v103 * v104->f0x14_f32 + a1->f0x94_f32;
                    a1->f0x98_f32 = v105;
                    a1->f0x90_f32 = v106;
                }
                v99 = v99 + 8;
                v70 = rol32(v70, 1);
                v100 = v100 + 4;
                v101 = v101 - 1;
            } while (v101 != 0);
        L_b54:
            if (v60 == 15) {
                a1->f0x1d0_32 = 1;
            }
            v107 = local_144 + 1;
            local_144 = v107;
            if (v107 > 127) {
                a1->f0x1d0_32 = 2;
            } else {
                v108 = a1->f0x1d0_32;
                a1->f0x1d0_32 = v108;
                if (v108 == 0) goto continue_14029dc9e;
            }
        }
    L_b62:
        v109 = a1->f0x1d0_32;
        v110 = (void *)a1 + ((uint64_t)a1->f0x1c4_32 + 3) * 56;
        a1->f0x1c8_64 = (uint64_t)v110;
        if (v109 == 0) {
            v111 = a1->f0x94_f32;
            v112 = a1->f0x90_f32;
            v113 = a1->f0x98_f32;
            v114 = v113 * v113;
            v115 = v112 * v112 + v111 * v111 + v114;
            if (0.0f > v115) {
                v116 = sqrtf(v110, v114) /* likely */;
            } else {
                v116 = (uint128_t)as_u32(f32_sqrt(v115));
            }
            a1->f0xa0_32 = v116;
        } else if (v109 == 1) {
            a1->f0xa0_32 = 0;
        }
        return v109;
    continue_14029dc9e:
        v14 = local_13c;
    }
}
