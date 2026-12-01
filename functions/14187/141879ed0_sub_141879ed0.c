/* sub_141879ed0 @ 0x141879ed0
 * 1339 bytes, 41 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141879f9d sub_1417bd820
 *   0x14187a14e sub_141788840
 *   0x14187a2e9 sub_14177ad10
 *   0x14187a301 sub_14177ace0
 *   0x14187a326 sub_141771df0
 *   0x14187a336 sub_14177ace0
 *   0x14187a35a sub_1418fcd90
 *   0x14187a3eb __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141879ed0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_141879ed0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879ed0_1) == 24, "");

struct s_141879ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418fcd90_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879ed0_32) == 88, "");

struct s_141879ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141879ed0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879ed0_33) == 40, "");

struct s_1418fcd90_1; /* likely: accessed elsewhere (types.h) */

struct s_1418fcd90_3; /* likely: accessed elsewhere (types.h) */

struct s_141879ed0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879ed0_34) == 48, "");

struct s_141879ed0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879ed0_35) == 12, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141879ed0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879ed0_36) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141879ed0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879ed0_37) == 12, "");

struct s_141879ed0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879ed0_38) == 16, "");

// 0x141879ed0 sub_141879ed0 (1339 bytes)
// likely: the result (heuristic)
int8_t sub_141879ed0(struct class_142094140 *a1, struct s_141879ed0_1 *a2, uint16_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141879ed0_32 *v1;
    void *v2;
    struct s_141879ed0_33 *v3;
    struct s_1418fcd90_1 *v4;
    struct s_1418fcd90_3 *v5;
    struct s_141879ed0_34 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v34, v35, v36, v38, v39, v40, v41, v42, v43;
    uint64_t v19, v49;
    struct s_141879ed0_35 *v32;
    uint32_t v33, v47;
    int32_t v37;
    struct s_141879ed0_36 *v44;
    struct s_141879ed0_37 *v45;
    struct s_141879ed0_38 *v46, *v48;
    uint8_t v50;
    uint8_t local_188[24];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint64_t local_144;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (struct s_141879ed0_32 *)a1->f0x1d8_64;
    v2 = (void *)a5;
    v3 = (struct s_141879ed0_33 *)a6;
    v4 = (struct s_1418fcd90_1 *)a7;
    v5 = (struct s_1418fcd90_3 *)v1->f0x50_64;
    if (v5 != NULL) {
        if (((uint8_t)(a3 >> 1) & 1) == 0) {
            v3->f0x8_32 = v3->f0x8_32 & 0xfffffffe;
        } else {
            v3->f0x8_32 = v3->f0x8_32 | 1;
        }
        v3->f0x8_32 = v3->f0x8_32 & 0xffffffed;
        v6 = (struct s_141879ed0_34 *)sub_1417bd820(a1);
        v7 = v6->f0x0_f32;
        v8 = v6->f0x4_f32;
        v9 = v6->f0x8_f32;
        v10 = v6->f0xc_f32;
        v11 = v6->f0x10_f32;
        v12 = v6->f0x14_f32;
        v13 = v6->f0x18_f32;
        v14 = v6->f0x1c_f32;
        v15 = v6->f0x20_f32;
        v16 = v6->f0x24_f32;
        v17 = v6->f0x28_f32;
        v18 = v6->f0x2c_f32;
        if (((uint8_t)a3 & 1) == 0) {
            v19 = a2->f0x10_64;
            *(uint128_u *)local_188 = *(uint128_u *)a2;
            *(uint64_u *)&local_188[16] = v19;
        } else {
            local_118 = as_u32(v10);
            local_11c = 0;
            local_114 = as_u32(v11);
            local_10c = 0;
            local_fc = 0;
            local_110 = as_u32(v12);
            local_128 = as_u32(v7);
            local_108 = as_u32(v13);
            local_124 = as_u32(v8);
            local_104 = as_u32(v14);
            local_f8 = as_u32(v17 * v10 + v16 * v7 + v18 * v13) ^ 0x80000000;
            local_120 = as_u32(v9);
            local_ec = 0x3f800000;
            v20 = a2->f0x10_f32 - a2->f0x4_f32;
            local_100 = as_u32(v15);
            v21 = a2->f0xc_f32 - a2->f0x0_f32;
            v22 = v10 * v20;
            v23 = v11 * v20;
            v24 = v12 * v20;
            v25 = a2->f0x14_f32 - a2->f0x8_f32;
            v26 = v7 * v21;
            v27 = v8 * v21;
            v28 = v13 * v25;
            v29 = v14 * v25;
            v30 = v15 * v25;
            v31 = v9 * v21;
            local_170 = as_u32(v28);
            local_16c = as_u32(v29);
            local_168 = as_u32(v30);
            local_f4 = as_u32(v17 * v11 + v16 * v8 + v18 * v14) ^ 0x80000000;
            local_f0 = as_u32(v17 * v12 + v16 * v9 + v18 * v15) ^ 0x80000000;
            local_160 = as_u32(v26);
            local_15c = as_u32(v27);
            local_158 = as_u32(v31);
            *(float_u *)local_150 = v22;
            *(float_u *)&local_150[4] = v23;
            local_148 = as_u32(v24);
            v32 = (struct s_141879ed0_35 *)sub_141788840(a2, local_138, &local_128);
            v33 = v32->f0x8_32;
            *(uint64_u *)&local_188[12] = v32->f0x0_64;
            v34 = *(float_u *)&local_188[12];
            v35 = *(float_u *)&local_188[16];
            *(uint32_u *)&local_188[20] = v33;
            v36 = *(float_u *)&local_188[20];
            *(float_u *)local_188 = v34;
            *(float_u *)&local_188[4] = v35;
            v37 = local_160;
            *(float_u *)&local_188[8] = v36;
            if (v37 > -1) {
                v38 = v34 + v26;
                *(float_u *)&local_188[12] = v38;
                v39 = v34;
                v34 = v38;
            } else {
                v39 = v34 + v26;
                *(float_u *)local_188 = v39;
            }
            if ((int32_t)local_15c > -1) {
                v40 = v35 + v27;
                *(float_u *)&local_188[16] = v40;
                v41 = v35;
                v35 = v40;
            } else {
                v41 = v35 + v27;
                *(float_u *)&local_188[4] = v41;
            }
            if ((int32_t)local_158 > -1) {
                v42 = v36 + v31;
                *(float_u *)&local_188[20] = v42;
                v43 = v36;
                v36 = v42;
            } else {
                v43 = v36 + v31;
                *(float_u *)&local_188[8] = v43;
            }
            if (*(int32_u *)local_150 > -1) {
                v34 = v34 + v22;
                *(float_u *)&local_188[12] = v34;
            } else {
                v39 = v39 + v22;
                *(float_u *)local_188 = v39;
            }
            if (*(int32_u *)&local_150[4] > -1) {
                v35 = v35 + v23;
                *(float_u *)&local_188[16] = v35;
            } else {
                v41 = v41 + v23;
                *(float_u *)&local_188[4] = v41;
            }
            if ((int32_t)local_148 > -1) {
                v36 = v36 + v24;
                *(float_u *)&local_188[20] = v36;
            } else {
                v43 = v43 + v24;
                *(float_u *)&local_188[8] = v43;
            }
            if ((int32_t)local_170 > -1) {
                *(float_u *)&local_188[12] = v34 + v28;
            } else {
                *(float_u *)local_188 = v39 + v28;
            }
            if ((int32_t)local_16c > -1) {
                *(float_u *)&local_188[16] = v35 + v29;
            } else {
                *(float_u *)&local_188[4] = v41 + v29;
            }
            if ((int32_t)local_168 > -1) {
                *(float_u *)&local_188[20] = v36 + v30;
            } else {
                *(float_u *)&local_188[8] = v43 + v30;
            }
        }
        v44 = (struct s_141879ed0_36 *)sub_14177ace0(sub_14177ad10(&local_188[12], local_138, local_188), &local_170, 0.5f);
        *(uint64_u *)local_150 = v44->f0x0_64;
        local_148 = v44->f0x8_32;
        v45 = (struct s_141879ed0_37 *)sub_14177ace0(sub_141771df0(&local_188[12], local_138, local_188), &local_170, 0.5f);
        local_144 = v45->f0x0_64;
        local_13c = v45->f0x8_32;
        sub_1418fcd90(v3, v4, local_150, v5);
        v46 = (struct s_141879ed0_38 *)v3->f0x20_64;
        if (v46 == NULL) {
            v47 = 0;
        } else {
            v47 = v46->f0x4_32;
        }
        *(uint32_u *)a4 = v47;
        v48 = (struct s_141879ed0_38 *)v3->f0x20_64;
        if (v48 == NULL) {
            v49 = 0;
        } else {
            v49 = v48->f0x8_64;
        }
        *(uint64_u *)v2 = v49;
        v50 = *(uint32_u *)a4 != 0;
    } else {
        v50 = 0;
    }
    return v50;
}
