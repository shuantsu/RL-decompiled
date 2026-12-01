/* sub_1418adae0 @ 0x1418adae0
 * 1907 bytes, 26 blocks, 384 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418add49 sub_1417ead80
 *   0x1418add8f sub_14081b280
 *   0x1418adefd sub_1417ead80
 *   0x1418adf4d sub_1417bdbe0
 *   0x1418adf6f sub_1409618e0
 *   0x1418adfd9 sub_1417ead80
 *   0x1418ae01d sub_1418b5a70
 *   0x1418ae04a sub_14186efd0
 *   0x1418ae068 sub_1418b7420
 *   0x1418ae078 sub_14186f9e0
 *   0x1418ae08c sub_1417b0ec0
 *   0x1418ae0a0 sub_14186f070
 *   0x1418ae0ca sub_1418b3420
 *   0x1418ae0dc sub_1417bdbe0
 *   0x1418ae14f sub_14186cb30
 *   0x1418ae15c sub_14186cb30
 *   0x1418ae1cd sub_1418b4a10
 *   0x1418ae1f7 sub_1418b4a10
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1418adae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1418adae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_1418adae0_32 * */
    uint64_t f0x180_64; /* struct s_1418adae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418adae0_1) == 392, "");

struct s_1418adae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418adae0_0) == 328, "");

struct s_1418adae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[72];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[292];
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418adae0_32) == 752, "");

struct s_1418adae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418adae0_33) == 188, "");

struct s_1418adae0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418adae0_34) == 12, "");

struct s_1418adae0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418adae0_35) == 12, "");

struct s_1418adae0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418adae0_36) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b0ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418adae0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418adae0_37) == 12, "");

// 0x1418adae0 sub_1418adae0 (1907 bytes)
// likely: the result (heuristic)
uint128_t sub_1418adae0(struct s_1418adae0_0 *a1, struct s_1418adae0_1 *a2, struct s_1418adae0_1 *a3, float a4, uint8_t a5)
{
    struct s_1418adae0_32 *v1, *v3;
    struct s_1418adae0_33 *v2;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v32, v33, v35, v37, v38, v39, v41,
        v42, v43, v45, v47, v51, v55;
    uint32_t v13, v14, v15, v24, v25, v26, v27, v30, v34, v48, v52, v53, v54, v57, v58;
    uint64_t v16, v17, v28, v29, v31, v56;
    struct s_1418adae0_34 *v22;
    uint128_t v23, v46;
    struct s_1418adae0_35 *v36;
    struct s_1418adae0_36 *v40;
    struct s_1409618e0_1 *v44;
    void *v49;
    struct s_1418adae0_37 *v50;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_144[16];
    uint8_t local_130[16];
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint128_t local_114;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    v1 = (struct s_1418adae0_32 *)a2->f0x178_64;
    v2 = (struct s_1418adae0_33 *)a2->f0x180_64;
    v3 = (struct s_1418adae0_32 *)a3->f0x178_64;
    v4 = v2->f0xb8_f32;
    v5 = v4 * v1->f0x2e4_f32 * a4;
    v6 = v4 * v1->f0x2e8_f32 * a4;
    v7 = v4 * v1->f0x2ec_f32 * a4;
    v8 = v4 * v3->f0x2e4_f32 * a4;
    v9 = v4 * v3->f0x2ec_f32 * a4;
    v10 = v4 * v3->f0x2e8_f32 * a4;
    v11 = f32_sqrt(v6 * v6 + v5 * v5 + v7 * v7);
    v12 = f32_sqrt(v10 * v10 + v8 * v8 + v9 * v9);
    if (v11 >= 0.0001f || v12 >= 0.0001f) {
        if (v11 > v12) {
            v13 = as_u32(v10);
            v10 = v6;
            v6 = as_f32(v13);
            v14 = as_u32(v8);
            v8 = v5;
            v5 = as_f32(v14);
            v15 = as_u32(v9);
            v9 = v7;
            v7 = as_f32(v15);
            v16 = (uint64_t)v3;
            v3 = v1;
            v1 = (struct s_1418adae0_32 *)v16;
            v17 = (uint64_t)a2;
            a2 = a3;
            a3 = (struct s_1418adae0_1 *)v17;
        }
        v18 = f32_sqrt(v6 * v6 + v5 * v5 + v7 * v7);
        if (!f32_lessgreater(v18, 0.0f)) {
            v19 = 0.0f;
        } else {
            v20 = f32_sqrt(v10 * v10 + v8 * v8 + v9 * v9);
            if (!f32_lessgreater(v20, 0.0f)) {
                v19 = 0.0f;
            } else {
                v19 = 1.0f / (v20 * v18);
            }
        }
        v21 = v10 * v6 + v8 * v5 + v9 * v7;
        local_180 = as_u32(v8 - v5 * v21 * v19 * 0.1f);
        local_17c = as_u32(v10 - v6 * v21 * v19 * 0.1f);
        local_178 = as_u32(v9 - v7 * v21 * v19 * 0.1f);
        v22 = (struct s_1418adae0_34 *)sub_1417ead80((void *)v1 + 356, local_130, &local_180);
        a1->f0x120_32 = v22->f0x0_32;
        a1->f0x124_32 = v22->f0x4_32;
        a1->f0x128_32 = v22->f0x8_32;
        a1->f0x138_32 = a1->f0x120_32;
        a1->f0x13c_32 = a1->f0x124_32;
        a1->f0x140_32 = a1->f0x128_32;
        sub_14081b280((void *)a1 + 312, /*out xmm0*/ &v23);
        a1->f0x144_32 = v23;
        a1->f0x12c_32 = v3->f0x158_32;
        a1->f0x130_32 = v3->f0x15c_32;
        a1->f0x134_32 = v3->f0x160_32;
        if (0.0001f >= a1->f0x144_f32) {
            return 0x7f7fffff;
        }
        if ((v1->f0x1bc_32 & 0x200) == 0 && (v3->f0x1bc_32 & 0x200) == 0) {
            return 0x7f7fffff;
        }
        v24 = v1->f0x164_32;
        v25 = v1->f0x168_32;
        v26 = v1->f0x16c_32;
        v27 = v1->f0x170_32;
        v28 = a5 != 0 ? (uint32_t)284 : 344;
        local_114 = *(uint128_u *)&v3->f0x164_32;
        v29 = v28 + (uint64_t)v3;
        v30 = *(uint32_u *)v29;
        v31 = v28 + (uint64_t)v1;
        v32 = *(float_u *)v31;
        v33 = *(float_u *)(v31 + 4);
        local_11c = *(uint32_u *)(v29 + 4);
        local_120 = v30;
        v34 = *(uint32_u *)(v29 + 8);
        local_180 = as_u32(v32) ^ 0x80000000;
        local_118 = v34;
        local_f4 = v24;
        local_f0 = v25;
        local_ec = v26;
        v35 = *(float_u *)(v31 + 8);
        local_e8 = v27;
        local_100 = as_u32(v32);
        local_178 = as_u32(v35) ^ 0x80000000;
        local_fc = as_u32(v33);
        local_f8 = as_u32(v35);
        local_17c = as_u32(v33) ^ 0x80000000;
        v36 = (struct s_1418adae0_35 *)sub_1417ead80(&local_f4, local_130, &local_180);
        *(uint32_u *)local_144 = v24 ^ 0x80000000;
        *(uint32_u *)&local_144[4] = v25 ^ 0x80000000;
        *(uint32_u *)&local_144[8] = v26 ^ 0x80000000;
        v37 = v36->f0x0_f32;
        v38 = v36->f0x4_f32;
        v39 = v36->f0x8_f32;
        local_150 = as_u32(v37);
        local_14c = as_u32(v38);
        local_148 = as_u32(v39);
        *(uint32_u *)&local_144[12] = v27;
        v40 = (struct s_1418adae0_36 *)sub_1417bdbe0(local_144, &local_160, &local_120);
        v41 = v37 + v40->f0x0_f32;
        v42 = v38 + v40->f0x4_f32;
        v43 = v39 + v40->f0x8_f32;
        v44 = (struct s_1409618e0_1 *)sub_1409618e0(local_144, &local_180, &local_114);
        v45 = a1->f0x130_f32 - v33;
        local_150 = as_u32(v41);
        local_14c = as_u32(v42);
        v46 = *(uint128_u *)v44;
        local_148 = as_u32(v43);
        *(uint128_u *)local_144 = v46;
        v47 = a1->f0x12c_f32 - v32;
        local_17c = as_u32(v45);
        local_180 = as_u32(v47);
        local_178 = as_u32(a1->f0x134_f32 - v35);
        sub_1417ead80(&local_f4, &local_160, &local_180);
        v48 = local_15c;
        a1->f0x12c_32 = local_160;
        a1->f0x134_32 = local_158;
        a1->f0x130_32 = v48;
        sub_1418b5a70(a1, &local_150, (void *)v3 + 372, a3);
        local_188 = 0;
        shadow_2 = 0;
        shadow_1 = 0;
        sub_14186efd0(a2, &local_188, &shadow_2, &shadow_1);
        v49 = (void *)a1 + 192;
        sub_1418b7420(v49, local_188, shadow_2, shadow_1);
        sub_1417b0ec0(sub_14186f9e0((void *)v1 + 372, &local_120), &local_180, (void *)a2 + 184);
        sub_14186f070(a2, v49, &local_180);
        shadow_1 = 0x7f7fffff;
        sub_1418b3420(a1, v2, &shadow_1, local_130, &local_180);
        v50 = (struct s_1418adae0_37 *)sub_1417bdbe0(&local_f4, local_130, &local_180);
        v51 = as_f32(shadow_1);
        v52 = v50->f0x0_32;
        v53 = v50->f0x4_32;
        v54 = v50->f0x8_32;
        local_180 = v52;
        local_17c = v53;
        local_178 = v54;
        if (!(v51 >= 0.0f) || v51 >= 1.0f) {
            return 0x7f7fffff;
        }
        v55 = v51 * as_f32(shadow_3);
        v56 = sub_14186cb30(v1, v55);
        if (((uint32_t)sub_14186cb30(v3, v55) | (uint32_t)v56) == 0 || a5 != 0) {
            return (uint128_t)as_u32(v55);
        }
        local_160 = v52 ^ 0x80000000;
        local_15c = v53 ^ 0x80000000;
        local_158 = v54 ^ 0x80000000;
        if (v55 >= 0.01f) {
            return (uint128_t)as_u32(v55);
        }
        v57 = v1->f0x1bc_32;
        if (((uint8_t)(v57 >> 10) & 1) != 0) {
            v1->f0x1bc_32 = v57 | 0x800;
            sub_1418b4a10(v1, local_130, &local_160);
        }
        v58 = v3->f0x1bc_32;
        if (((uint8_t)(v58 >> 10) & 1) != 0) {
            v3->f0x1bc_32 = v58 | 0x800;
            sub_1418b4a10(v3, local_130, &local_180);
        }
        return (uint128_t)as_u32(v55);
    }
    return 0x7f7fffff;
}
