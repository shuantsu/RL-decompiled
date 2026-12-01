/* sub_141992eb0 @ 0x141992eb0
 * 1322 bytes, 22 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419930d2 sub_14198ef90
 *   0x14199310d sub_141926760
 *   0x14199316b sub_141959eb0
 *   0x141993173 sub_1419933e0
 *   0x14199331d (indirect)
 *   0x141993393 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141992eb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141992eb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992eb0_2) == 28, "");

struct s_141992eb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141992eb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992eb0_1) == 16, "");

struct s_141992eb0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992eb0_3) == 28, "");

struct s_141992eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[23];
    uint64_t f0x1e8_64; /* struct s_141992eb0_34 * */
    uint8_t _pad_0x1f0[552];
    uint64_t f0x418_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992eb0_32) == 1056, "");

struct s_141992eb0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992eb0_33) == 80, "");

struct s_141992eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141992eb0_34) == 16, "");

// 0x141992eb0 sub_141992eb0 (1322 bytes)
// likely: the result (heuristic)
int8_t sub_141992eb0(uint64_t a1, struct s_141992eb0_1 *a2, struct s_141992eb0_2 *a3, struct s_141992eb0_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v52, v53, v54, v55, v56, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68;
    void *v7, *v8, *v40, *v44, *v45, *v46, *v48, *v51, *v57, *v69;
    struct s_141992eb0_32 *v34;
    uint64_t v35, v41, v49, v50;
    uint8_t v36, v43;
    struct s_141992eb0_34 *v37;
    bool v38;
    uint32_t v39, v47;
    struct s_141992eb0_33 *v42;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_128[64];

    v1 = a3->f0x14_f32;
    v2 = a3->f0x10_f32;
    v3 = a4->f0x14_f32;
    v4 = a3->f0xc_f32;
    v5 = a4->f0x10_f32;
    v6 = a4->f0xc_f32;
    v7 = (void *)a5;
    v8 = (void *)a6;
    v9 = v2 * v2;
    v10 = v4 * v2;
    v11 = v1 * v1;
    v12 = a3->f0x18_f32;
    v13 = 1.0f - (v9 + v9 + (v11 + v11));
    v14 = v12 * v1;
    local_190 = as_u32(v13);
    v15 = v13 * a3->f0x0_f32;
    v16 = v3 + v3;
    v17 = v4 * v1 - v12 * v2;
    v18 = a4->f0x18_f32;
    v19 = v10 + v10 + (v14 + v14);
    v20 = v6 + v6;
    v21 = v18 * v16;
    v22 = v17 + v17;
    local_18c = as_u32(v19);
    v23 = v6 * v20;
    v24 = v18 * v20;
    v25 = v19 * a3->f0x4_f32 + v15;
    local_188 = as_u32(v22);
    v26 = v3 * v16;
    v27 = v5 + v5;
    v28 = v5 * v20;
    local_184 = as_u32(v25 + v22 * a3->f0x8_f32) ^ 0x80000000;
    v29 = v3 * v20;
    v30 = v5 * v27;
    v31 = v18 * v27;
    v32 = v3 * v27;
    local_178 = as_u32(1.0f - (v26 + v30));
    local_174 = as_u32(v21 + v28);
    local_170 = as_u32(v29 - v31);
    local_180 = as_u32(1.0f - (v26 + v23));
    local_17c = as_u32(v32 + v24);
    local_16c = a4->f0x0_32;
    local_168 = a4->f0x4_32;
    v33 = 1.0f - (v30 + v23);
    local_164 = a4->f0x8_32;
    local_198 = as_u32(v33);
    sub_14198ef90(local_128, a4);
    v34 = *(ptr_u *)v8;
    v35 = sub_141926760((void *)v34 + 456, (void *)v34 + 592, &local_190, 1, *(uint64_u *)(a2->f0x8_64 + 72), local_128);
    if ((uint8_t)v35 == 0 || (v34->f0x1d0_8 & 4) == 0) {
        v36 = 0;
    } else {
        v37 = (struct s_141992eb0_34 *)v34->f0x1e8_64;
        v38 = v37 == NULL;
        if (v38) {
            v39 = 0;
        } else {
            v39 = v37->f0x4_32;
        }
        if (v38) {
            v40 = NULL;
        } else {
            v40 = (void *)v37->f0x8_64;
        }
        sub_141959eb0(v34, *(uint32_u *)a2->f0x8_64);
        v41 = sub_1419933e0(v34);
        v42 = (struct s_141992eb0_33 *)a2->f0x8_64;
        v43 = 0;
        v44 = (void *)v34->f0x418_64;
        v45 = (void *)v42->f0x10_64;
        v46 = (void *)v42->f0x8_64;
        local_138 = (uint64_t)v45;
        if (v39 == 0) {
            return v43;
        }
        do {
            v47 = *(uint32_u *)v40;
            local_140 = (uint64_t)v40 + 4;
            v48 = v45 + (uint64_t)v47 * 12;
            v49 = 3;
            do {
                v50 = *(uint32_u *)v48;
                v51 = v44 + (v50 << 2);
                if (*(uint32_u *)v51 == (uint32_t)v41) goto continue_b15;
                v52 = as_f32(local_180);
                v53 = as_f32(local_178);
                v54 = as_f32(local_17c);
                v55 = as_f32(local_174);
                v56 = as_f32(local_170);
                *(uint32_u *)v51 = v41;
                v57 = v46 + v50 * 12;
                v58 = *(float_u *)(v57 + 8);
                v59 = *(float_u *)(v57 + 4);
                v60 = *(float_u *)v57;
                v61 = as_f32(local_164);
                v62 = as_f32(local_18c);
                v63 = as_f32(local_168) + (v55 * v60 + v52 * v59 + (v32 - v24) * v58);
                v64 = as_f32(local_16c) + (v53 * v60 + (v28 - v21) * v59 + (v31 + v29) * v58);
                v65 = as_f32(local_190);
                local_14c = as_u32(v63);
                v66 = v61 + (v56 * v60 + v54 * v59 + v33 * v58);
                local_150 = as_u32(v64);
                v67 = as_f32(local_188);
                local_148 = as_u32(v66);
                v68 = v62 * v63 + v65 * v64 + v67 * v66 + as_f32(local_184);
                if (!(v68 > 0.0f)) {
                    v69 = *(ptr_u *)v7;
                    local_160 = as_u32(v65) ^ 0x80000000;
                    local_15c = as_u32(v62) ^ 0x80000000;
                    local_158 = (uint128_t)as_u32(v67) ^ 0x80000000;
                    VTCALL(v69, 0)(v7, &local_150, &local_160, v68, 0, v47) /* likely */;
                    v43 = 1;
                }
                v33 = as_f32(local_198);
            continue_b15:
                v48 = v48 + 4;
                v49 = v49 - 1;
            } while (v49 != 0);
            v40 = (void *)local_140;
            v39 = v39 - 1;
            v45 = (void *)local_138;
        } while (v39 != 0);
        v36 = v43;
    }
    return v36;
}
