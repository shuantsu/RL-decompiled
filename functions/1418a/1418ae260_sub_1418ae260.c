/* sub_1418ae260 @ 0x1418ae260
 * 1529 bytes, 24 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ae3fe sub_1417ead80
 *   0x1418ae5a5 sub_1417ead80
 *   0x1418ae5f6 sub_1417bdbe0
 *   0x1418ae617 sub_1409618e0
 *   0x1418ae658 sub_1418af5e0
 *   0x1418ae689 sub_14186efd0
 *   0x1418ae6a6 sub_1418b7420
 *   0x1418ae6b6 sub_14186f9e0
 *   0x1418ae6c9 sub_1417b0ec0
 *   0x1418ae6d9 sub_14186f070
 *   0x1418ae705 sub_1418b2780
 *   0x1418ae71a sub_1417bdbe0
 *   0x1418ae76d sub_14186c9e0
 *   0x1418ae77a sub_14186c9e0
 *   0x1418ae7de sub_1418b4a10
 *   0x1418ae80a sub_1418b4a10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1418ae260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ed990_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1417ed990_1; /* likely: accessed elsewhere (types.h) */

struct s_1418ae260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_1418ae260_32 * */
    uint64_t f0x180_64; /* struct s_1418ae260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae260_1) == 392, "");

struct s_1418ae260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[88];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[280];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae260_32) == 740, "");

struct s_1418ae260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae260_33) == 188, "");

struct s_1418ae260_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae260_34) == 12, "");

struct s_1418ae260_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae260_35) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417b0ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418b2780_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ae260_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae260_36) == 12, "");

// 0x1418ae260 sub_1418ae260 (1529 bytes)
// likely: the result (heuristic)
uint128_t sub_1418ae260(struct s_1417ed990_1 *a1, struct s_1418ae260_1 *a2, struct s_1418ae260_1 *a3, float a4, uint8_t a5)
{
    struct s_1418ae260_32 *v1, *v3;
    struct s_1418ae260_33 *v2;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v22, v35, v36, v37, v39, v40, v41,
        v50;
    uint32_t v13, v14, v15, v23, v24, v25, v26, v29, v30, v31, v32, v33, v47, v48, v49, v53, v54;
    uint64_t v16, v17, v27, v28, v52;
    struct s_1418ae260_34 *v34;
    struct s_1418ae260_35 *v38;
    struct s_1409618e0_1 *v42;
    uint128_t v43, v45, v51;
    void *v44;
    struct s_1418ae260_36 *v46;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_14c[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint128_t local_11c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1418ae260_32 *)a2->f0x178_64;
    v2 = (struct s_1418ae260_33 *)a2->f0x180_64;
    v3 = (struct s_1418ae260_32 *)a3->f0x178_64;
    v4 = v2->f0xb8_f32;
    v5 = v4 * v1->f0x2d8_f32 * a4;
    v6 = v4 * v1->f0x2dc_f32 * a4;
    v7 = v4 * v1->f0x2e0_f32 * a4;
    v8 = v4 * v3->f0x2d8_f32 * a4;
    v9 = v4 * v3->f0x2dc_f32 * a4;
    v10 = v4 * v3->f0x2e0_f32 * a4;
    v11 = f32_sqrt(v5 * v5 + v6 * v6 + v7 * v7);
    v12 = f32_sqrt(v9 * v9 + v8 * v8 + v10 * v10);
    if (v11 >= 0.0001f || v12 >= 0.0001f) {
        if (v11 > v12) {
            v13 = as_u32(v5);
            v5 = v8;
            v8 = as_f32(v13);
            v14 = as_u32(v7);
            v7 = v10;
            v10 = as_f32(v14);
            v15 = as_u32(v6);
            v6 = v9;
            v9 = as_f32(v15);
            v16 = (uint64_t)v3;
            v3 = v1;
            v1 = (struct s_1418ae260_32 *)v16;
            v17 = (uint64_t)a3;
            a3 = a2;
            a2 = (struct s_1418ae260_1 *)v17;
        }
        local_188 = as_u32(v8 - v5);
        local_180 = as_u32(v10 - v7);
        local_184 = as_u32(v9 - v6);
        sub_1417ead80((void *)v1 + 356, &local_178, &local_188);
        v18 = as_f32(local_178);
        v19 = as_f32(local_174);
        v20 = as_f32(local_170);
        local_168 = as_u32(v18);
        local_164 = as_u32(v19);
        local_160 = as_u32(v20);
        v21 = f32_sqrt(v19 * v19 + v18 * v18 + v20 * v20);
        if (f32_lessgreater(v21, 0.0f)) {
            v22 = 1.0f / v21;
            local_168 = as_u32(v18 * v22);
            local_164 = as_u32(v19 * v22);
            local_160 = as_u32(v20 * v22);
        }
        if (!(v21 > 0.0001f)) {
            return 0x7f7fffff;
        }
        if ((v1->f0x1bc_32 & 0x100) == 0 && (v3->f0x1bc_32 & 0x100) == 0) {
            return 0x7f7fffff;
        }
        v23 = v1->f0x158_32;
        v24 = v1->f0x15c_32;
        v25 = v1->f0x160_32;
        v26 = v3->f0x15c_32;
        v27 = a5 != 0 ? (uint32_t)296 : 356;
        local_108 = v23;
        local_104 = v24;
        v28 = v27 + (uint64_t)v1;
        v29 = *(uint32_u *)v28;
        v30 = *(uint32_u *)(v28 + 4);
        v31 = *(uint32_u *)(v28 + 8);
        v32 = *(uint32_u *)(v28 + 12);
        local_11c = *(uint128_u *)((void *)v3 + v27);
        local_128 = v3->f0x158_32;
        v33 = v3->f0x160_32;
        local_100 = v25;
        local_fc = v29;
        local_f8 = v30;
        local_f4 = v31;
        local_120 = v33;
        local_f0 = v32;
        local_124 = v26;
        local_188 = v23 ^ 0x80000000;
        local_184 = v24 ^ 0x80000000;
        local_180 = v25 ^ 0x80000000;
        v34 = (struct s_1418ae260_34 *)sub_1417ead80(&local_fc, local_138, &local_188);
        *(uint32_u *)local_14c = v29 ^ 0x80000000;
        *(uint32_u *)&local_14c[4] = v30 ^ 0x80000000;
        *(uint32_u *)&local_14c[8] = v31 ^ 0x80000000;
        v35 = v34->f0x0_f32;
        v36 = v34->f0x4_f32;
        v37 = v34->f0x8_f32;
        local_158 = as_u32(v35);
        local_154 = as_u32(v36);
        local_150 = as_u32(v37);
        *(uint32_u *)&local_14c[12] = v32;
        v38 = (struct s_1418ae260_35 *)sub_1417bdbe0(local_14c, &local_188, &local_128);
        v39 = v35 + v38->f0x0_f32;
        v40 = v36 + v38->f0x4_f32;
        v41 = v37 + v38->f0x8_f32;
        v42 = (struct s_1409618e0_1 *)sub_1409618e0(local_14c, local_e8, &local_11c);
        local_158 = as_u32(v39);
        local_154 = as_u32(v40);
        v43 = *(uint128_u *)v42;
        local_150 = as_u32(v41);
        *(uint128_u *)local_14c = v43;
        sub_1418af5e0(a1, &local_158, (void *)v3 + 372, a3, &local_168, a2);
        shadow_2 = 0;
        shadow_1 = 0;
        shadow_3 = 0;
        sub_14186efd0(a2, &shadow_2, &shadow_1, &shadow_3);
        v44 = (void *)a1 + 96;
        sub_1418b7420(v44, shadow_2, shadow_1, shadow_3);
        sub_1417b0ec0(sub_14186f9e0((void *)v1 + 372, &local_128), local_e8, (void *)a2 + 184);
        sub_14186f070(a2, v44, local_e8);
        sub_1418b2780(shadow_0, v2, &local_168, &local_178, local_138, &local_188, /*out xmm0*/ &v45);
        v46 = (struct s_1418ae260_36 *)sub_1417bdbe0(&local_fc, local_138, &local_188);
        v47 = v46->f0x0_32;
        v48 = v46->f0x4_32;
        v49 = v46->f0x8_32;
        local_188 = v47;
        local_184 = v48;
        local_180 = v49;
        if (as_f32((uint32_t)v45) >= 1.0f) {
            return 0x7f7fffff;
        }
        v50 = as_f32((uint32_t)v45) * a4;
        v51 = insert128(v45, as_u32(v50), 0, 32);
        v52 = sub_14186c9e0(v1, v51);
        if (((uint32_t)sub_14186c9e0(v3, v51) | (uint32_t)v52) == 0 || a5 != 0) {
            return v51;
        }
        local_178 = v47 ^ 0x80000000;
        local_174 = v48 ^ 0x80000000;
        local_170 = v49 ^ 0x80000000;
        if (v50 >= 0.01f) {
            return v51;
        }
        v53 = v1->f0x1bc_32;
        if (((uint8_t)(v53 >> 10) & 1) != 0) {
            v1->f0x1bc_32 = v53 | 0x800;
            sub_1418b4a10(v1, local_138, &local_178);
        }
        v54 = v3->f0x1bc_32;
        if (((uint8_t)(v54 >> 10) & 1) != 0) {
            v3->f0x1bc_32 = v54 | 0x800;
            sub_1418b4a10(v3, local_138, &local_188);
        }
        return v51;
    }
    return 0x7f7fffff;
}
