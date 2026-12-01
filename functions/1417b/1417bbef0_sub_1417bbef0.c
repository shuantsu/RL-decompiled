/* sub_1417bbef0 @ 0x1417bbef0
 * 2390 bytes, 43 blocks, 530 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bbfe3 sub_14177ace0
 *   0x1417bc06d sub_14177ad10
 *   0x1417bc07d sub_14177ad10
 *   0x1417bc091 sub_14177ace0
 *   0x1417bc0b4 sub_141771df0
 *   0x1417bc114 sub_14177ace0
 *   0x1417bc125 sub_141788780
 *   0x1417bc2d6 sub_141771df0
 *   0x1417bc2e9 sub_141771df0
 *   0x1417bc2f8 sub_141779e20
 *   0x1417bc3cc sub_1417bc850
 *   0x1417bc489 sub_1417b3be0
 *   0x1417bc599 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417bc5c1 sub_1417bdd50
 *   0x1417bc61a sub_1417b42a0
 *   0x1417bc635 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417bc64f sub_14177ace0
 *   0x1417bc65e sub_14177ad10
 *   0x1417bc66e sub_141771df0
 *   0x1417bc6f9 sub_141771df0
 *   0x1417bc70c sub_141771df0
 *   0x1417bc71b sub_141779e20
 *   0x1417bc828 __security_check_cookie
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417bbef0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bbef0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_2) == 12, "");

struct s_1417bbef0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_32) == 12, "");

struct s_1417bbef0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_33) == 36, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bbef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_34) == 12, "");

struct s_1417bbef0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_35) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417bbef0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_36) == 12, "");

struct s_14179ea50_1; /* likely: accessed elsewhere (types.h) */

struct s_1417bbef0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_37) == 8, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417bbef0_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_38) == 12, "");

struct s_1417bbef0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_39) == 12, "");

struct s_1417bbef0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bbef0_40) == 12, "");

// 0x1417bbef0 sub_1417bbef0 (2390 bytes)
// likely: the result (heuristic)
int8_t sub_1417bbef0(uint32_t a1, uint64_t a2, struct s_1417bbef0_2 *a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v80;
    uint64_t v3, v68, v69, v70, v72;
    uint32_t v4, v10, v11, v14, v43, v54, v55, v67, v88;
    struct s_1417bbef0_32 *v5;
    struct s_1417bbef0_33 *v6;
    float v7, v8, v9, v12, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v57, v58, v59, v60, v61, v65, v66, v74, v75, v76, v77, v78, v83, v84, v85, v86, v87, v89;
    struct s_1417bbef0_34 *v13;
    struct s_1417bbef0_35 *v22;
    struct s_141771df0_1 *v41;
    struct s_1417bbef0_36 *v42;
    struct s_14179ea50_1 *v56;
    uint128_t v62, v63, v64;
    struct s_141771df0_2 *v71;
    struct s_1417bbef0_38 *v73;
    struct s_1417bbef0_39 *v79;
    struct s_141771df0_1 *v81;
    struct s_1417bbef0_40 *v82;
    uint64_t local_1f8;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint8_t local_160[16];
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[12];
    uint8_t local_134[12];
    uint8_t local_128[12];
    uint8_t local_11c[12];
    uint8_t local_110[12];
    uint8_t local_104[12];
    uint8_t local_f8[24];

    v1 = (void *)a10;
    v2 = (void *)a9;
    local_150 = a7;
    v3 = a8;
    local_148 = v3;
    local_18c = as_u32(a4);
    local_188 = a2;
    local_170 = a1;
    local_1b8 = (uint64_t)v1;
    if (a1 != 0) {
        v4 = a6;
        v5 = (struct s_1417bbef0_32 *)a5;
        *(uint32_u *)v1 = 0xffffffff;
        *(uint32_u *)v2 = v4;
        sub_14177ace0(v5, local_160, v4);
        v6 = (struct s_1417bbef0_33 *)local_188;
        v7 = v5->f0x0_f32;
        v8 = a3->f0x4_f32 * v5->f0x4_f32;
        local_168 = (uint64_t)v6;
        v9 = v8 + v7 * a3->f0x0_f32 + a3->f0x8_f32 * v5->f0x8_f32;
        if (a1 == 0) {
            v10 = as_u32(a4);
        } else {
            v11 = 0;
            do {
                v12 = *(float_u *)v2;
                local_188 = (uint64_t)v6 + 36;
                v13 = (struct s_1417bbef0_34 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(v6, local_134, (void *)v6 + 12), local_128, (void *)v6 + 24), local_11c, 0.33333334f);
                v14 = v13->f0x8_32;
                *(uint64_u *)local_1c8 = v13->f0x0_64;
                local_1c0 = v14;
                sub_141771df0(local_1c8, &local_1a0, a3);
                v15 = as_f32(local_1a0);
                v16 = as_f32(local_19c);
                v17 = v5->f0x4_f32;
                v18 = v5->f0x0_f32;
                v19 = as_f32(local_198);
                v20 = v5->f0x8_f32;
                v21 = v15 * v18 + v16 * v17 + v19 * v20;
                if (v21 > 0.0f) {
                    if (!(v21 >= v12)) {
                        v22 = (struct s_1417bbef0_35 *)sub_141788780(local_104, v21, v5);
                    } else {
                        v22 = (struct s_1417bbef0_35 *)sub_14177ace0(v5, local_110, v12);
                    }
                    v19 = v19 - v22->f0x8_f32;
                    v16 = v16 - v22->f0x4_f32;
                    v15 = v15 - v22->f0x0_f32;
                    local_198 = as_u32(v19);
                    local_19c = as_u32(v16);
                    local_1a0 = as_u32(v15);
                }
                v23 = as_f32(local_18c);
                v24 = f32_sqrt(v15 * v15 + v16 * v16 + v19 * v19) - v23 - 0.0001f;
                if (v24 >= 0.0f) {
                    v25 = *(float_u *)&local_1c8[4];
                    v26 = *(float_u *)local_1c8;
                    v27 = v25 - v6->f0x4_f32;
                    v28 = as_f32(local_1c0);
                    v29 = v26 - v6->f0x0_f32;
                    v30 = v24 * v24;
                    v31 = v28 - v6->f0x8_f32;
                    if (v30 > v29 * v29 + v27 * v27 + v31 * v31) {
                        v32 = v26 - v6->f0xc_f32;
                        v33 = v25 - v6->f0x10_f32;
                        v34 = v28 - v6->f0x14_f32;
                        if (v30 > v32 * v32 + v33 * v33 + v34 * v34 && (v35 = v26 - v6->f0x18_f32, v36 = v25 - v6->f0x1c_f32, v37 = v28 - v6->f0x20_f32, v30 > v35 * v35 + v36 * v36 + v37 * v37)) {
                            v1 = (void *)local_1b8;
                            goto continue_b24;
                        }
                    }
                }
                v38 = v17 * v6->f0x4_f32 + v18 * v6->f0x0_f32 + v20 * v6->f0x8_f32;
                v39 = v17 * v6->f0x10_f32 + v18 * v6->f0xc_f32 + v20 * v6->f0x14_f32;
                v40 = v17 * v6->f0x1c_f32 + v18 * v6->f0x18_f32 + v20 * v6->f0x20_f32;
                if (!(f32_min_x86(f32_min_x86(v39, v38), v40) > v9 + as_f32(a6) + v23)) {
                    if (v38 >= v9 || v39 >= v9 || v40 >= v9) {
                        v41 = (struct s_141771df0_1 *)sub_141771df0(v6, local_140, (void *)v6 + 24);
                        v42 = (struct s_1417bbef0_36 *)sub_141779e20(sub_141771df0(v6, local_f8, (void *)v6 + 12), &local_180, v41);
                        v43 = v42->f0x8_32;
                        *(uint64_u *)local_1b0 = v42->f0x0_64;
                        v44 = *(float_u *)local_1b0;
                        v45 = *(float_u *)&local_1b0[4];
                        local_1a8 = v43;
                        v46 = as_f32(local_1a8);
                        v47 = f32_sqrt(v44 * v44 + v45 * v45 + v46 * v46);
                        if (f32_lessgreater(v47 * 0.5f, 0.0f)) {
                            if (!(v44 * v18 + v45 * v17 + v46 * v20 > 0.0f)) {
                                v48 = 1.0f / v47;
                                v49 = v44 * v48;
                                v50 = v45 * v48;
                                v51 = v46 * v48;
                                *(float_u *)local_1b0 = v49;
                                *(float_u *)&local_1b0[4] = v50;
                                local_1a8 = as_u32(v51);
                                if ((uint8_t)sub_1417bc850(v6, local_1b0, a3, v23, v5, &local_190) != 0) {
                                    v1 = (void *)local_1b8;
                                    v52 = as_f32(local_190) + (v50 * v5->f0x4_f32 * 0.01f + v49 * v5->f0x0_f32 * 0.01f + v51 * v5->f0x8_f32 * 0.01f);
                                    v53 = *(float_u *)v2;
                                    local_190 = as_u32(v52);
                                    if (v52 >= v53) goto continue_b24;
                                    *(float_u *)v2 = v52;
                                    *(uint32_u *)v1 = v11;
                                    goto continue_b24;
                                }
                            }
                        }
                    }
                }
                v1 = (void *)local_1b8;
            continue_b24:
                v54 = v11 + 1;
                v6 = (struct s_1417bbef0_33 *)local_188;
                v11 = v54;
            } while (v11 < local_170);
            v6 = (struct s_1417bbef0_33 *)local_168;
            v10 = local_18c;
        }
        v55 = *(uint32_u *)v1;
        if (v55 == -1) {
            return 0;
        }
        v56 = (void *)v6 + (uint64_t)v55 * 36;
        sub_1417b3be0(v56, &local_180);
        v57 = as_f32(local_178);
        v58 = as_f32(local_180);
        v59 = as_f32(local_17c);
        v60 = v57 * v57;
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v58) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32(as_u32(v59) & 0x7fffffff))) {
            v61 = 1.0f / f32_sqrt(v59 * v59 + v60);
            v62 = (uint128_t)as_u32(v59 * v61);
            v63 = 0;
            v64 = (uint128_t)as_u32(v57 * v61);
        } else {
            v65 = 1.0f / f32_sqrt(v58 * v58 + v60);
            v62 = insert128(0x3f800000, as_u32(v65 * v58), 0, 32);
            v63 = insert128(0x3f800000, as_u32(v65 * v57), 0, 32);
            v64 = 0;
        }
        v66 = as_f32((uint32_t)(v62 ^ u128(0x8000000080000000, 0x8000000080000000)));
        local_1c0 = as_u32(v66);
        v67 = local_1c0;
        *(uint64_u *)local_1b0 = v_shuffle32x4(v63, v64, 0, 4, 1, 5);
        local_1a8 = v67;
        local_1f8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        *(float_u *)local_1c8 = v59 * v66 - v57 * as_f32((uint32_t)v64);
        local_1c0 = as_u32(v58 * as_f32((uint32_t)v64) - v59 * as_f32((uint32_t)v63));
        *(float_u *)&local_1c8[4] = v57 * as_f32((uint32_t)v63) - v58 * v66;
        eh_vector_constructor_iterator(local_f8, 8, 3, sub_1402d4060);
        v68 = (uint64_t)local_f8;
        v69 = 3;
        for (;;) {
            *(uint64_u *)v68 = *(uint64_u *)sub_1417bdd50(&local_188, local_1b0, local_1c8, v56);
            v70 = v69 - 1;
            if (v69 != 1) {
                v56 = (void *)v56 + 12;
                v68 = v68 + 8;
                v69 = v70;
            } else {
                break;
            }
        }
        v71 = (struct s_141771df0_2 *)local_150;
        v72 = sub_1417b42a0(&local_180, local_1b0, local_1c8, local_f8, 3, a3, local_160, v10, v71, v70);
        eh_vector_destructor_iterator(local_f8, (uint32_t)(v69 + 7), (uint32_t)(v69 + 2), AK__TempAlloc__DumpTempAllocsToFile);
        if ((uint8_t)v72 == 0) {
            return 0;
        }
        sub_14177ad10(a3, local_160, sub_14177ace0(v5, &local_180, *(uint32_u *)v2));
        v73 = (struct s_1417bbef0_38 *)sub_141771df0(local_160, &local_180, v71);
        v74 = v73->f0x4_f32;
        v75 = v73->f0x0_f32;
        v76 = v73->f0x8_f32;
        v77 = v75 * v75 + v74 * v74 + v76 * v76;
        if (f32_lessgreater(v77, 0.0f)) {
            v78 = 1.0f / f32_sqrt(v77);
            v73->f0x0_f32 = v75 * v78;
            v73->f0x4_f32 = v74 * v78;
            v73->f0x8_f32 = v76 * v78;
        }
        v79 = (struct s_1417bbef0_39 *)local_148;
        v79->f0x0_64 = v73->f0x0_64;
        v79->f0x8_32 = v73->f0x8_32;
        v80 = (void *)(local_168 + (uint64_t)*(uint32_u *)v1 * 36);
        v81 = (struct s_141771df0_1 *)sub_141771df0(v80, &local_180, v80 + 24);
        v82 = (struct s_1417bbef0_40 *)sub_141779e20(sub_141771df0(v80, local_f8, v80 + 12), local_140, v81);
        v83 = v82->f0x4_f32;
        v84 = v82->f0x0_f32;
        v85 = v82->f0x8_f32;
        v86 = v84 * v84 + v83 * v83 + v85 * v85;
        if (f32_lessgreater(v86, 0.0f)) {
            v87 = 1.0f / f32_sqrt(v86);
            v82->f0x0_f32 = v87 * v84;
            v82->f0x4_f32 = v87 * v83;
            v82->f0x8_f32 = v87 * v85;
        }
        v88 = v82->f0x8_32;
        *(uint64_u *)local_1c8 = v82->f0x0_64;
        v89 = *(float_u *)&local_1c8[4] * v5->f0x4_f32;
        local_1c0 = v88;
        *(float_u *)v2 = *(float_u *)v2 - (*(float_u *)local_1c8 * v5->f0x0_f32 + v89 + as_f32(local_1c0) * v5->f0x8_f32) * 0.01f;
        return 1;
    }
    return 0;
}
