/* sub_141457dd0 @ 0x141457dd0
 * 1339 bytes, 43 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141457ea3 ceilf (import)
 *   0x141457eb6 ceilf (import)
 *   0x141457f45 sub_1413625c0
 *   0x141457f7b sub_141363500
 *   0x141457f91 memset (import)
 *   0x141457fc7 sub_141458920
 *   0x141457fe2 (indirect)
 *   0x141458028 (indirect)
 *   0x14145803c class_141dfda10::class_141dfda10
 *   0x14145816a (indirect)
 *   0x141458179 (indirect)
 *   0x1414581ce (indirect)
 *   0x1414581de sub_1413fea10
 *   0x1414581f4 sub_1413fe9a0
 *   0x141458205 (indirect)
 *   0x14145820c class_141dfa7f0::~class_141dfa7f0
 *   0x14145822f sub_14137b5a0
 *   0x141458238 sub_1413655e0
 *   0x14145825c (indirect)
 *   0x141458265 (indirect)
 *   0x1414582f9 __security_check_cookie
 * structure: 24 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d560 g_14200d560 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420153b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141457dd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141457dd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457dd0_1) == 16, "");

struct class_1420153b0; /* likely: a class, its layout is in types.h */

struct s_141457dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457dd0_32) == 40, "");

struct s_141457dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457dd0_33) == 72, "");

struct s_141457dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457dd0_34) == 32, "");

struct class_141dfda10; /* likely: a class, its layout is in types.h */

struct s_141457dd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457dd0_35) == 32, "");

struct s_1413fea10_0; /* likely: accessed elsewhere (types.h) */

// 0x141457dd0 sub_141457dd0 (1339 bytes)
// likely: that there is no result (heuristic)
void sub_141457dd0(struct class_1420153b0 *this, struct s_141457dd0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v11, v12, v13, v14, v15, v16, v17, v18, v22, v25, v32, v35, v43, v44, v45,
        v47, v55, v57;
    uint64_t v2, v5, v7, v21, v31, v34, v46;
    int32_t v8, v9;
    struct s_141457dd0_32 *v10;
    struct s_141457dd0_33 *v19;
    void *v20, *v23, *v24, *v28, *v33, *v48, *v49, *v52, *v54, *v56;
    float v26, v27, v29, v37, v38, v39, v40, v41, v42;
    struct class_141dfda10 *v30;
    struct s_141457dd0_35 *v36;
    struct s_1413fea10_0 *v50;
    struct class_141dfda10 *v51;
    struct class_141dfda10 *v53;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;

    if (a3 == 0) {
        return;
    }
    local_1b8 = (uint64_t)this;
    local_1c4 = a3;
    v1 = 0;
    do {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = 0;
            v3 = 0;
            v4 = 0;
            v6 = 0;
            do {
                v7 = (v5 << 6) + a2->f0x0_64;
                if (*(uint32_u *)(v7 + 16) == v1) {
                    v8 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(*(uint32_u *)(v7 + 40)) /* likely */));
                    v9 = f32_to_i32_trunc(as_f32((uint32_t)ceilf(*(uint32_u *)(v7 + 44)) /* likely */));
                    v3 = v8 > (int32_t)v3 ? (uint32_t)v8 : v3;
                    v4 = v9 > (int32_t)v4 ? (uint32_t)v9 : v4;
                }
                v5 = v6 + 1;
                v6 = v5;
            } while (v5 < v2);
        }
        v10 = (struct s_141457dd0_32 *)local_1b8;
        v11 = v10->f0x20_32;
        v12 = v10->f0x24_32;
        if (v3 > v11 >> 1) {
            v13 = v11;
        } else if (v3 < 2) {
            v13 = 1;
        } else {
            v14 = 1;
            do {
                v15 = v14 << 1;
                v14 = v15;
            } while (v14 < v3);
            v13 = v15;
        }
        if (v4 > v12 >> 1) {
            v16 = v12;
        } else if (v4 < 2) {
            v16 = 1;
        } else {
            v17 = 1;
            do {
                v18 = v17 << 1;
                v17 = v18;
            } while (v17 < v4);
            v16 = v18;
        }
        v19 = (struct s_141457dd0_33 *)local_1b8;
        local_1b0 = v13;
        local_1ac = v16;
        v20 = (void *)sub_1413625c0(9, 1, &local_1b0, 2, v19->f0x40_64, 0);
        local_158 = 0;
        local_150 = 0x10000;
        local_148 = (uint64_t)&local_138;
        local_140 = 0;
        local_138 = 0;
        local_130 = 0;
        local_128 = 0;
        local_120 = 0;
        sub_141363500(v20, &local_158);
        memset(*(uint64_u *)(local_148 + 24), 0, v16 * v13) /* likely */;
        if (a2->f0x8_64 != 0) {
            v21 = 0;
            v22 = 0;
            do {
                v23 = (void *)((v21 << 6) + a2->f0x0_64);
                if (*(uint32_u *)(v23 + 16) == v1) {
                    sub_141458920(v19, v20, v23);
                }
                v21 = v22 + 1;
                v22 = v21;
            } while (v21 < a2->f0x8_64);
        }
        VCALL(v20, 5)(v20, &local_1a8) /* likely */;
        v24 = (void *)v19->f0x28_64;
        v25 = *(uint32_u *)v24;
        v26 = 1.0f / (float)(int64_t)(uint64_t)local_1a8;
        v27 = (float)(int64_t)(uint64_t)local_1a4;
        *(uint32_u *)v24 = v25 + 1;
        v28 = (void *)v19->f0x40_64;
        v29 = 1.0f / v27;
        v30 = (struct class_141dfda10 *)VCALL(v28, 10)(v28, 104, 0) /* likely */;
        if (v30 == NULL) {
            local_1c0 = 0;
        } else {
            local_1c0 = class_141dfda10__ctor(v30, v20, 3);
        }
        if (a2->f0x8_64 != 0) {
            v31 = 0;
            v32 = 0;
            do {
                v33 = (void *)a2->f0x0_64;
                v34 = (v31 << 6) + (uint64_t)v33;
                v35 = *(uint32_u *)(v34 + 12);
                v36 = *(ptr_u *)v34;
                v37 = *(float_u *)(v34 + 32);
                v38 = *(float_u *)(v34 + 36);
                v39 = *(float_u *)(v34 + 40);
                v40 = *(float_u *)(v34 + 44);
                v41 = *(float_u *)(v34 + 48);
                v42 = *(float_u *)(v34 + 52);
                v43 = *(uint32_u *)(v34 + 8);
                v44 = *(uint32_u *)(v34 + 16);
                local_178 = as_u32(v37);
                local_174 = as_u32(v38);
                local_170 = as_u32(v39);
                local_16c = as_u32(v40);
                local_168 = as_u32(v41);
                local_164 = as_u32(v42);
                local_198 = (uint64_t)v36;
                local_190 = v43;
                local_18c = v35;
                local_188 = v44;
                if (v35 == -1) {
                    v45 = v44;
                } else {
                    v46 = ((uint64_t)v35 << 6) + (uint64_t)v33;
                    v37 = *(float_u *)(v46 + 32);
                    v38 = *(float_u *)(v46 + 36);
                    v39 = *(float_u *)(v46 + 40);
                    v40 = *(float_u *)(v46 + 44);
                    v41 = *(float_u *)(v46 + 48);
                    v42 = *(float_u *)(v46 + 52);
                    v47 = *(uint32_u *)(v46 + 16);
                    local_178 = as_u32(v37);
                    local_174 = as_u32(v38);
                    local_170 = as_u32(v39);
                    local_16c = as_u32(v40);
                    local_168 = as_u32(v41);
                    local_164 = as_u32(v42);
                    local_188 = v47;
                    v45 = v47;
                }
                if (v45 != v1) goto continue_b33;
                local_108 = 0;
                local_118 = (uint64_t)&g_141dfa7f0;
                *(uint128_u *)local_f8 = 0;
                local_110 = 1;
                local_e0 = 0xffffffff;
                local_118 = (uint64_t)&g_14200d560;
                VCALL(v20, 1)(v20, v35, v33) /* likely */;
                v48 = (void *)local_108;
                if (v48 != NULL) {
                    VCALL(v48, 2)(v48) /* likely */;
                }
                local_108 = (uint64_t)v20;
                local_e0 = 0xffffffff;
                *(float_u *)local_f8 = v37 * v26;
                *(float_u *)&local_f8[4] = v38 * v29;
                *(float_u *)&local_f8[8] = v39 * v26;
                *(float_u *)&local_f8[12] = v40 * v29;
                local_e8 = as_u32(v41 * v26);
                local_e4 = as_u32(v42 * v29);
                v49 = (void *)v36->f0x18_64;
                v50 = (struct s_1413fea10_0 *)VCALL(v49, 11)(v49) /* likely */;
                sub_1413fea10(v50, v43, &local_118);
                v51 = (struct class_141dfda10 *)local_1c0;
                local_1c8 = v25;
                sub_1413fe9a0(v50, &local_1c8, v51);
                v52 = (void *)local_108;
                if (v52 != NULL) {
                    VCALL(v52, 2)(v52) /* likely */;
                }
                class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_118);
            continue_b33:
                v31 = v32 + 1;
                v32 = v31;
            } while (v31 < a2->f0x8_64);
        }
        v53 = (struct class_141dfda10 *)local_1c0;
        if (v53 != NULL) {
            sub_14137b5a0(v53);
        }
        sub_1413655e0(&local_158);
        v54 = (void *)local_140;
        if (v54 == NULL) goto continue_b39;
        v55 = *(uint32_u *)v54;
        *(uint32_u *)v54 = v55 - 1;
        if (v55 == 1) {
            v56 = *(ptr_u *)&g_14251f348;
            VCALL(v56, 12)(v56, v54) /* likely */;
        }
    continue_b39:
        VCALL(v20, 2)(v20) /* likely */;
        v57 = v1 + 1;
        v1 = v57;
    } while (v1 < local_1c4);
    return;
}
