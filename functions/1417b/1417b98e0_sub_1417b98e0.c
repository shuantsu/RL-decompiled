/* sub_1417b98e0 @ 0x1417b98e0
 * 2445 bytes, 60 blocks, 568 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc9b0
 * calls:
 *   0x1417b99a3 sub_141771df0
 *   0x1417b99b6 sub_141771df0
 *   0x1417b99c5 sub_141779e20
 *   0x1417b9a56 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417b9a9e sub_1417f4bd0
 *   0x1417b9ac1 sub_141771df0
 *   0x1417b9ad2 sub_141771df0
 *   0x1417b9ae3 sub_141779e20
 *   0x1417b9b1b sub_14179f5d0
 *   0x1417b9bb3 sub_1417b4f90
 *   0x1417b9bdc sub_141788780
 *   0x1417b9beb sub_14177ad10
 *   0x1417b9ce7 sub_14178c850
 *   0x1417b9e07 sub_14179f5f0
 *   0x1417b9e12 sub_14179f5e0
 *   0x1417b9eb8 sub_141771df0
 *   0x1417ba02a sub_14178c850
 *   0x1417ba058 sub_1417f6340
 *   0x1417ba07e sub_141771df0
 *   0x1417ba093 sub_141771df0
 *   0x1417ba0a2 sub_141779e20
 *   0x1417ba1df void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417ba206 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417ba215 __security_check_cookie
 * structure: 29 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x1423abfc0 g_1423abfc0 read|addr|indexed 8
 *   0x1423abfc8 g_1423abfc8 read|addr|indexed 4
 * interface:
 *   signature: i8@rax sub_1417b98e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417b98e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_0) == 36, "");

struct s_1417b98e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_32) == 12, "");

struct s_1417b98e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_33) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b98e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_34) == 12, "");

struct s_1417b98e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_35) == 12, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b98e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_36) == 12, "");

struct s_1417b98e0_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417b98e0_37) == 12, "");

struct s_1417b98e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_38) == 12, "");

struct s_14178c850_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b98e0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_39) == 8, "");

struct s_141779e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b98e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_40) == 12, "");

struct s_1417b98e0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b98e0_41) == 12, "");

// 0x1417b98e0 sub_1417b98e0 (2445 bytes)
// likely: the result (heuristic)
int8_t sub_1417b98e0(struct s_1417b98e0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1417b98e0_32 *v1;
    struct s_1417b98e0_33 *v2;
    struct s_141771df0_1 *v3;
    struct s_1417b98e0_34 *v4;
    uint64_t v5, v17, v24, v31, v32, v33, v35, v41, v48, v49, v52, v69, v74, v80;
    uint32_t v6, v18, v22, v44, v45, v71, v72, v76, v93, v94;
    float v7, v8, v9, v13, v14, v20, v25, v26, v27, v28, v29, v36, v37, v39, v40, v42, v43, v46, v55,
        v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v81, v84, v85, v86, v87, v88, v89,
        v90, v91;
    uint8_t v10;
    bool v11;
    struct s_1417b98e0_35 *v12;
    void *v15, *v16, *v19, *v34, *v51, *v53, *v54, *v58, *v70, *v73, *v75, *v77, *v78, *v79;
    struct s_1417b98e0_36 *v21;
    struct s_1417b98e0_37 *v23;
    struct s_1417b98e0_38 *v30;
    int32_t v38, v47;
    struct s_1417b98e0_39 *v50;
    struct s_141771df0_1 *v82;
    struct s_1417b98e0_40 *v83;
    struct s_1417b98e0_41 *v92;
    uint64_t local_218;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint8_t local_1d0[8];
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_150[4];
    uint8_t local_14c[12];
    uint64_t local_140;
    uint8_t local_138[12];
    uint8_t local_12c[12];
    uint8_t local_120[16];
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_104;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;

    local_140 = 0xfffffffffffffffe;
    local_190 = (uint64_t)a4;
    local_1d4 = a3;
    local_180 = a2;
    local_170 = (uint64_t)a1;
    v1 = (struct s_1417b98e0_32 *)a6;
    v2 = (struct s_1417b98e0_33 *)a7;
    local_198 = (uint64_t)v2;
    local_188 = a8;
    local_158 = a9;
    v3 = (struct s_141771df0_1 *)sub_141771df0(a1, &local_168, (void *)a1 + 24);
    v4 = (struct s_1417b98e0_34 *)sub_141779e20(sub_141771df0(a1, &local_1c0, (void *)a1 + 12), &local_1b0, v3);
    v5 = v4->f0x0_64;
    *(uint64_u *)local_1d0 = v5;
    v6 = v4->f0x8_32;
    local_1a0 = v6;
    local_1c8 = v6;
    v7 = as_f32(local_1c8);
    v8 = *(float_u *)&local_1d0[4];
    v9 = *(float_u *)local_1d0;
    v10 = ~(uint8_t)(local_1d4 >> 3) & 1;
    v11 = v10 == 0;
    if (!v11) {
        if (v8 * v1->f0x4_f32 + v9 * v1->f0x0_f32 + v7 * v1->f0x8_f32 >= 0.0f) {
            return 0;
        }
    }
    local_218 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(&local_110, 12, 3, sub_1402d4060);
    v12 = (struct s_1417b98e0_35 *)local_170;
    local_110 = v12->f0x0_64;
    local_108 = v12->f0x8_32;
    local_104 = a1->f0xc_64;
    local_fc = a1->f0x14_32;
    local_f8 = a1->f0x18_64;
    local_f0 = a1->f0x20_32;
    sub_1417f4bd0(&local_110, 0.02f, 0);
    v13 = *(float_u *)local_158;
    local_1d8 = 0xffffffff;
    sub_141771df0(&local_104, &local_1c0, &local_110);
    sub_141771df0(&local_f8, &local_1b0, &local_110);
    sub_141779e20(v1, local_1d0, &local_1b0);
    v14 = as_f32(local_1c0) * *(float_u *)local_1d0 + as_f32(local_1bc) * *(float_u *)&local_1d0[4] + as_f32(local_1b8) * as_f32(local_1c8);
    v15 = (void *)(sub_14179f5d0() + 8);
    v16 = (void *)a5;
    v17 = 0;
    v18 = local_1d8;
    do {
        if (!v11 && v9 * *(float_u *)(v15 - 8) + v8 * *(float_u *)(v15 - 4) + v7 * *(float_u *)v15 >= 0.0f) goto continue_b10;
        v19 = v16 + v17 * 12;
        if ((uint8_t)sub_1417b4f90(v19, v1, &local_110, &local_1c0, &local_1b0, local_1d0, v14, &local_1d8, &local_178, local_150, v10) != 0) {
            v20 = as_f32(local_1d8);
            if (v20 >= 0.0f && !(v20 >= v13)) {
                v21 = (struct s_1417b98e0_36 *)sub_14177ad10(v19, local_14c, sub_141788780(&local_168, v20, v1));
                v2 = (struct s_1417b98e0_33 *)local_198;
                v2->f0x0_64 = v21->f0x0_64;
                v2->f0x8_32 = v21->f0x8_32;
                v13 = v20;
                v18 = 0;
                goto continue_b10;
            }
        }
        v2 = (struct s_1417b98e0_33 *)local_198;
    continue_b10:
        v22 = (uint32_t)v17 + 1;
        v15 = v15 + 12;
        v17 = v22;
    } while (v22 < 8);
    local_1d8 = v18;
    v23 = (struct s_1417b98e0_37 *)local_188;
    v24 = local_190;
    if (v18 == 0) {
        v23->f0x0_64 = v5;
        v23->f0x8_32 = local_1a0;
        v25 = v23->f0x4_f32;
        v26 = v23->f0x0_f32;
        v27 = v23->f0x8_f32;
        v28 = v26 * v26 + v25 * v25 + v27 * v27;
        if (f32_lessgreater(v28, 0.0f)) {
            v29 = 1.0f / f32_sqrt(v28);
            v23->f0x0_f32 = v26 * v29;
            v23->f0x4_f32 = v25 * v29;
            v23->f0x8_f32 = v27 * v29;
        }
    }
    v30 = (struct s_1417b98e0_38 *)local_170;
    local_188 = -v24;
    v31 = 3;
    do {
        v32 = sub_14178c850(v1, local_14c) - v24;
        v33 = local_188 + (uint64_t)v30;
        v34 = (void *)v24;
        v35 = 0;
        v36 = -3.4028235e38f;
        v37 = 3.4028235e38f;
        v38 = 0xffffffff;
        for (;;) {
            v39 = *(float_u *)(v34 + v32);
            if (!(v39 > -1.1920929e-7f) || v39 >= 1.1920929e-7f) {
                v40 = 1.0f / v39;
                v41 = v33 + (uint64_t)v34;
                v42 = (*(float_u *)v34 - *(float_u *)v41) * v40;
                v43 = (*(float_u *)(v34 + 12) - *(float_u *)v41) * v40;
                if (!(v42 > v43)) {
                    v44 = v35;
                } else {
                    v44 = v35 + 3;
                    v45 = as_u32(v43);
                    v43 = v42;
                    v42 = as_f32(v45);
                }
                if (v42 > v36) {
                    v36 = v42;
                    v38 = v44;
                }
                v37 = f32_min_x86(v43, v37);
                if (v36 > v37 || !(v37 >= 1.1920929e-7f)) break;
            } else {
                v46 = *(float_u *)(v34 + v33);
                if (!(v46 >= *(float_u *)v34) || v46 > *(float_u *)(v34 + 12)) break;
            }
            v47 = (uint32_t)v35 + 1;
            if (v47 >= 3) {
                if (v36 > v37 || !(v37 >= 1.1920929e-7f)) break;
                if (v38 == -1 || !(v36 >= 0.0f) || v36 >= v13) break;
                v48 = (int64_t)v38 * 12;
                v23->f0x0_64 = *(uint64_u *)(g_1423abfc0 + v48);
                v23->f0x8_32 = *(uint32_u *)(g_1423abfc8 + v48);
                local_1d8 = 1;
                v2->f0x0_64 = v30->f0x0_64;
                v2->f0x8_32 = v30->f0x8_32;
                v13 = v36;
                break;
            }
            v34 = v34 + 4;
            v35 = (uint32_t)v47;
        }
        v30 = (void *)v30 + 12;
        v31 = v31 - 1;
    } while (v31 != 0);
    v49 = sub_14179f5f0();
    v50 = (struct s_1417b98e0_39 *)sub_14179f5e0();
    v51 = (void *)(v49 + 8);
    local_190 = (uint64_t)v51;
    local_178 = 12;
    v52 = 12;
    do {
        v53 = (void *)a5;
        v54 = v53 + (uint64_t)v50->f0x0_32 * 12;
        v55 = *(float_u *)v54;
        local_1c0 = as_u32(v55);
        v56 = *(float_u *)(v54 + 4);
        local_1bc = as_u32(v56);
        v57 = *(float_u *)(v54 + 8);
        local_1b8 = as_u32(v57);
        v58 = v53 + (uint64_t)v50->f0x4_32 * 12;
        v59 = *(float_u *)v58;
        local_1b0 = as_u32(v59);
        v60 = *(float_u *)(v58 + 4);
        local_1ac = as_u32(v60);
        v61 = *(float_u *)(v58 + 8);
        local_1a8 = as_u32(v61);
        local_188 = (uint64_t)v50 + 8;
        sub_141771df0(&local_1b0, local_1d0, &local_1c0);
        v62 = *(float_u *)local_1d0;
        v63 = *(float_u *)&local_1d0[4];
        v64 = as_f32(local_1c8);
        v65 = 0.01f / f32_sqrt(v62 * v62 + v63 * v63 + v64 * v64);
        v66 = v62 * v65;
        *(float_u *)local_1d0 = v66;
        v67 = v63 * v65;
        *(float_u *)&local_1d0[4] = v67;
        v68 = v64 * v65;
        local_1c8 = as_u32(v68);
        local_1c0 = as_u32(v55 - v66);
        local_1bc = as_u32(v56 - v67);
        local_1b8 = as_u32(v57 - v68);
        local_1b0 = as_u32(v59 + v66);
        local_1ac = as_u32(v60 + v67);
        local_1a8 = as_u32(v61 + v68);
        if (!(*(float_u *)(v51 - 8) * v1->f0x0_f32 + *(float_u *)(v51 - 4) * v1->f0x4_f32 + v1->f0x8_f32 * *(float_u *)v51 >= 0.0f)) {
            v69 = v52;
            goto continue_b54;
        }
        v70 = (void *)local_180;
        v71 = local_1d4;
        v72 = 1;
        v73 = v70 + 8;
        v74 = 0;
        do {
            if ((v71 & v72) == 0) goto continue_b52;
            if (v70 != NULL) {
                v75 = v73 - 8;
                if ((*(uint32_u *)v75 & 0x7fffffff) != 0 || (*(uint32_u *)(v73 - 4) & 0x7fffffff) != 0 || (*(uint32_u *)v73 & 0x7fffffff) != 0) {
                    if (*(float_u *)(v73 - 4) * v1->f0x4_f32 + *(float_u *)v75 * v1->f0x0_f32 + v1->f0x8_f32 * *(float_u *)v73 >= 0.0f) goto continue_b52;
                }
            }
            v76 = v74 + 1;
            v77 = (void *)local_170;
            v78 = v77 + v74 * 12;
            v79 = v77 + (uint64_t)(v76 != 3 ? v76 : 0) * 12;
            sub_1417f6340(v78, v79, sub_14178c850(v1, local_14c), &local_1c0, &local_1b0, &local_1a0, &local_168, /*out rax*/ &v80);
            if ((uint32_t)v80 != 0) {
                v81 = as_f32(local_1a0);
                if (!(v81 >= v13)) {
                    v82 = (struct s_141771df0_1 *)sub_141771df0(v78, local_138, v79);
                    v83 = (struct s_1417b98e0_40 *)sub_141779e20(sub_141771df0(&local_1c0, local_12c, &local_1b0), local_120, v82);
                    v23->f0x0_64 = v83->f0x0_64;
                    v23->f0x8_32 = v83->f0x8_32;
                    v84 = v23->f0x4_f32;
                    v85 = v23->f0x0_f32;
                    v86 = v23->f0x8_f32;
                    v87 = v85 * v85 + v84 * v84 + v86 * v86;
                    if (f32_lessgreater(v87, 0.0f)) {
                        v88 = 1.0f / f32_sqrt(v87);
                        v23->f0x0_f32 = v85 * v88;
                        v23->f0x4_f32 = v84 * v88;
                        v23->f0x8_f32 = v86 * v88;
                    }
                    v89 = v23->f0x4_f32;
                    v90 = v23->f0x0_f32;
                    v91 = v23->f0x8_f32;
                    if (v89 * v1->f0x4_f32 + v90 * v1->f0x0_f32 + v91 * v1->f0x8_f32 > 0.0f) {
                        v23->f0x0_32 = (uint128_t)as_u32(v90) ^ 0x80000000;
                        v23->f0x4_32 = as_u32(v89) ^ 0x80000000;
                        v23->f0x8_32 = as_u32(v91) ^ 0x80000000;
                    }
                    local_1d8 = 2;
                    v92 = (struct s_1417b98e0_41 *)local_198;
                    v92->f0x0_64 = local_168;
                    v92->f0x8_32 = local_160;
                    v13 = v81;
                }
            }
            v71 = local_1d4;
            v70 = (void *)local_180;
        continue_b52:
            v93 = (uint32_t)v74 + 1;
            v72 = rol32(v72, 1);
            v73 = v73 + 12;
            v74 = v93;
        } while (v93 < 3);
        v51 = (void *)local_190;
        v69 = local_178;
    continue_b54:
        v51 = v51 + 12;
        local_190 = (uint64_t)v51;
        v52 = v69 - 1;
        local_178 = v52;
        v50 = (struct s_1417b98e0_39 *)local_188;
    } while (v69 != 1);
    v94 = local_1d8;
    if (v94 != -1) {
        *(float_u *)local_158 = v13;
        eh_vector_destructor_iterator(&local_110, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
        return 1;
    }
    eh_vector_destructor_iterator(&local_110, v94 + 13, v94 + 4, AK__TempAlloc__DumpTempAllocsToFile);
    return 0;
}
