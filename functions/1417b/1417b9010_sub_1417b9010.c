/* sub_1417b9010 @ 0x1417b9010
 * 2241 bytes, 72 blocks, 532 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc980
 * calls:
 *   0x1417b90c6 sub_1417b76b0
 *   0x1417b90fe void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417b910e sub_1417f52e0
 *   0x1417b9116 sub_1417f56b0
 *   0x1417b91c1 sub_1417b4820
 *   0x1417b920d sub_141788780
 *   0x1417b921d sub_14177ad10
 *   0x1417b9230 sub_1417f5e00
 *   0x1417b9241 sub_141771df0
 *   0x1417b9253 sub_141788780
 *   0x1417b9263 sub_14177ad10
 *   0x1417b9287 sub_141771df0
 *   0x1417b9309 sub_1417f3fd0
 *   0x1417b935f sub_141788740
 *   0x1417b9388 sub_1417887b0
 *   0x1417b93bc sub_1417f4220
 *   0x1417b93cc sub_141788840
 *   0x1417b94c7 sub_14178c850
 *   0x1417b9601 sub_1417b0f80
 *   0x1417b961f sub_14178c850
 *   0x1417b972a sub_1417b0f80
 *   0x1417b9748 sub_14178c850
 *   0x1417b983f sub_1417b0f80
 *   0x1417b9875 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417b9888 __security_check_cookie
 * structure: 30 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423abfc0 g_1423abfc0 addr|indexed
 * interface:
 *   signature: i8@rax sub_1417b9010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417b76b0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141788780_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b9010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_1) == 16, "");

struct s_1417b9010_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_0) == 60, "");

struct s_1417b9010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_32) == 12, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b9010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_33) == 12, "");

struct s_1417b9010_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417b9010_34) == 12, "");

struct s_1417b9010_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_35) == 12, "");

struct s_1417b9010_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_36) == 12, "");

struct s_1417b9010_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_37) == 12, "");

struct s_1417b9010_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_38) == 12, "");

struct s_1417b9010_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_39) == 12, "");

struct s_1417b9010_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_40) == 12, "");

struct s_1417b9010_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_41) == 12, "");

struct s_1417b9010_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b9010_42) == 12, "");

// 0x1417b9010 sub_1417b9010 (2241 bytes)
// likely: the result (heuristic)
int8_t sub_1417b9010(struct s_1417b9010_0 *a1, struct s_1417b9010_1 *a2, struct s_141788780_2 *a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v5, *v37;
    struct s_1417b9010_32 *v2;
    uint64_t v4, v8, v9, v12, v45, v46, v50, v62, v63, v67, v79, v80, v84;
    float v6, v22, v23, v24, v25, v26, v35, v36, v41, v42, v43, v47, v48, v51, v52, v53, v54, v55, v56,
        v58, v64, v65, v68, v69, v70, v71, v72, v73, v75, v81, v82, v85, v86, v87, v88, v89, v90, v92,
        v93;
    uint8_t v7, v96;
    uint32_t v10, v11, v13, v14, v15, v16, v17, v32, v33, v34, v38, v57, v74, v91;
    uint128_t v18, v27, v28, v29, v39, v40;
    struct s_141771df0_1 *v19;
    struct s_1417b9010_33 *v20;
    struct s_1417b9010_34 *v21;
    struct s_1417b9010_35 *v30;
    struct s_1417b9010_36 *v31;
    struct s_1417b9010_37 *v44;
    int32_t v49, v59, v66, v76, v83, v94;
    struct s_1417b9010_38 *v60;
    struct s_1417b9010_39 *v61;
    struct s_1417b9010_40 *v77;
    struct s_1417b9010_41 *v78;
    struct s_1417b9010_42 *v95;
    uint8_t local_2a8[32];
    uint64_t local_288;
    uint8_t local_268[8];
    uint32_t local_260;
    uint32_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint64_t local_230;
    uint32_t local_228;
    uint8_t local_220[16];
    uint8_t local_210[40];
    uint128_t local_1e8;
    uint32_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[48];
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[12];
    uint8_t local_16c[12];
    uint8_t local_160[24];
    uint8_t local_148[64];
    uint8_t local_108[96];

    local_180 = 0xfffffffffffffffe;
    v1 = (void *)a5;
    local_188 = (uint64_t)v1;
    v2 = (struct s_1417b9010_32 *)a6;
    v3 = (void *)a1 + 24;
    sub_1417b76b0(a2, a2->f0xc_32, a1, (void *)a1 + 12, v3, &local_230, v2, &local_258, /*out rax*/ &v4);
    if ((uint8_t)v4 == 0) {
        local_288 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(local_108, 12, 8, sub_1402d4060);
        sub_1417f52e0(a1, local_108);
        v5 = (void *)sub_1417f56b0();
        v6 = a4;
        v7 = 0;
        v8 = 12;
        do {
            v9 = (uint64_t)&local_1b8[16] + (uint64_t)*(uint32_u *)v5 * 12;
            v10 = *(uint32_u *)(v9 + 164);
            v11 = *(uint32_u *)(v9 + 168);
            v12 = (uint64_t)&local_1b8[16] + (uint64_t)*(uint32_u *)(v5 + 4) * 12;
            v13 = *(uint32_u *)(v12 + 160);
            v14 = *(uint32_u *)(v12 + 164);
            v15 = *(uint32_u *)(v12 + 168);
            v16 = a2->f0xc_32;
            *(uint32_u *)local_210 = *(uint32_u *)(v9 + 160);
            *(uint32_u *)&local_210[4] = v10;
            *(uint32_u *)&local_210[8] = v11;
            *(uint32_u *)&local_210[12] = v13;
            *(uint32_u *)&local_210[16] = v14;
            *(uint32_u *)&local_210[20] = v15;
            *(uint32_u *)&local_210[24] = v16;
            v17 = (uint32_t)sub_1417b4820(a2, a3, local_210, local_268);
            if (v17 == 0) goto continue_b12;
            if (v17 != 1) {
                v18 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_268[4], *(float_u *)local_268));
            } else {
                v18 = *(uint32_u *)local_268;
            }
            local_258 = v18;
            if (!(as_f32((uint32_t)v18) >= 0.0f) || as_f32((uint32_t)v18) >= v6) goto continue_b12;
            sub_14177ad10(a2, &local_230, sub_141788780(&local_250, v18, a3));
            sub_1417f5e00(local_210, &local_230, &local_258);
            v19 = (struct s_141771df0_1 *)sub_141771df0(&local_210[12], local_178, local_210);
            v20 = (struct s_1417b9010_33 *)sub_14177ad10(local_210, local_160, sub_141788780(local_16c, local_258, v19));
            local_240 = v20->f0x0_64;
            local_238 = v20->f0x8_32;
            v21 = (struct s_1417b9010_34 *)sub_141771df0(&local_240, local_220, &local_230);
            v22 = v21->f0x4_f32;
            v23 = v21->f0x0_f32;
            v24 = v21->f0x8_f32;
            v25 = v23 * v23 + v22 * v22 + v24 * v24;
            if (f32_lessgreater(v25, 0.0f)) {
                v26 = 1.0f / f32_sqrt(v25);
                v21->f0x0_f32 = v23 * v26;
                v21->f0x4_f32 = v22 * v26;
                v21->f0x8_f32 = v24 * v26;
            }
            v2->f0x0_64 = v21->f0x0_64;
            v2->f0x8_32 = v21->f0x8_32;
            v6 = as_f32((uint32_t)v18);
            v7 = 1;
        continue_b12:
            v5 = v5 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
        sub_1417f3fd0(v3, local_148);
        v27 = *(uint128_u *)local_148;
        *(uint128_u *)local_1c8 = v27;
        v28 = *(uint128_u *)&local_148[16];
        *(uint128_u *)local_1b8 = v28;
        v29 = *(uint128_u *)&local_148[32];
        *(uint128_u *)&local_1b8[16] = v29;
        *(uint128_u *)&local_1b8[32] = *(uint128_u *)&local_148[48];
        *(uint32_u *)&local_1b8[32] = a1->f0x0_32;
        *(uint32_u *)&local_1b8[36] = a1->f0x4_32;
        *(uint32_u *)&local_1b8[40] = a1->f0x8_32;
        sub_141788740(local_1c8, local_210);
        *(uint128_u *)local_148 = *(uint128_u *)local_210;
        *(uint128_u *)&local_148[16] = *(uint128_u *)&local_210[16];
        *(uint32_u *)&local_148[32] = *(uint32_u *)&local_210[32];
        v30 = (struct s_1417b9010_35 *)sub_1417887b0(local_148, local_220, a3);
        local_230 = v30->f0x0_64;
        local_228 = v30->f0x8_32;
        *(uint128_u *)local_148 = v27;
        *(uint128_u *)&local_148[16] = v28;
        *(uint128_u *)&local_148[32] = v29;
        *(uint128_u *)&local_148[48] = *(uint128_u *)&local_1b8[32];
        sub_1417f4220(local_148);
        v31 = (struct s_1417b9010_36 *)sub_141788840(a2, local_220, local_148);
        local_240 = v31->f0x0_64;
        local_238 = v31->f0x8_32;
        v32 = a1->f0x0_32;
        *(uint32_u *)local_1c8 = v32;
        v33 = a1->f0x4_32;
        *(uint32_u *)&local_1c8[4] = v33;
        v34 = a1->f0x8_32;
        *(uint32_u *)&local_1c8[8] = v34;
        v35 = a1->f0xc_f32;
        v36 = a1->f0x10_f32;
        *(float_u *)local_1b8 = v36;
        *(uint32_u *)&local_1b8[4] = a1->f0x14_32;
        *(uint128_u *)&local_1b8[8] = *(uint128_u *)v3;
        v37 = (void *)a1 + 40;
        *(uint128_u *)&local_1b8[24] = *(uint128_u *)v37;
        v38 = a1->f0x38_32;
        *(uint32_u *)&local_1b8[40] = v38;
        *(uint32_u *)local_148 = v32;
        *(uint32_u *)&local_148[4] = v33;
        *(uint32_u *)&local_148[8] = v34;
        *(float_u *)&local_148[12] = v35;
        *(uint32_u *)&local_148[20] = a1->f0x14_32;
        v39 = *(uint128_u *)v3;
        *(uint128_u *)&local_148[24] = v39;
        v40 = *(uint128_u *)v37;
        *(uint128_u *)&local_148[40] = v40;
        *(uint32_u *)&local_148[56] = v38;
        *(uint32_u *)local_210 = v32;
        *(uint32_u *)&local_210[4] = v33;
        *(uint32_u *)&local_210[8] = v34;
        *(float_u *)&local_210[12] = v35;
        *(float_u *)&local_210[16] = v36;
        v41 = a1->f0x14_f32;
        *(uint128_u *)&local_210[24] = v39;
        local_1e8 = v40;
        local_1d8 = v38;
        v42 = a2->f0xc_f32;
        v43 = v35 + v42;
        *(float_u *)&local_1c8[12] = v43;
        *(float_u *)&local_148[16] = v36 + v42;
        *(float_u *)&local_210[20] = v41 + v42;
        v44 = (struct s_1417b9010_37 *)sub_14178c850(&local_1c8[12], local_220);
        *(uint64_u *)local_268 = v44->f0x0_64;
        local_260 = v44->f0x8_32;
        local_250 = ((uint64_t)as_u32(v36) << 32) | as_u32(v43);
        local_248 = *(uint32_u *)&local_1b8[4];
        v45 = 0;
        v46 = 0;
        v47 = -3.4028235e38f;
        v48 = 3.4028235e38f;
        v49 = 0xffffffff;
        for (;;) {
            v50 = (uint64_t)local_2a8 + v45;
            v51 = *(float_u *)(v50 + 120);
            if (!(v51 > -1.1920929e-7f) || v51 >= 1.1920929e-7f) {
                v52 = 1.0f / v51;
                v53 = *(float_u *)(v50 + 104);
                v54 = (*(float_u *)(v50 + 64) - v53) * v52;
                v55 = (*(float_u *)(v50 + 88) - v53) * v52;
                if (!(v54 > v55)) {
                    v56 = v54;
                    v57 = v46;
                } else {
                    v56 = v55;
                    v57 = v46 + 3;
                    v55 = v54;
                }
                if (v56 > v47) {
                    v47 = v56;
                    v49 = v57;
                }
                v48 = f32_min_x86(v55, v48);
                if (v47 > v48 || !(v48 >= 1.1920929e-7f)) break;
            } else {
                v58 = *(float_u *)(v50 + 104);
                if (!(v58 >= *(float_u *)(v50 + 64)) || v58 > *(float_u *)(v50 + 88)) break;
            }
            v59 = (uint32_t)v46 + 1;
            if (v59 >= 3) {
                if (v47 > v48 || !(v48 >= 1.1920929e-7f)) break;
                if (v49 == -1 || !(v47 >= 0.0f) || v47 >= v6) break;
                v60 = (struct s_1417b9010_38 *)sub_1417b0f80(g_1423abfc0 + (int64_t)v49 * 12, local_220, v3);
                v2->f0x0_64 = v60->f0x0_64;
                v2->f0x8_32 = v60->f0x8_32;
                v6 = v47;
                v7 = 1;
                break;
            }
            v45 = v45 + 4;
            v46 = (uint32_t)v59;
        }
        v61 = (struct s_1417b9010_39 *)sub_14178c850(&local_148[12], local_220);
        *(uint64_u *)local_268 = v61->f0x0_64;
        local_260 = v61->f0x8_32;
        local_250 = *(uint64_u *)&local_148[12];
        local_248 = *(uint32_u *)&local_148[20];
        v62 = 0;
        v63 = 0;
        v64 = -3.4028235e38f;
        v65 = 3.4028235e38f;
        v66 = 0xffffffff;
        for (;;) {
            v67 = (uint64_t)local_2a8 + v62;
            v68 = *(float_u *)(v67 + 120);
            if (!(v68 > -1.1920929e-7f) || v68 >= 1.1920929e-7f) {
                v69 = 1.0f / v68;
                v70 = *(float_u *)(v67 + 104);
                v71 = (*(float_u *)(v67 + 64) - v70) * v69;
                v72 = (*(float_u *)(v67 + 88) - v70) * v69;
                if (!(v71 > v72)) {
                    v73 = v71;
                    v74 = v63;
                } else {
                    v73 = v72;
                    v74 = v63 + 3;
                    v72 = v71;
                }
                if (v73 > v64) {
                    v64 = v73;
                    v66 = v74;
                }
                v65 = f32_min_x86(v72, v65);
                if (v64 > v65 || !(v65 >= 1.1920929e-7f)) break;
            } else {
                v75 = *(float_u *)(v67 + 104);
                if (!(v75 >= *(float_u *)(v67 + 64)) || v75 > *(float_u *)(v67 + 88)) break;
            }
            v76 = (uint32_t)v63 + 1;
            if (v76 >= 3) {
                if (v64 > v65 || !(v65 >= 1.1920929e-7f)) break;
                if (v66 == -1 || !(v64 >= 0.0f) || v64 >= v6) break;
                v77 = (struct s_1417b9010_40 *)sub_1417b0f80(g_1423abfc0 + (int64_t)v66 * 12, local_220, v3);
                v2->f0x0_64 = v77->f0x0_64;
                v2->f0x8_32 = v77->f0x8_32;
                v6 = v64;
                v7 = 1;
                break;
            }
            v62 = v62 + 4;
            v63 = (uint32_t)v76;
        }
        v78 = (struct s_1417b9010_41 *)sub_14178c850(&local_210[12], local_220);
        *(uint64_u *)local_268 = v78->f0x0_64;
        local_260 = v78->f0x8_32;
        local_250 = *(uint64_u *)&local_210[12];
        local_248 = *(uint32_u *)&local_210[20];
        v79 = 0;
        v80 = 0;
        v81 = -3.4028235e38f;
        v82 = 3.4028235e38f;
        v83 = 0xffffffff;
        for (;;) {
            v84 = (uint64_t)local_2a8 + v79;
            v85 = *(float_u *)(v84 + 120);
            if (!(v85 > -1.1920929e-7f) || v85 >= 1.1920929e-7f) {
                v86 = 1.0f / v85;
                v87 = *(float_u *)(v84 + 104);
                v88 = (*(float_u *)(v84 + 64) - v87) * v86;
                v89 = (*(float_u *)(v84 + 88) - v87) * v86;
                if (!(v88 > v89)) {
                    v90 = v88;
                    v91 = v80;
                    v92 = v89;
                } else {
                    v90 = v89;
                    v91 = v80 + 3;
                    v92 = v88;
                }
                if (v90 > v81) {
                    v81 = v90;
                    v83 = v91;
                }
                v82 = f32_min_x86(v92, v82);
                if (v81 > v82 || !(v82 >= 1.1920929e-7f)) break;
            } else {
                v93 = *(float_u *)(v84 + 104);
                if (!(v93 >= *(float_u *)(v84 + 64)) || v93 > *(float_u *)(v84 + 88)) break;
            }
            v94 = (uint32_t)v80 + 1;
            if (v94 >= 3) {
                if (v81 > v82 || !(v82 >= 1.1920929e-7f)) break;
                if (v83 == -1 || !(v81 >= 0.0f) || v81 >= v6) break;
                v95 = (struct s_1417b9010_42 *)sub_1417b0f80(g_1423abfc0 + (int64_t)v83 * 12, local_220, v3);
                v2->f0x0_64 = v95->f0x0_64;
                v2->f0x8_32 = v95->f0x8_32;
                v6 = v81;
                v7 = 1;
                break;
            }
            v79 = v79 + 4;
            v80 = (uint32_t)v94;
        }
        *(float_u *)local_188 = v6;
        eh_vector_destructor_iterator(local_108, 12, 8, AK__TempAlloc__DumpTempAllocsToFile);
        v96 = v7;
    } else {
        *(uint32_u *)v1 = 0;
        v96 = 0;
    }
    return v96;
}
