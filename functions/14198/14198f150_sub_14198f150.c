/* sub_14198f150 @ 0x14198f150
 * 1541 bytes, 30 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198f1f9 sub_14198ef90
 *   0x14198f31f sub_14196df90
 *   0x14198f3df sub_1419291a0
 *   0x14198f449 sub_14196deb0
 *   0x14198f470 memcpy (import)
 *   0x14198f4bc sub_14198f8a0
 *   0x14198f6b7 sub_14198fec0
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14198f150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14198f150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14198f150_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14198f150_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_1) == 16, "");

struct s_14198f150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_0) == 12, "");

struct s_14198f150_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_3) == 28, "");

struct s_14198f150_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_2) == 12, "");

struct s_14198f150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14198f150_33 * */
    uint64_t f0x8_64; /* struct s_14196df90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_32) == 16, "");

struct s_14198f150_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[23];
            uint64_t f0x38_64; /* struct s_14198f150_36 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_33) == 64, "");

struct s_14196df90_1; /* likely: accessed elsewhere (types.h) */

struct s_14198f150_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_34) == 20, "");

struct s_14198f150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_1419291a0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_35) == 80, "");

struct s_1419291a0_3; /* likely: accessed elsewhere (types.h) */

struct s_14198f150_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_36) == 16, "");

struct s_14198f150_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_37) == 20, "");

struct s_14198f150_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f150_38) == 16, "");

struct s_14198fec0_1; /* likely: accessed elsewhere (types.h) */

struct s_14198fec0_3; /* likely: accessed elsewhere (types.h) */

// 0x14198f150 sub_14198f150 (1541 bytes)
// likely: the result (heuristic)
int8_t sub_14198f150(struct s_14198f150_0 *a1, struct s_14198f150_1 *a2, struct s_14198f150_2 *a3, struct s_14198f150_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v28, v30, v38, v50;
    struct s_14198f150_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v32, v39, v40, v41, v42, v43, v44, v46, v47, v48;
    struct s_14198f150_34 *v18;
    uint32_t v27, v34, v54, v56;
    void *v29, *v49, *v55, *v57;
    struct s_14198f150_33 *v31;
    struct s_14198f150_35 *v33, *v45;
    struct s_14198f150_36 *v35;
    bool v36;
    struct s_14198f150_37 *v37;
    uint8_t v51, v52, v53;
    uint8_t local_198;
    uint8_t local_194[4];
    uint64_t local_190;
    uint8_t local_188[16];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[16];

    v1 = a5;
    v2 = (struct s_14198f150_32 *)a6;
    v3 = a3->f0x4_f32;
    v4 = a3->f0x0_f32;
    local_148 = (uint64_t)a1;
    v5 = a3->f0x8_f32;
    local_158 = (uint64_t)a4;
    local_150 = (uint64_t)a3;
    local_160 = v1;
    local_190 = (uint64_t)v2;
    sub_14198ef90(&local_138, a4);
    v6 = as_f32(local_104);
    v7 = as_f32(local_108);
    v8 = as_f32(local_100);
    v9 = as_f32(local_128);
    v10 = as_f32(local_138);
    v11 = as_f32(local_120);
    v12 = as_f32(local_130);
    v13 = as_f32(local_118);
    v14 = as_f32(local_110);
    v15 = as_f32(local_124) * v3 + v9 * v4 + v11 * v5 + as_f32(as_u32(as_f32(local_124) * v6 + v9 * v7 + v11 * v8) ^ 0x80000000);
    v16 = as_f32(local_114) * v3 + v13 * v4 + v14 * v5 + as_f32(as_u32(as_f32(local_114) * v6 + v13 * v7 + v14 * v8) ^ 0x80000000);
    v17 = as_f32(local_134) * v3 + v10 * v4 + v12 * v5 + as_f32(as_u32(v6 * as_f32(local_134) + v7 * v10 + v8 * v12) ^ 0x80000000);
    v18 = (struct s_14198f150_34 *)sub_14196df90(v2->f0x0_64 + 1096, v2->f0x8_64);
    if (v18 != NULL) {
        v19 = a1->f0x8_f32;
        v20 = v18->f0xc_f32;
        if (v20 >= v19) {
            v21 = v20 - v19;
            v22 = v18->f0x4_f32 - v15;
            v23 = v18->f0x0_f32 - v17;
            v24 = v18->f0x8_f32 - v16;
            v25 = v21 * v21;
            v26 = v23 * v23 + v22 * v22 + v24 * v24;
            if (v25 >= v26) {
                v27 = v18->f0x10_32;
                if (v27 != 0) {
                    v28 = v27;
                    v29 = (void *)v18 + 20;
                    goto L_b16;
                }
                v30 = ((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)(v25 >= v26);
                return 0;
            }
        }
    }
    v31 = (struct s_14198f150_33 *)v2->f0x0_64;
    v31->f0x20_32 = v31->f0x20_32 & 0xffffffcc;
    v32 = a1->f0x8_f32 * 1.2f;
    v33 = (struct s_14198f150_35 *)a2->f0x8_64;
    *(float_u *)local_188 = v17;
    *(float_u *)&local_188[4] = v15;
    *(float_u *)&local_188[12] = v32;
    *(float_u *)&local_188[8] = v16;
    v34 = (uint8_t)((uint8_t)sub_1419291a0((void *)v31 + 24, (void *)v31 + 144, local_188, v33->f0x48_64, 0, 0) == 0 ? 0 : (uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | 1));
    v35 = (struct s_14198f150_36 *)v31->f0x38_64;
    *(uint32_u *)local_194 = (v31->f0x20_8 & 4) != 0 ? v34 : 0;
    v36 = v35 == NULL;
    if (v36) {
        v28 = 0;
    } else {
        v28 = v35->f0x4_32;
    }
    if (v36) {
        v29 = NULL;
    } else {
        v29 = (void *)v35->f0x8_64;
    }
    sub_14196deb0(*(uint64_u *)local_190 + 1096, local_f8, (uint32_t)((v28 << 2) + 20), 0, &local_168, /*out rax*/ &v30);
    if (*(uint32_u *)&local_f8[8] != -1) {
        v37 = (struct s_14198f150_37 *)local_168;
        *(uint128_u *)v37 = *(uint128_u *)local_188;
        v37->f0x10_32 = v28;
        memcpy((void *)v37 + 20, v29, (uint64_t)(uint32_t)v28 << 2) /* likely */;
        v30 = *(uint64_u *)(local_190 + 8);
        *(uint128_u *)v30 = *(uint128_u *)local_f8;
    }
    if (*(uint8_t *)local_194 == 0) {
        return 0;
    }
L_b16:
    if ((uint32_t)v28 == 1) {
        *(uint32_u *)local_194 = 0;
        v38 = sub_14198f8a0(a1, a2, a3, a4, v1, *(uint32_u *)v29, local_194);
        if ((uint8_t)v38 != 0) {
            return *(uint32_u *)local_194 != 0;
        }
    }
    v39 = a4->f0x10_f32;
    v40 = a4->f0xc_f32;
    v41 = a4->f0x14_f32;
    v42 = a3->f0x0_f32 - a4->f0x0_f32;
    v43 = a3->f0x4_f32 - a4->f0x4_f32;
    v44 = a3->f0x8_f32 - a4->f0x8_f32;
    v45 = (struct s_14198f150_35 *)a2->f0x8_64;
    *(uint32_u *)local_194 = v28;
    local_190 = (uint64_t)v29;
    v46 = v40 * v42 + v39 * v43 + v41 * v44;
    v47 = a4->f0x18_f32;
    v48 = (v47 + v47) * v47 - 1.0f;
    local_178 = as_u32(v42 * v48 - (v39 * v44 - v41 * v43) * v47 * 2.0f + v40 * v46 * 2.0f);
    local_174 = as_u32(v43 * v48 - (v41 * v42 - v40 * v44) * v47 * 2.0f + v39 * v46 * 2.0f);
    local_170 = as_u32(v44 * v48 - (v40 * v43 - v39 * v42) * v47 * 2.0f + v41 * v46 * 2.0f);
    v49 = (void *)v45->f0x10_64;
    v50 = v45->f0x8_64;
    local_198 = 0;
    v51 = 0;
    v52 = 0;
    v53 = 0;
    v54 = v28;
    v55 = v29;
    for (;;) {
        if ((uint32_t)v28 == 0) {
            v29 = v55;
        } else {
            for (;;) {
                v56 = *(uint32_u *)v29;
                v57 = v49 + (uint64_t)v56 * 12;
                v52 = (uint8_t)sub_14198fec0(*(uint8_t *)(*(uint64_u *)(a2->f0x8_64 + 64) + v56), local_148, a2, local_150, local_158, &local_178, v50 + (uint64_t)*(uint32_u *)v57 * 12, v50 + (uint64_t)*(uint32_u *)(v57 + 4) * 12, v50 + (uint64_t)*(uint32_u *)(v57 + 8) * 12, local_160, v56, &local_198, v51) != 0 ? 1 : (uint32_t)v52;
                if ((uint32_t)v28 != 1) {
                    v29 = v29 + 4;
                    v28 = (uint32_t)v28 - 1;
                } else {
                    break;
                }
            }
            v53 = local_198;
            v54 = *(uint32_u *)local_194;
            v29 = (void *)local_190;
        }
        if (v53 == 0 || v52 != 0 || v51 != 0) {
            return v52;
        }
        v28 = v54;
        v51 = 1;
        v55 = v29;
    }
}
