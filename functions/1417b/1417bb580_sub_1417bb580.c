/* sub_1417bb580 @ 0x1417bb580
 * 2415 bytes, 46 blocks, 535 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bb67f sub_14177ace0
 *   0x1417bb715 sub_14177ad10
 *   0x1417bb725 sub_14177ad10
 *   0x1417bb739 sub_14177ace0
 *   0x1417bb75c sub_141771df0
 *   0x1417bb7ba sub_14177ace0
 *   0x1417bb7cb sub_141788780
 *   0x1417bb985 sub_141771df0
 *   0x1417bb998 sub_141771df0
 *   0x1417bb9a7 sub_141779e20
 *   0x1417bba7b sub_1417bc850
 *   0x1417bbb44 sub_1417b3be0
 *   0x1417bbc4f void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417bbc71 sub_1417bdd50
 *   0x1417bbcca sub_1417b42a0
 *   0x1417bbce2 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417bbcf4 sub_14177ace0
 *   0x1417bbd03 sub_14177ad10
 *   0x1417bbd13 sub_141771df0
 *   0x1417bbda5 sub_141771df0
 *   0x1417bbdb8 sub_141771df0
 *   0x1417bbdc7 sub_141779e20
 *   0x1417bbed0 __security_check_cookie
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 10 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417bb580(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bb580_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb580_2) == 12, "");

struct s_1417bb580_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb580_32) == 12, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bb580_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb580_33) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417bb580_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb580_34) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417bb580_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb580_35) == 12, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14179ea50_1; /* likely: accessed elsewhere (types.h) */

struct s_1417bb580_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb580_36) == 8, "");

struct s_14177ace0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417bb580_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417bb580_37) == 12, "");

struct s_1417bb580_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bb580_38) == 12, "");

struct s_1417bb580_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417bb580_39) == 12, "");

// 0x1417bb580 sub_1417bb580 (2415 bytes)
// likely: the result (heuristic)
int8_t sub_1417bb580(uint32_t a1, uint64_t a2, struct s_1417bb580_2 *a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v13, *v14, *v16, *v85;
    uint64_t v3, v74, v75, v76;
    uint32_t v4, v5, v8, v9, v10, v11, v19, v48, v60, v61, v93;
    struct s_1417bb580_32 *v6;
    float v7, v12, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v63,
        v64, v65, v66, v67, v70, v72, v73, v79, v80, v81, v82, v83, v88, v89, v90, v91, v92, v94;
    struct s_14177ad10_0 *v15;
    struct s_1417bb580_33 *v17;
    struct s_141771df0_2 *v18;
    struct s_1417bb580_34 *v27;
    struct s_141771df0_1 *v46;
    struct s_1417bb580_35 *v47;
    struct s_141771df0_0 *v53;
    struct s_14179ea50_1 *v62;
    uint128_t v68, v69, v71;
    struct s_141771df0_2 *v77;
    struct s_1417bb580_37 *v78;
    struct s_1417bb580_38 *v84;
    struct s_141771df0_1 *v86;
    struct s_1417bb580_39 *v87;
    uint8_t v95;
    uint64_t local_208;
    uint32_t local_1d8;
    uint8_t local_1d0[8];
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[16];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[12];
    uint8_t local_13c[12];
    uint8_t local_130[12];
    uint8_t local_124[12];
    uint8_t local_118[12];
    uint8_t local_10c[12];
    uint8_t local_100[24];

    v1 = (void *)a10;
    v2 = (void *)a9;
    local_158 = a7;
    v3 = a8;
    local_150 = v3;
    local_1d8 = as_u32(a4);
    local_190 = (uint64_t)a3;
    local_170 = a2;
    local_178 = a1;
    local_1c0 = (uint64_t)v1;
    if (a1 != 0) {
        v4 = a6;
        v5 = *(uint32_u *)v1;
        v6 = (struct s_1417bb580_32 *)a5;
        *(uint32_u *)v1 = 0xffffffff;
        *(uint32_u *)v2 = v4;
        local_174 = v5;
        sub_14177ace0(v6, local_168, v4);
        v7 = a3->f0x4_f32 * v6->f0x4_f32 + v6->f0x0_f32 * a3->f0x0_f32 + a3->f0x8_f32 * v6->f0x8_f32;
        if (a1 == 0) {
            v8 = as_u32(a4);
        } else {
            v9 = 0;
            v10 = v5;
            do {
                if (v9 != 0) {
                    v11 = v9 == v10 ? 0 : v9;
                } else {
                    v11 = v10;
                }
                v12 = *(float_u *)v2;
                v13 = (void *)(local_170 + (uint64_t)v11 * 36);
                v14 = v13 + 12;
                v15 = (struct s_14177ad10_0 *)sub_14177ad10(v13, local_13c, v14);
                v16 = v13 + 24;
                v17 = (struct s_1417bb580_33 *)sub_14177ace0(sub_14177ad10(v15, local_130, v16), local_124, 0.33333334f);
                v18 = (struct s_141771df0_2 *)local_190;
                v19 = v17->f0x8_32;
                *(uint64_u *)local_1d0 = v17->f0x0_64;
                local_1c8 = v19;
                sub_141771df0(local_1d0, &local_1a8, v18);
                v20 = v6->f0x4_f32;
                v21 = v6->f0x0_f32;
                v22 = as_f32(local_1a8);
                v23 = as_f32(local_1a4);
                v24 = v6->f0x8_f32;
                v25 = as_f32(local_1a0);
                v26 = v21 * v22 + v20 * v23 + v24 * v25;
                if (v26 > 0.0f) {
                    if (!(v26 >= v12)) {
                        v27 = (struct s_1417bb580_34 *)sub_141788780(local_10c, v26, v6);
                    } else {
                        v27 = (struct s_1417bb580_34 *)sub_14177ace0(v6, local_118, v12);
                    }
                    v25 = v25 - v27->f0x8_f32;
                    v23 = v23 - v27->f0x4_f32;
                    v22 = v22 - v27->f0x0_f32;
                    local_1a0 = as_u32(v25);
                    local_1a4 = as_u32(v23);
                    local_1a8 = as_u32(v22);
                }
                v28 = as_f32(local_1d8);
                v29 = f32_sqrt(v22 * v22 + v23 * v23 + v25 * v25) - v28 - 0.0001f;
                if (v29 >= 0.0f) {
                    v30 = *(float_u *)&local_1d0[4];
                    v31 = *(float_u *)local_1d0;
                    v32 = v30 - *(float_u *)(v13 + 4);
                    v33 = as_f32(local_1c8);
                    v34 = v31 - *(float_u *)v13;
                    v35 = v29 * v29;
                    v36 = v33 - *(float_u *)(v13 + 8);
                    if (v35 > v34 * v34 + v32 * v32 + v36 * v36) {
                        v37 = v31 - *(float_u *)v14;
                        v38 = v30 - *(float_u *)(v13 + 16);
                        v39 = v33 - *(float_u *)(v13 + 20);
                        if (v35 > v37 * v37 + v38 * v38 + v39 * v39 && (v40 = v31 - *(float_u *)v16, v41 = v30 - *(float_u *)(v13 + 28), v42 = v33 - *(float_u *)(v13 + 32), v35 > v40 * v40 + v41 * v41 + v42 * v42)) {
                            v8 = local_1d8;
                            v1 = (void *)local_1c0;
                            goto continue_b28;
                        }
                    }
                }
                v43 = v20 * *(float_u *)(v13 + 4) + v21 * *(float_u *)v13 + v24 * *(float_u *)(v13 + 8);
                v44 = v20 * *(float_u *)(v13 + 16) + v21 * *(float_u *)v14 + v24 * *(float_u *)(v13 + 20);
                v45 = v20 * *(float_u *)(v13 + 28) + v21 * *(float_u *)v16 + v24 * *(float_u *)(v13 + 32);
                if (f32_min_x86(f32_min_x86(v44, v43), v45) > v12 + v7 + v28) {
                    v8 = local_1d8;
                } else if (v43 >= v7 || v44 >= v7 || v45 >= v7) {
                    v46 = (struct s_141771df0_1 *)sub_141771df0(v13, local_148, v16);
                    v47 = (struct s_1417bb580_35 *)sub_141779e20(sub_141771df0(v13, local_100, v14), &local_188, v46);
                    v8 = local_1d8;
                    v48 = v47->f0x8_32;
                    *(uint64_u *)local_1b8 = v47->f0x0_64;
                    v49 = *(float_u *)local_1b8;
                    v50 = *(float_u *)&local_1b8[4];
                    local_1b0 = v48;
                    v51 = as_f32(local_1b0);
                    v52 = f32_sqrt(v49 * v49 + v50 * v50 + v51 * v51);
                    if (f32_lessgreater(v52 * 0.5f, 0.0f)) {
                        if (v21 * v49 + v20 * v50 + v24 * v51 > 0.0f) {
                            v1 = (void *)local_1c0;
                            goto continue_b28;
                        }
                        v53 = (struct s_141771df0_0 *)local_190;
                        v54 = 1.0f / v52;
                        v55 = v49 * v54;
                        v56 = v50 * v54;
                        v57 = v51 * v54;
                        *(float_u *)local_1b8 = v55;
                        *(float_u *)&local_1b8[4] = v56;
                        local_1b0 = as_u32(v57);
                        if ((uint8_t)sub_1417bc850(v13, local_1b8, v53, v8, v6, &local_198) == 0) {
                            v1 = (void *)local_1c0;
                            goto continue_b28;
                        }
                        v1 = (void *)local_1c0;
                        v58 = as_f32(local_198) + (v55 * v6->f0x0_f32 * 0.01f + v56 * v6->f0x4_f32 * 0.01f + v57 * v6->f0x8_f32 * 0.01f);
                        v59 = *(float_u *)v2;
                        local_198 = as_u32(v58);
                        if (v58 >= v59) goto continue_b28;
                        *(float_u *)v2 = v58;
                        *(uint32_u *)v1 = v11;
                        goto continue_b28;
                    }
                } else {
                    v8 = local_1d8;
                }
                v1 = (void *)local_1c0;
            continue_b28:
                v60 = v9 + 1;
                v9 = v60;
                v10 = local_174;
            } while (v9 < local_178);
            a3 = (struct s_1417bb580_2 *)local_190;
        }
        v61 = *(uint32_u *)v1;
        if (v61 != -1) {
            v62 = (struct s_14179ea50_1 *)(local_170 + (uint64_t)v61 * 36);
            sub_1417b3be0(v62, &local_188);
            v63 = as_f32(local_180);
            v64 = as_f32(local_188);
            v65 = as_f32(local_184);
            v66 = v63 * v63;
            if (!(as_f32(as_u32(v64) & 0x7fffffff) > as_f32(as_u32(v65) & 0x7fffffff))) {
                v67 = 1.0f / f32_sqrt(v65 * v65 + v66);
                v68 = 0;
                v69 = (uint128_t)as_u32(v65);
                v70 = v67;
                v71 = (uint128_t)as_u32(v63 * v67);
            } else {
                v72 = 1.0f / f32_sqrt(v64 * v64 + v66);
                v68 = (uint128_t)as_u32(v63 * v72);
                v69 = (uint128_t)as_u32(v64);
                v70 = v72;
                v71 = 0;
            }
            *(uint64_u *)local_1b8 = v_shuffle32x4(v68, v71, 0, 4, 1, 5);
            v73 = as_f32((uint32_t)(insert128(v69, as_u32(as_f32((uint32_t)v69) * v70), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            local_1c8 = as_u32(v73);
            local_1b0 = local_1c8;
            local_208 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            *(float_u *)local_1d0 = v65 * v73 - v63 * as_f32((uint32_t)v71);
            local_1c8 = as_u32(v64 * as_f32((uint32_t)v71) - v65 * as_f32((uint32_t)v68));
            *(float_u *)&local_1d0[4] = v63 * as_f32((uint32_t)v68) - v64 * v73;
            eh_vector_constructor_iterator(local_100, 8, 3, sub_1402d4060);
            v74 = (uint64_t)local_100;
            v75 = 3;
            for (;;) {
                *(uint64_u *)v74 = *(uint64_u *)sub_1417bdd50(&local_190, local_1b8, local_1d0, v62);
                v76 = v75 - 1;
                if (v75 != 1) {
                    v62 = (void *)v62 + 12;
                    v74 = v74 + 8;
                    v75 = v76;
                } else {
                    break;
                }
            }
            v77 = (struct s_141771df0_2 *)local_158;
            sub_1417b42a0(&local_188, local_1b8, local_1d0, local_100, 3, a3, local_168, v8, v77, v76);
            eh_vector_destructor_iterator(local_100, (uint32_t)(v75 + 7), (uint32_t)(v75 + 2), AK__TempAlloc__DumpTempAllocsToFile);
            sub_14177ad10(a3, local_168, sub_14177ace0(v6, &local_188, *(uint32_u *)v2));
            v78 = (struct s_1417bb580_37 *)sub_141771df0(local_168, &local_188, v77);
            v79 = v78->f0x4_f32;
            v80 = v78->f0x0_f32;
            v81 = v78->f0x8_f32;
            v82 = v80 * v80 + v79 * v79 + v81 * v81;
            if (f32_lessgreater(v82, 0.0f)) {
                v83 = 1.0f / f32_sqrt(v82);
                v78->f0x0_f32 = v83 * v80;
                v78->f0x4_f32 = v83 * v79;
                v78->f0x8_f32 = v83 * v81;
            }
            v84 = (struct s_1417bb580_38 *)local_150;
            v84->f0x0_64 = v78->f0x0_64;
            v84->f0x8_32 = v78->f0x8_32;
            v85 = (void *)(local_170 + (uint64_t)*(uint32_u *)v1 * 36);
            v86 = (struct s_141771df0_1 *)sub_141771df0(v85, &local_188, v85 + 24);
            v87 = (struct s_1417bb580_39 *)sub_141779e20(sub_141771df0(v85, local_100, v85 + 12), local_148, v86);
            v88 = v87->f0x4_f32;
            v89 = v87->f0x0_f32;
            v90 = v87->f0x8_f32;
            v91 = v89 * v89 + v88 * v88 + v90 * v90;
            if (f32_lessgreater(v91, 0.0f)) {
                v92 = 1.0f / f32_sqrt(v91);
                v87->f0x0_f32 = v92 * v89;
                v87->f0x4_f32 = v92 * v88;
                v87->f0x8_f32 = v92 * v90;
            }
            v93 = v87->f0x8_32;
            *(uint64_u *)local_1d0 = v87->f0x0_64;
            v94 = *(float_u *)local_1d0 * v6->f0x0_f32;
            local_1c8 = v93;
            *(float_u *)v2 = *(float_u *)v2 - (*(float_u *)&local_1d0[4] * v6->f0x4_f32 + v94 + as_f32(local_1c8) * v6->f0x8_f32) * 0.01f;
            v95 = 1;
        } else {
            v95 = 0;
        }
    } else {
        v95 = 0;
    }
    return v95;
}
