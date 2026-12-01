/* sub_1417ba480 @ 0x1417ba480
 * 2172 bytes, 26 blocks, 483 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc9c0
 * calls:
 *   0x1417ba533 sub_141771df0
 *   0x1417ba54b sub_14177ace0
 *   0x1417ba55c sub_14177ad10
 *   0x1417ba56b sub_14177ace0
 *   0x1417ba57c sub_141771df0
 *   0x1417ba58e sub_141771df0
 *   0x1417ba59f sub_14177ad10
 *   0x1417ba5b1 sub_14177ad10
 *   0x1417ba5e2 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417ba624 sub_141771df0
 *   0x1417ba639 sub_141771df0
 *   0x1417ba649 sub_141779e20
 *   0x1417ba6f9 sub_141771df0
 *   0x1417ba71d sub_141771df0
 *   0x1417ba741 sub_141771df0
 *   0x1417ba759 sub_14177ad10
 *   0x1417ba77d sub_14177ad10
 *   0x1417ba7a1 sub_14177ad10
 *   0x1417ba7c6 sub_141771df0
 *   0x1417ba7da sub_141771df0
 *   0x1417ba7ec sub_141779e20
 *   0x1417ba851 sub_141771df0
 *   0x1417ba8aa sub_141779e20
 *   0x1417ba961 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417baa9f sub_1417b4820
 *   0x1417baaf0 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417bab0e sub_141788780
 *   0x1417bab1d sub_141771df0
 *   0x1417bab2e sub_141788780
 *   0x1417bab3f sub_141771df0
 *   0x1417bab50 sub_141771df0
 *   0x1417bab65 sub_141771df0
 *   0x1417bab85 sub_1417b1480
 *   0x1417bab98 sub_141771df0
 *   0x1417bac21 sub_141788780
 *   0x1417bac36 sub_141788780
 *   0x1417bac46 sub_14177ad10
 *   0x1417bac56 sub_1417b1090
 *   0x1417bac8a void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417bac9e __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417ba480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417ba480_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_2) == 12, "");

struct s_1417ba480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_1) == 28, "");

struct s_1417ba480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_0) == 28, "");

struct s_1417ba480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_32) == 12, "");

struct s_1417ba480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_33) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417ba480_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_34) == 12, "");

struct s_1417ba480_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_35) == 12, "");

struct s_1417ba480_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_36) == 12, "");

struct s_1417ba480_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_37) == 12, "");

struct s_1417ba480_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_38) == 12, "");

struct s_1417ba480_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_39) == 12, "");

struct s_1417ba480_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_40) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417ba480_41 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417ba480_41) == 12, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ad10_1; /* likely: accessed elsewhere (types.h) */

struct s_1417ba480_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ba480_42) == 12, "");

// 0x1417ba480 sub_1417ba480 (2172 bytes)
// likely: the result (heuristic)
int8_t sub_1417ba480(struct s_1417ba480_0 *a1, struct s_1417ba480_1 *a2, struct s_1417ba480_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1417ba480_32 *v1;
    struct s_1417ba480_33 *v2;
    void *v3, *v4;
    float v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v51, v52, v53, v54, v55, v56, v57;
    struct s_141771df0_1 *v6;
    struct s_1417ba480_34 *v7;
    struct s_1417ba480_38 *v17;
    struct s_1417ba480_39 *v18;
    struct s_1417ba480_40 *v19;
    struct s_1417ba480_35 *v20;
    struct s_1417ba480_36 *v21;
    struct s_1417ba480_37 *v22;
    uint8_t v33;
    uint32_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v47;
    uint64_t v45, v46;
    uint128_t v48;
    struct s_141771df0_1 *v49;
    struct s_1417ba480_41 *v50;
    struct s_14177ad10_2 *v58;
    struct s_1417ba480_42 *v59;
    uint64_t local_258;
    uint8_t local_248[8];
    uint32_t local_240;
    uint8_t local_238[8];
    uint32_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint8_t local_218[8];
    uint32_t local_210;
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1f8[16];
    uint32_t local_1e0;
    uint8_t local_1d8[16];
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_164;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint128_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint128_t local_12c;
    uint64_t local_11c;
    uint32_t local_114;
    uint128_t local_110;
    uint64_t local_100;
    uint32_t local_f8;
    uint128_t local_f4;
    uint64_t local_e4;
    uint32_t local_dc;

    local_178 = 0xfffffffffffffffe;
    local_180 = a5;
    v1 = (struct s_1417ba480_32 *)a6;
    v2 = (struct s_1417ba480_33 *)a7;
    local_188 = (uint64_t)v2;
    v3 = (void *)a2 + 12;
    sub_14177ace0(sub_141771df0(v3, local_1d8, a2), local_218, 0.5f);
    sub_14177ace0(sub_14177ad10(v3, &local_228, a2), local_1d8, 0.5f);
    sub_141771df0(a1, &local_198, local_218);
    v4 = (void *)a1 + 12;
    sub_141771df0(v4, local_1c8, local_218);
    sub_14177ad10(a1, local_1a8, local_218);
    sub_14177ad10(v4, local_1b8, local_218);
    v5 = a2->f0x18_f32 + a1->f0x18_f32;
    local_258 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(&local_170, 12, 3, sub_1402d4060);
    local_170 = *(uint64_u *)local_1a8;
    local_168 = local_1a0;
    local_164 = *(uint64_u *)local_1b8;
    local_15c = local_1b0;
    local_158 = *(uint64_u *)local_1c8;
    local_150 = local_1c0;
    v6 = (struct s_141771df0_1 *)sub_141771df0(&local_170, &local_228, &local_158);
    v7 = (struct s_1417ba480_34 *)sub_141779e20(sub_141771df0(&local_170, local_238, &local_164), local_208, v6);
    *(uint64_u *)local_248 = v7->f0x0_64;
    local_240 = v7->f0x8_32;
    v8 = *(float_u *)local_248;
    v9 = *(float_u *)&local_248[4];
    v10 = as_f32(local_240);
    v11 = v5 / f32_sqrt(v8 * v8 + v9 * v9 + v10 * v10);
    v12 = v8 * v11;
    *(float_u *)local_248 = v12;
    v13 = v9 * v11;
    *(float_u *)&local_248[4] = v13;
    v14 = v10 * v11;
    local_240 = as_u32(v14);
    v15 = a3->f0x4_f32;
    v16 = a3->f0x0_f32;
    if (!(v12 * v16 + v13 * v15 + v14 * a3->f0x8_f32 >= 0.0f)) {
        v17 = (struct s_1417ba480_38 *)sub_14177ad10(&local_198, &local_228, local_248);
        *(uint64_u *)local_208 = v17->f0x0_64;
        local_200 = v17->f0x8_32;
        v18 = (struct s_1417ba480_39 *)sub_14177ad10(local_1c8, &local_228, local_248);
        *(uint64_u *)local_218 = v18->f0x0_64;
        local_210 = v18->f0x8_32;
        v19 = (struct s_1417ba480_40 *)sub_14177ad10(local_1b8, &local_228, local_248);
        *(uint64_u *)local_238 = v19->f0x0_64;
        local_230 = v19->f0x8_32;
    } else {
        v20 = (struct s_1417ba480_35 *)sub_141771df0(&local_198, &local_228, local_248);
        *(uint64_u *)local_238 = v20->f0x0_64;
        local_230 = v20->f0x8_32;
        v21 = (struct s_1417ba480_36 *)sub_141771df0(local_1c8, &local_228, local_248);
        *(uint64_u *)local_218 = v21->f0x0_64;
        local_210 = v21->f0x8_32;
        v22 = (struct s_1417ba480_37 *)sub_141771df0(local_1b8, &local_228, local_248);
        *(uint64_u *)local_208 = v22->f0x0_64;
        local_200 = v22->f0x8_32;
    }
    sub_141771df0(local_208, &local_228, local_218);
    sub_141771df0(local_238, local_208, local_218);
    sub_141779e20(a3, local_238, local_208);
    v23 = *(float_u *)local_238;
    v24 = *(float_u *)&local_238[4];
    v25 = as_f32(local_230);
    v26 = as_f32(local_228) * v23 + as_f32(local_224) * v24 + as_f32(local_220) * v25;
    if (v26 >= 1e-6f) {
        sub_141771df0(local_1d8, local_238, local_218);
        v27 = *(float_u *)local_238 * v23 + *(float_u *)&local_238[4] * v24 + as_f32(local_230) * v25;
        *(float_u *)local_248 = v27;
        if (*(int32_u *)local_248 >= 0 && !(v27 > v26)) {
            sub_141779e20(local_238, local_218, &local_228);
            v28 = *(float_u *)local_218;
            v29 = *(float_u *)&local_218[4];
            v30 = as_f32(local_210);
            v31 = v28 * v16 + v29 * v15 + v30 * a3->f0x8_f32;
            *(float_u *)local_248 = v31;
            if (*(int32_u *)local_248 >= 0 && !(v31 > v26)) {
                v32 = (*(float_u *)local_208 * v28 + *(float_u *)&local_208[4] * v29 + as_f32(local_200) * v30) * (1.0f / v26);
                if (v32 >= 0.0f && !(v32 >= as_f32((uint32_t)a4))) {
                    a4 = (uint128_t)as_u32(v32);
                    v33 = 1;
                    goto L_b22;
                }
            }
        }
    }
    local_258 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(&local_148, 28, 4, sub_1402d4060);
    v34 = local_198;
    *(uint32_u *)local_1f8 = v34;
    v35 = local_194;
    *(uint32_u *)&local_1f8[4] = v35;
    v36 = local_190;
    *(uint32_u *)&local_1f8[8] = v36;
    v37 = *(uint32_u *)local_1c8;
    *(uint32_u *)&local_1f8[12] = v37;
    v38 = *(uint32_u *)&local_1c8[4];
    v39 = local_1c0;
    local_1e0 = as_u32(v5);
    local_148 = *(uint128_u *)local_1f8;
    local_138 = ((uint64_t)v39 << 32) | v38;
    local_130 = local_1e0;
    *(uint32_u *)local_1f8 = v37;
    *(uint32_u *)&local_1f8[4] = v38;
    *(uint32_u *)&local_1f8[8] = v39;
    v40 = *(uint32_u *)local_1b8;
    *(uint32_u *)&local_1f8[12] = v40;
    v41 = *(uint32_u *)&local_1b8[4];
    v42 = local_1b0;
    local_1e0 = as_u32(v5);
    local_12c = *(uint128_u *)local_1f8;
    local_11c = ((uint64_t)v42 << 32) | v41;
    local_114 = local_1e0;
    *(uint32_u *)local_1f8 = v40;
    *(uint32_u *)&local_1f8[4] = v41;
    *(uint32_u *)&local_1f8[8] = v42;
    v43 = *(uint32_u *)local_1a8;
    *(uint32_u *)&local_1f8[12] = v43;
    v44 = local_1a0;
    local_1e0 = as_u32(v5);
    local_110 = *(uint128_u *)local_1f8;
    local_100 = ((uint64_t)v44 << 32) | *(uint32_u *)&local_1a8[4];
    local_f8 = local_1e0;
    *(uint32_u *)local_1f8 = v34;
    *(uint32_u *)&local_1f8[4] = v35;
    *(uint32_u *)&local_1f8[8] = v36;
    *(uint32_u *)&local_1f8[12] = v43;
    local_1e0 = as_u32(v5);
    local_f4 = *(uint128_u *)local_1f8;
    local_e4 = ((uint64_t)v44 << 32) | *(uint32_u *)&local_1a8[4];
    local_dc = local_1e0;
    v45 = (uint64_t)&local_148;
    v33 = 0;
    v46 = 4;
    for (;;) {
        v47 = (uint32_t)sub_1417b4820(local_1d8, a3, v45, local_248);
        if (v47 == 0) goto continue_b19;
        if (v47 != 1) {
            v48 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_248[4], *(float_u *)local_248));
        } else {
            v48 = *(uint32_u *)local_248;
        }
        if (as_f32((uint32_t)v48) >= 0.0f && !(as_f32((uint32_t)v48) >= as_f32((uint32_t)a4))) {
            a4 = v48;
            v33 = 1;
        }
    continue_b19:
        if (v46 != 1) {
            v45 = v45 + 28;
            v46 = v46 - 1;
        } else {
            break;
        }
    }
    eh_vector_destructor_iterator(&local_148, (uint32_t)(v46 + 27), (uint32_t)(v46 + 3), AK__TempAlloc__DumpTempAllocsToFile);
    if (v33 == 0) {
        eh_vector_destructor_iterator(&local_170, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
        return v33;
    }
    v2 = (struct s_1417ba480_33 *)local_188;
L_b22:
    sub_141771df0(a1, local_1d8, sub_141788780(&local_228, a4, a3));
    sub_141771df0(v4, &local_228, sub_141788780(local_238, a4, a3));
    v49 = (struct s_141771df0_1 *)sub_141771df0(v3, local_208, a2);
    sub_1417b1480(local_238, &local_228, local_1d8, sub_141771df0(&local_228, local_1a8, local_1d8), a2, v49);
    v50 = (struct s_1417ba480_41 *)sub_141771df0(local_238, local_1d8, &local_228);
    v51 = v50->f0x4_f32;
    v52 = v50->f0x0_f32;
    v53 = v50->f0x8_f32;
    v54 = v52 * v52 + v51 * v51 + v53 * v53;
    if (f32_lessgreater(v54, 0.0f)) {
        v55 = 1.0f / f32_sqrt(v54);
        v50->f0x0_f32 = v52 * v55;
        v50->f0x4_f32 = v51 * v55;
        v50->f0x8_f32 = v53 * v55;
    }
    v2->f0x0_64 = v50->f0x0_64;
    v2->f0x8_32 = v50->f0x8_32;
    v56 = a1->f0x18_f32;
    v57 = a2->f0x18_f32;
    v58 = (struct s_14177ad10_2 *)sub_141788780(local_1d8, v56, &local_228);
    v59 = (struct s_1417ba480_42 *)sub_1417b1090(sub_14177ad10(sub_141788780(&local_228, v57, local_238), local_238, v58), local_208, v56 + v57);
    v1->f0x0_64 = v59->f0x0_64;
    v1->f0x8_32 = v59->f0x8_32;
    *(uint32_u *)local_180 = a4;
    eh_vector_destructor_iterator(&local_170, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
    return v33;
}
