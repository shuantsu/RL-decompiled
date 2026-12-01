/* sub_1417b8250 @ 0x1417b8250
 * 3509 bytes, 68 blocks, 776 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc8c0, unwind sub_1419fc8ed, unwind sub_1419fc91a, unwind sub_1419fc947
 * calls:
 *   0x1417b8327 sub_1417b3510
 *   0x1417b8370 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417b8380 sub_1417f52e0
 *   0x1417b83a8 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417b83b8 sub_1417f52e0
 *   0x1417b83cf sub_14178c850
 *   0x1417b8408 sub_1417887b0
 *   0x1417b8416 sub_1417f3fd0
 *   0x1417b8569 sub_14178c850
 *   0x1417b857c sub_141788840
 *   0x1417b868a sub_1417b0f80
 *   0x1417b86d4 sub_14178c850
 *   0x1417b8711 sub_1417887b0
 *   0x1417b871f sub_1417f3fd0
 *   0x1417b882b sub_141788840
 *   0x1417b8922 sub_14178c850
 *   0x1417b8931 sub_1417b0f80
 *   0x1417b894e sub_141788780
 *   0x1417b895d sub_14177ad10
 *   0x1417b8994 sub_1417f56b0
 *   0x1417b89a4 sub_1417f56b0
 *   0x1417b89cf void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417b89f0 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417b8a19 sub_1417f56d0
 *   0x1417b8a48 sub_1417f56d0
 *   0x1417b8b21 sub_141771df0
 *   0x1417b8c95 sub_141771df0
 *   0x1417b8d8b sub_1417f6340
 *   0x1417b8db8 sub_141788780
 *   0x1417b8dc8 sub_14177ad10
 *   0x1417b8deb sub_141771df0
 *   0x1417b8e00 sub_141771df0
 *   0x1417b8e0f sub_141779e20
 *   0x1417b8f3a void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417b8f52 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417b8f82 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417b8f9b void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417b8fad __security_check_cookie
 * structure: 31 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * globals:
 *   0x1423abfc0 g_1423abfc0 addr|indexed
 * interface:
 *   signature: i8@rax sub_1417b8250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417887b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417f52e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b8250_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_0) == 24, "");

struct s_1417b8250_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_32) == 12, "");

struct s_1417b8250_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_33) == 12, "");

struct s_14178c850_1; /* likely: accessed elsewhere (types.h) */

struct s_141788840_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b8250_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_34) == 12, "");

struct s_1417b8250_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_35) == 24, "");

struct s_1417b8250_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_36) == 12, "");

struct s_1417b0f80_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b8250_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_37) == 12, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b8250_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_38) == 12, "");

struct s_1417b8250_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_39) == 12, "");

struct s_1417b8250_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_40) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b8250_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8250_41) == 12, "");

// 0x1417b8250 sub_1417b8250 (3509 bytes)
// likely: the result (heuristic)
int8_t sub_1417b8250(struct s_1417b8250_0 *a1, struct s_1417f52e0_0 *a2, struct s_1417887b0_2 *a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1417b8250_32 *v1;
    struct s_1417b8250_33 *v2;
    void *v3, *v4, *v42, *v77, *v78, *v82, *v107;
    uint64_t v5, v18, v20, v21, v23, v24, v25, v29, v32, v56, v57, v59, v60, v64, v67, v79, v83, v86,
        v87, v88, v89, v90, v91, v95, v106, v108, v112, v116, v127;
    uint128_t v6, v7, v8, v43, v44, v45, v61, v70;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v26, v27, v30, v31, v33, v34, v37, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v62, v65, v66, v68, v69, v72, v73, v92, v93, v94, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v109, v110, v111, v113, v114, v115, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v128, v133, v134, v135, v136, v137, v138, v139,
        v140;
    struct s_14178c850_1 *v22;
    int32_t v28, v38, v63, v74;
    uint32_t v35, v36, v71, v80, v81, v84, v85, v141;
    struct s_1417b8250_34 *v39;
    struct s_1417b8250_35 *v40;
    struct s_1417b8250_36 *v41;
    struct s_1417b0f80_2 *v55;
    struct s_141788840_1 *v58;
    struct s_1417b8250_37 *v75;
    struct s_1417b8250_38 *v76;
    struct s_1417b8250_39 *v129;
    struct s_1417b8250_40 *v130;
    struct s_141771df0_1 *v131;
    struct s_1417b8250_41 *v132;
    uint8_t v142;
    uint8_t local_448[32];
    uint64_t local_428;
    uint32_t local_408;
    uint32_t local_400;
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint32_t local_3f0;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint32_t local_3b8;
    uint32_t local_3b4;
    uint32_t local_3b0;
    uint32_t local_3a8;
    uint32_t local_3a4;
    uint32_t local_3a0;
    uint8_t local_398[8];
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint64_t local_370;
    uint8_t local_368[16];
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[12];
    uint8_t local_33c[12];
    uint8_t local_330[12];
    uint8_t local_324[12];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[96];
    uint8_t local_268[96];
    uint8_t local_208[8];
    uint8_t local_200[136];
    uint8_t local_178[144];

    local_350 = 0xfffffffffffffffe;
    local_390 = (uint64_t)a3;
    local_388 = (uint64_t)a2;
    *(ptr_u *)local_398 = a1;
    v1 = (struct s_1417b8250_32 *)a5;
    local_358 = (uint64_t)v1;
    v2 = (struct s_1417b8250_33 *)a6;
    local_370 = a7;
    v3 = (void *)a2 + 24;
    local_380 = (uint64_t)v3;
    v4 = (void *)a1 + 24;
    sub_1417b3510((void *)a1 + 12, a1, v4, (void *)a2 + 12, a2, v3, 1, /*out rax*/ &v5);
    if ((uint8_t)v5 == 0) {
        local_428 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(local_268, 12, 8, sub_1402d4060);
        sub_1417f52e0(a1, local_268);
        local_428 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(local_2c8, 12, 8, sub_1402d4060);
        sub_1417f52e0(a2, local_2c8);
        local_3f0 = 0xffffffff;
        sub_14178c850((void *)a1 + 12, &local_3e8);
        local_400 = a1->f0xc_32;
        local_3fc = a1->f0x10_32;
        local_3f8 = a1->f0x14_32;
        sub_1417887b0(v4, &local_3d8, a3);
        sub_1417f3fd0(v4, local_308);
        v6 = *(uint128_u *)local_308;
        v7 = *(uint128_u *)local_2f8;
        v8 = *(uint128_u *)local_2e8;
        *(uint128_u *)local_2d8 = *(uint128_u *)local_2d8;
        *(uint32_u *)local_308 = v6;
        v9 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5));
        *(float_u *)local_2f8 = v9;
        v10 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6));
        *(float_u *)local_2e8 = v10;
        v11 = a1->f0x4_f32;
        v12 = a1->f0x0_f32;
        v13 = a1->f0x8_f32;
        *(uint32_u *)local_2d8 = as_u32(as_f32((uint32_t)v6) * v12 + v9 * v11 + v10 * v13) ^ 0x80000000;
        *(uint32_u *)&local_308[4] = v7;
        v14 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5));
        *(float_u *)&local_2f8[4] = v14;
        v15 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6));
        *(float_u *)&local_2e8[4] = v15;
        *(uint32_u *)&local_2d8[4] = as_u32(as_f32((uint32_t)v7) * v12 + v14 * v11 + v15 * v13) ^ 0x80000000;
        *(uint32_u *)&local_308[8] = v8;
        v16 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 5, 5));
        *(float_u *)&local_2f8[8] = v16;
        v17 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6));
        *(float_u *)&local_2e8[8] = v17;
        *(uint32_u *)&local_2d8[8] = as_u32(as_f32((uint32_t)v8) * v12 + v16 * v11 + v17 * v13) ^ 0x80000000;
        *(uint32_u *)&local_308[12] = 0;
        *(uint32_u *)&local_2f8[12] = 0;
        *(uint32_u *)&local_2e8[12] = 0;
        *(uint32_u *)&local_2d8[12] = 0x3f800000;
        v18 = (uint64_t)local_2c8;
        v19 = a4;
        v20 = (uint64_t)local_2c8;
        v21 = 8;
        do {
            v22 = (struct s_14178c850_1 *)sub_14178c850(&local_3d8, local_368);
            v23 = sub_141788840(v18, &local_3b8, local_308) - (uint64_t)&local_3e8;
            v24 = 0;
            v25 = 0;
            v26 = -3.4028235e38f;
            v27 = 3.4028235e38f;
            v28 = 0xffffffff;
            for (;;) {
                v29 = (uint64_t)&local_3e8 + v24;
                v30 = *(float_u *)((void *)v22 - (uint64_t)&local_3e8 + v29);
                if (!(v30 > -1.1920929e-7f) || v30 >= 1.1920929e-7f) {
                    v31 = 1.0f / v30;
                    v32 = v23 + v29;
                    v33 = (*(float_u *)v29 - *(float_u *)v32) * v31;
                    v34 = (*(float_u *)(local_448 + v24 + 72) - *(float_u *)v32) * v31;
                    if (!(v33 > v34)) {
                        v35 = v25;
                    } else {
                        v35 = v25 + 3;
                        v36 = as_u32(v34);
                        v34 = v33;
                        v33 = as_f32(v36);
                    }
                    if (v33 > v26) {
                        v26 = v33;
                        v28 = v35;
                    }
                    v27 = f32_min_x86(v34, v27);
                    if (v26 > v27 || !(v27 >= 1.1920929e-7f)) break;
                } else {
                    v37 = *(float_u *)(v23 + v29);
                    if (!(v37 >= *(float_u *)v29) || v37 > *(float_u *)(local_448 + v24 + 72)) break;
                }
                v38 = (uint32_t)v25 + 1;
                if (v38 >= 3) {
                    if (v26 > v27 || !(v27 >= 1.1920929e-7f)) break;
                    if (v28 == -1 || !(v26 >= 0.0f) || v26 >= v19) break;
                    v39 = (struct s_1417b8250_34 *)sub_1417b0f80(g_1423abfc0 + (int64_t)v28 * 12, &local_3c8, *(uint64_u *)local_398 + 24);
                    v2->f0x0_64 = v39->f0x0_64;
                    v2->f0x8_32 = v39->f0x8_32;
                    v1->f0x0_64 = *(uint64_u *)v20;
                    v1->f0x8_32 = *(uint32_u *)(v20 + 8);
                    local_3f0 = 0;
                    v19 = v26;
                    break;
                }
                v24 = v24 + 4;
                v25 = (uint32_t)v38;
            }
            v18 = v18 + 12;
            v20 = v20 + 12;
            v21 = v21 - 1;
        } while (v21 != 0);
        v40 = (struct s_1417b8250_35 *)local_388;
        sub_14178c850((void *)v40 + 12, &local_3e8);
        local_400 = v40->f0xc_32;
        local_3fc = v40->f0x10_32;
        local_3f8 = v40->f0x14_32;
        v41 = (struct s_1417b8250_36 *)local_390;
        v42 = (void *)v40 + 24;
        sub_1417887b0(v42, &local_3d8, v41);
        sub_1417f3fd0(v42, local_308);
        v43 = *(uint128_u *)local_308;
        v44 = *(uint128_u *)local_2f8;
        v45 = *(uint128_u *)local_2e8;
        *(uint128_u *)local_2d8 = *(uint128_u *)local_2d8;
        *(uint32_u *)local_308 = v43;
        v46 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 5, 5));
        *(float_u *)local_2f8 = v46;
        v47 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 2, 2, 6, 6));
        *(float_u *)local_2e8 = v47;
        v48 = v40->f0x4_f32;
        v49 = v40->f0x0_f32;
        v50 = v40->f0x8_f32;
        *(uint32_u *)local_2d8 = as_u32(as_f32((uint32_t)v43) * v49 + v46 * v48 + v47 * v50) ^ 0x80000000;
        *(uint32_u *)&local_308[4] = v44;
        v51 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 5, 5));
        *(float_u *)&local_2f8[4] = v51;
        v52 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 2, 2, 6, 6));
        *(float_u *)&local_2e8[4] = v52;
        *(uint32_u *)&local_2d8[4] = as_u32(as_f32((uint32_t)v44) * v49 + v51 * v48 + v52 * v50) ^ 0x80000000;
        *(uint32_u *)&local_308[8] = v45;
        v53 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 5, 5));
        *(float_u *)&local_2f8[8] = v53;
        v54 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 2, 2, 6, 6));
        *(float_u *)&local_2e8[8] = v54;
        *(uint32_u *)&local_2d8[8] = as_u32(as_f32((uint32_t)v45) * v49 + v53 * v48 + v54 * v50) ^ 0x80000000;
        *(uint32_u *)&local_308[12] = 0;
        *(uint32_u *)&local_2f8[12] = 0;
        *(uint32_u *)&local_2e8[12] = 0;
        *(uint32_u *)&local_2d8[12] = 0x3f800000;
        v55 = (struct s_1417b0f80_2 *)local_380;
        v56 = (uint64_t)local_268;
        v57 = 8;
        do {
            v58 = (struct s_141788840_1 *)sub_141788840(v56, local_368, local_308);
            v59 = 0;
            v60 = 0;
            v61 = 0xff7fffff;
            v62 = 3.4028235e38f;
            v63 = 0xffffffff;
            for (;;) {
                v64 = (uint64_t)local_448 + v59;
                v65 = *(float_u *)(v64 + 112);
                if (!(v65 > -1.1920929e-7f) || v65 >= 1.1920929e-7f) {
                    v66 = 1.0f / v65;
                    v67 = v59 + (uint64_t)v58;
                    v68 = (*(float_u *)(v64 + 96) - *(float_u *)v67) * v66;
                    v69 = (*(float_u *)(v64 + 72) - *(float_u *)v67) * v66;
                    if (!(v68 > v69)) {
                        v70 = (uint128_t)as_u32(v68);
                        v71 = v60;
                        v72 = v69;
                    } else {
                        v70 = (uint128_t)as_u32(v69);
                        v71 = v60 + 3;
                        v72 = v68;
                    }
                    if (as_f32((uint32_t)v70) > as_f32((uint32_t)v61)) {
                        v61 = v70;
                        v63 = v71;
                    }
                    v62 = f32_min_x86(v72, v62);
                    if (as_f32((uint32_t)v61) > v62 || !(v62 >= 1.1920929e-7f)) break;
                } else {
                    v73 = *(float_u *)((void *)v58 + v59);
                    if (!(v73 >= *(float_u *)(v64 + 96)) || v73 > *(float_u *)(v64 + 72)) break;
                }
                v74 = (uint32_t)v60 + 1;
                if (v74 >= 3) {
                    if (as_f32((uint32_t)v61) > v62 || !(v62 >= 1.1920929e-7f)) break;
                    if (v63 == -1 || !(as_f32((uint32_t)v61) >= 0.0f) || as_f32((uint32_t)v61) >= v19) break;
                    v75 = (struct s_1417b8250_37 *)sub_1417b0f80(sub_14178c850(g_1423abfc0 + (int64_t)v63 * 12, &local_3b8), &local_3c8, v55);
                    v2->f0x0_64 = v75->f0x0_64;
                    v2->f0x8_32 = v75->f0x8_32;
                    v76 = (struct s_1417b8250_38 *)sub_14177ad10(v56, &local_380, sub_141788780(&local_3a8, v61, v41));
                    v1->f0x0_64 = v76->f0x0_64;
                    v1->f0x8_32 = v76->f0x8_32;
                    local_3f0 = 1;
                    v19 = as_f32((uint32_t)v61);
                    break;
                }
                v59 = v59 + 4;
                v60 = (uint32_t)v74;
            }
            v56 = v56 + 12;
            v57 = v57 - 1;
        } while (v57 != 0);
        local_408 = as_u32(v19);
        local_390 = sub_1417f56b0();
        v77 = (void *)local_388;
        local_380 = sub_1417f56b0();
        local_428 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(local_178, 12, 12, sub_1402d4060);
        local_428 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(local_208, 12, 12, sub_1402d4060);
        v78 = *(ptr_u *)local_398;
        v79 = (uint64_t)local_178;
        v80 = 0;
        do {
            sub_1417f56d0(v78, v80, v79);
            v81 = v80 + 1;
            v79 = v79 + 12;
            v80 = v81;
        } while (v80 < 12);
        v82 = (void *)local_390;
        v83 = (uint64_t)local_208;
        v84 = 0;
        do {
            sub_1417f56d0(v77, v84, v83);
            v85 = v84 + 1;
            v83 = v83 + 12;
            v84 = v85;
        } while (v84 < 12);
        local_388 = 12;
        v86 = (uint64_t)local_178;
        v87 = 12;
        do {
            v88 = v86 + 4;
            v89 = v86 + 8;
            if (!(*(float_u *)v88 * v41->f0x4_f32 + v41->f0x0_f32 * *(float_u *)v86 + v41->f0x8_f32 * *(float_u *)v89 >= 0.0f)) {
                v90 = v87;
                goto continue_b63;
            }
            v91 = (uint64_t)local_348 + (uint64_t)*(uint32_u *)v82 * 12;
            v92 = *(float_u *)(v91 + 224);
            local_3d8 = as_u32(v92);
            v93 = *(float_u *)(v91 + 228);
            local_3d4 = as_u32(v93);
            v94 = *(float_u *)(v91 + 232);
            local_3d0 = as_u32(v94);
            v95 = (uint64_t)local_348 + (uint64_t)*(uint32_u *)(v82 + 4) * 12;
            v96 = *(float_u *)(v95 + 224);
            local_3b8 = as_u32(v96);
            v97 = *(float_u *)(v95 + 228);
            local_3b4 = as_u32(v97);
            v98 = *(float_u *)(v95 + 232);
            local_3b0 = as_u32(v98);
            sub_141771df0(&local_3b8, &local_3e8, &local_3d8);
            v99 = as_f32(local_3e8);
            v100 = as_f32(local_3e4);
            v101 = as_f32(local_3e0);
            v102 = 0.01f / f32_sqrt(v99 * v99 + v100 * v100 + v101 * v101);
            v103 = v99 * v102;
            local_3e8 = as_u32(v103);
            v104 = v100 * v102;
            local_3e4 = as_u32(v104);
            v105 = v101 * v102;
            local_3e0 = as_u32(v105);
            local_3d8 = as_u32(v92 - v103);
            local_3d4 = as_u32(v93 - v104);
            local_3d0 = as_u32(v94 - v105);
            local_3b8 = as_u32(v96 + v103);
            local_3b4 = as_u32(v97 + v104);
            local_3b0 = as_u32(v98 + v105);
            v106 = (uint64_t)local_200;
            v107 = (void *)local_380;
            v108 = 12;
            do {
                v109 = *(float_u *)(v106 - 4);
                v110 = *(float_u *)(v106 - 8);
                v111 = *(float_u *)v106;
                if (!(v110 * v41->f0x0_f32 + v109 * v41->f0x4_f32 + v111 * v41->f0x8_f32 >= 0.0f)) {
                    v112 = (uint64_t)local_348 + (uint64_t)*(uint32_u *)v107 * 12;
                    v113 = *(float_u *)(v112 + 128);
                    local_3c8 = as_u32(v113);
                    v114 = *(float_u *)(v112 + 132);
                    local_3c4 = as_u32(v114);
                    v115 = *(float_u *)(v112 + 136);
                    local_3c0 = as_u32(v115);
                    v116 = (uint64_t)local_348 + (uint64_t)*(uint32_u *)(v107 + 4) * 12;
                    v117 = *(float_u *)(v116 + 128);
                    local_3a8 = as_u32(v117);
                    v118 = *(float_u *)(v116 + 132);
                    local_3a4 = as_u32(v118);
                    v119 = *(float_u *)(v116 + 136);
                    local_3a0 = as_u32(v119);
                    sub_141771df0(&local_3a8, &local_400, &local_3c8);
                    v120 = as_f32(local_400);
                    v121 = as_f32(local_3fc);
                    v122 = as_f32(local_3f8);
                    v123 = 0.01f / f32_sqrt(v120 * v120 + v121 * v121 + v122 * v122);
                    v124 = v120 * v123;
                    local_400 = as_u32(v124);
                    v125 = v121 * v123;
                    local_3fc = as_u32(v125);
                    v126 = v122 * v123;
                    local_3f8 = as_u32(v126);
                    local_3c8 = as_u32(v113 - v124);
                    local_3c4 = as_u32(v114 - v125);
                    local_3c0 = as_u32(v115 - v126);
                    local_3a8 = as_u32(v117 + v124);
                    local_3a4 = as_u32(v118 + v125);
                    local_3a0 = as_u32(v119 + v126);
                    if (!(v109 * *(float_u *)v88 + v110 * *(float_u *)v86 + v111 * *(float_u *)v89 >= 0.0f)) {
                        sub_1417f6340(&local_3d8, &local_3b8, v41, &local_3c8, &local_3a8, local_398, local_368, /*out rax*/ &v127);
                        v19 = as_f32(local_408);
                        if ((uint32_t)v127 == 0) goto continue_b61;
                        v128 = *(float_u *)local_398;
                        if (v128 >= v19) goto continue_b61;
                        v129 = (struct s_1417b8250_39 *)sub_14177ad10(local_368, local_33c, sub_141788780(local_348, v128, v41));
                        v130 = (struct s_1417b8250_40 *)local_358;
                        v130->f0x0_64 = v129->f0x0_64;
                        v130->f0x8_32 = v129->f0x8_32;
                        v131 = (struct s_141771df0_1 *)sub_141771df0(&local_3c8, local_330, &local_3a8);
                        v132 = (struct s_1417b8250_41 *)sub_141779e20(sub_141771df0(&local_3d8, local_324, &local_3b8), local_318, v131);
                        v2->f0x0_64 = v132->f0x0_64;
                        v2->f0x8_32 = v132->f0x8_32;
                        v133 = v2->f0x4_f32;
                        v134 = v2->f0x0_f32;
                        v135 = v2->f0x8_f32;
                        v136 = v134 * v134 + v133 * v133 + v135 * v135;
                        if (f32_lessgreater(v136, 0.0f)) {
                            v137 = 1.0f / f32_sqrt(v136);
                            v2->f0x0_f32 = v134 * v137;
                            v2->f0x4_f32 = v133 * v137;
                            v2->f0x8_f32 = v135 * v137;
                        }
                        v138 = v2->f0x4_f32;
                        v139 = v2->f0x0_f32;
                        v140 = v2->f0x8_f32;
                        if (v139 * v41->f0x0_f32 + v138 * v41->f0x4_f32 + v140 * v41->f0x8_f32 > 0.0f) {
                            v2->f0x0_32 = (uint128_t)as_u32(v139) ^ 0x80000000;
                            v2->f0x4_32 = as_u32(v138) ^ 0x80000000;
                            v2->f0x8_32 = as_u32(v140) ^ 0x80000000;
                        }
                        local_3f0 = 2;
                        local_408 = as_u32(v128);
                        v19 = v128;
                        goto continue_b61;
                    }
                }
                v19 = as_f32(local_408);
            continue_b61:
                v106 = v106 + 12;
                v107 = v107 + 8;
                v108 = v108 - 1;
            } while (v108 != 0);
            v82 = (void *)local_390;
            v90 = local_388;
        continue_b63:
            v82 = v82 + 8;
            local_390 = (uint64_t)v82;
            v87 = v90 - 1;
            local_388 = v87;
            v86 = v86 + 12;
        } while (v90 != 1);
        eh_vector_destructor_iterator(local_208, 12, 12, AK__TempAlloc__DumpTempAllocsToFile);
        eh_vector_destructor_iterator(local_178, 12, 12, AK__TempAlloc__DumpTempAllocsToFile);
        v141 = local_3f0;
        if (v141 != -1) {
            *(float_u *)local_370 = v19;
        }
        eh_vector_destructor_iterator(local_2c8, 12, 8, AK__TempAlloc__DumpTempAllocsToFile);
        eh_vector_destructor_iterator(local_268, 12, 8, AK__TempAlloc__DumpTempAllocsToFile);
        v142 = v141 != -1;
    } else {
        *(uint32_u *)local_370 = 0;
        v2->f0x4_64 = 0;
        v2->f0x0_32 = 0;
        v1->f0x4_64 = 0;
        v1->f0x0_32 = 0;
        v142 = 0;
    }
    return v142;
}
