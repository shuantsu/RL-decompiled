/* sub_1402ac980 @ 0x1402ac980
 * 1812 bytes, 18 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402acc8a sub_1402ad0a0
 *   0x1402acd50 sub_1402ad0a0
 *   0x1402ace1c sub_1402ad0a0
 *   0x1402ad042 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1402ac980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ac980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402ac980_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac980_3) == 12, "");

struct s_1402ac980_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac980_2) == 12, "");

struct s_1402ac980_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac980_1) == 12, "");

struct s_1402ac980_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac980_0) == 12, "");

struct s_1402ac980_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac980_32) == 16, "");

// 0x1402ac980 sub_1402ac980 (1812 bytes)
// likely: the result (heuristic)
uint64_t sub_1402ac980(struct s_1402ac980_0 *a1, struct s_1402ac980_1 *a2, struct s_1402ac980_2 *a3, struct s_1402ac980_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v40, v47, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66;
    struct s_1402ac980_32 *v14;
    void *v16;
    uint128_t v35, v41, v48;
    uint32_t v36, v37, v38, v39, v42, v43, v44, v45, v46, v49, v50, v51, v52;
    uint8_t local_148[48];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148;
    v2 = a4->f0x0_f32;
    v3 = a4->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x8_f32;
    v6 = a2->f0x4_f32;
    v7 = v5 - a4->f0x8_f32;
    v8 = a1->f0x4_f32;
    v9 = a1->f0x0_f32;
    v10 = v6 - v3;
    v11 = a1->f0x8_f32;
    v12 = a3->f0x4_f32;
    v13 = a3->f0x0_f32;
    v14 = (struct s_1402ac980_32 *)a5;
    v15 = v12 - v3;
    v16 = (void *)a6;
    v17 = v13 - v2;
    local_100 = as_u32(v7);
    local_10c = as_u32(v9 - v2);
    local_fc = as_u32(v10);
    local_f8 = as_u32(v15);
    local_110 = as_u32(v8 - v3);
    local_114 = as_u32(v11 - a4->f0x8_f32);
    v18 = v4 - v2;
    v19 = a3->f0x8_f32;
    v20 = v19 - a4->f0x8_f32;
    local_108 = as_u32(v18);
    v21 = v8 - v6;
    v22 = v6 - v12;
    v23 = v9 - v4;
    v24 = v4 - v13;
    v25 = v11 - v5;
    v26 = v5 - v19;
    v27 = v18 * as_f32(local_114) * v15 + v7 * as_f32(local_110) * v17 - v7 * as_f32(local_10c) * v15 - as_f32(local_108) * as_f32(local_110) * v20 + v10 * as_f32(local_10c) * v20 - v10 * as_f32(local_114) * v17;
    local_104 = as_u32(v27);
    if (0.0f >= ((v26 * v23 - v24 * v25) * v8 + (v22 * v25 - v26 * v21) * v9 + (v24 * v21 - v22 * v23) * v11) * v27 && as_f32(as_u32(v27) & 0x7fffffff) > 0.0f) {
        v28 = as_f32(local_114);
        v29 = as_f32(local_10c);
        v30 = as_f32(local_108);
        v31 = as_f32(local_100);
        v32 = as_f32(local_110);
        v33 = as_f32(local_fc);
        v34 = as_f32(local_104);
        *(uint64_u *)local_f0 = 0;
        local_e8 = 0;
        local_118 = 0;
        if (!(((v28 * v30 - v29 * v31) * a4->f0x4_f32 + (v32 * v31 - v28 * v33) * a4->f0x0_f32 + (v33 * v29 - v30 * v32) * a4->f0x8_f32) * v34 > 0.0f)) {
            v35 = 0xbf800000;
        } else {
            v35 = sub_1402ad0a0(a1, a2, a4, local_f0, &local_118);
            v36 = local_118;
            v37 = *(uint32_u *)local_f0;
            v38 = *(uint32_u *)&local_f0[4];
            v39 = local_e8;
            v1 = v36 & 2;
            *(uint32_u *)v16 = (uint32_t)(v1 + ((uint64_t)(v36 & 4) << 1)) + (v36 & 1);
            v14->f0x0_32 = v37;
            v14->f0x4_32 = v38;
            v14->f0x8_32 = 0;
            v14->f0xc_32 = v39;
        }
        v40 = as_f32(local_f8);
        if (((v33 * v20 - v40 * v31) * a4->f0x0_f32 + (v17 * v31 - v30 * v20) * a4->f0x4_f32 + (v40 * v30 - v33 * v17) * a4->f0x8_f32) * v34 > 0.0f) {
            v41 = sub_1402ad0a0(a2, a3, a4, local_f0, &local_118, /*out rax*/ &v1);
            if (0.0f > as_f32((uint32_t)v35) || as_f32((uint32_t)v35) > as_f32((uint32_t)v41)) {
                v42 = local_118;
                v43 = *(uint32_u *)local_f0;
                v44 = *(uint32_u *)&local_f0[4];
                v45 = v42 & 2;
                *(uint32_u *)v16 = ((v42 & 4) + v45 + (v42 & 1)) << 1;
                v14->f0x4_32 = v43;
                v46 = local_e8;
                v14->f0x8_32 = v44;
                v14->f0x0_32 = 0;
                v14->f0xc_32 = v46;
                v35 = v41;
                v1 = v45;
            }
        }
        v47 = as_f32(local_114);
        if (((v29 * v20 - v47 * v17) * a4->f0x4_f32 + (v40 * v47 - v20 * as_f32(local_110)) * a4->f0x0_f32 + (v17 * as_f32(local_110) - v40 * v29) * a4->f0x8_f32) * v34 > 0.0f) {
            v48 = sub_1402ad0a0(a3, a1, a4, local_f0, &local_118, /*out rax*/ &v1);
            if (0.0f > as_f32((uint32_t)v35) || as_f32((uint32_t)v35) > as_f32((uint32_t)v48)) {
                v49 = local_118;
                v50 = *(uint32_u *)local_f0;
                v51 = *(uint32_u *)&local_f0[4];
                v1 = ((v49 >> 1) & 1) + (((v49 & 4) + ((uint64_t)(v49 & 1) << 1)) << 1);
                *(uint32_u *)v16 = v1;
                v14->f0x8_32 = v50;
                v52 = local_e8;
                v14->f0x0_32 = v51;
                v14->f0x4_32 = 0;
                v14->f0xc_32 = v52;
                v35 = v48;
            }
        }
        if (0.0f > as_f32((uint32_t)v35)) {
            *(uint32_u *)v16 = 15;
            v53 = a2->f0x8_f32;
            v54 = a3->f0x4_f32;
            v55 = a2->f0x4_f32;
            v56 = a2->f0x0_f32;
            v57 = a3->f0x0_f32;
            v58 = (v56 * a3->f0x8_f32 * a4->f0x4_f32 + v53 * v54 * a4->f0x0_f32 - v53 * v57 * a4->f0x4_f32 - v54 * v56 * a4->f0x8_f32 + v57 * v55 * a4->f0x8_f32 - v55 * a3->f0x8_f32 * a4->f0x0_f32) / v34;
            v14->f0x0_f32 = v58;
            v59 = a1->f0x8_f32;
            v60 = a1->f0x4_f32;
            v61 = a1->f0x0_f32;
            v62 = (v59 * a3->f0x0_f32 * a4->f0x4_f32 + v60 * a3->f0x8_f32 * a4->f0x0_f32 - v61 * a3->f0x8_f32 * a4->f0x4_f32 - v60 * a3->f0x0_f32 * a4->f0x8_f32 + v61 * a3->f0x4_f32 * a4->f0x8_f32 - v59 * a3->f0x4_f32 * a4->f0x0_f32) / as_f32(local_104);
            v14->f0x4_f32 = v62;
            v63 = a1->f0x0_f32;
            v64 = a1->f0x8_f32;
            v65 = a1->f0x4_f32;
            v66 = (v63 * a2->f0x8_f32 * a4->f0x4_f32 + v64 * a2->f0x4_f32 * a4->f0x0_f32 - v64 * a2->f0x0_f32 * a4->f0x4_f32 - v63 * a2->f0x4_f32 * a4->f0x8_f32 + v65 * a2->f0x0_f32 * a4->f0x8_f32 - v65 * a2->f0x8_f32 * a4->f0x0_f32) / as_f32(local_104);
            v14->f0x8_f32 = v66;
            v14->f0xc_f32 = 1.0f - (v62 + v58 + v66);
        }
    }
    return v1;
}
