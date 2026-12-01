/* sub_1417e8540 @ 0x1417e8540
 * 1761 bytes, 26 blocks, 327 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e8702 sub_14186bbe0
 *   0x1417e876b sub_1409883e0
 *   0x1417e88df sub_1417ead80
 *   0x1417e892f sub_1417bdbe0
 *   0x1417e8950 sub_1409618e0
 *   0x1417e8979 sub_1417bdbe0
 *   0x1417e899a sub_1409618e0
 *   0x1417e8ae3 sub_141868c10
 *   0x1417e8af8 sub_1417bdbe0
 *   0x1417e8b2f sub_1409618e0
 *   0x1417e8b76 sub_14186d850
 *   0x1417e8b7e sub_1417eb2d0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417e8540(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e8540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1276];
    uint64_t f0x5d0_64; /* struct s_1417e8540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_0) == 1496, "");

struct s_1417e8540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_32) == 16, "");

struct s_1417e8540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[308];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[64];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    union { uint32_t f0x19c_32; float f0x19c_f32; };
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint8_t _pad_0x1ac[160];
    uint32_t f0x24c_32;
    uint32_t f0x250_32;
    uint32_t f0x254_32;
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint8_t _pad_0x268[144];
    uint64_t f0x2f8_64; /* struct s_1417e8540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_33) == 768, "");

struct s_1417e8540_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_34) == 32, "");

struct s_1417e8540_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_35) == 12, "");

struct s_1417e8540_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_36) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417e8540_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_37) == 12, "");

struct s_1417e8540_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_38) == 16, "");

struct s_1417e8540_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_39) == 12, "");

struct s_1417e8540_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e8540_40) == 16, "");

// 0x1417e8540 sub_1417e8540 (1761 bytes)
// likely: that there is no result (heuristic)
void sub_1417e8540(struct s_1417e8540_0 *a1, uint64_t a2)
{
    struct s_1417e8540_32 *v1;
    void *v2, *v3;
    struct s_1417e8540_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v21;
    float v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v28, v29, v30, v32, v33, v34, v35, v36, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52;
    struct s_1417e8540_35 *v20;
    struct s_1417e8540_36 *v22;
    struct s_1409618e0_1 *v26;
    struct s_1417e8540_37 *v27;
    struct s_1417e8540_38 *v31;
    struct s_1417e8540_34 *v37;
    struct s_1417e8540_39 *v49;
    struct s_1417e8540_40 *v53;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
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
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint128_t local_150;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_118[12];
    uint8_t local_10c[12];
    uint8_t local_100[12];
    uint8_t local_f4[12];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1417e8540_32 *)a1->f0x5d0_64;
    v2 = (void *)v1->f0x8_64;
    v3 = (void *)v1->f0x0_64;
    if (v3 == v2) {
        return;
    }
    do {
        v4 = *(ptr_u *)v3;
        if (v4->f0xc_32 != 0) goto continue_b22;
        if (v4 != NULL) {
            v4 = (void *)v4 - 8;
        }
        v5 = a1->f0xd0_32;
        v6 = v4->f0x24c_32;
        local_1a8 = v6;
        v7 = v4->f0x250_32;
        local_1a4 = v7;
        v8 = v4->f0x254_32;
        local_1a0 = v8;
        v9 = v4->f0x258_32;
        local_19c = v9;
        v10 = v4->f0x25c_32;
        local_198 = v10;
        v11 = v4->f0x260_32;
        local_194 = v11;
        v12 = v4->f0x264_32;
        shadow_0 = v12;
        local_190 = v12;
        local_1b0 = v12;
        local_1c8 = v6;
        local_1c4 = v7;
        local_1c0 = v8;
        local_1bc = v9;
        local_1b8 = v10;
        local_1b4 = v11;
        if (v5 != 0) {
            v13 = v4->f0x190_f32;
            local_1a8 = as_u32(v13);
            v14 = v4->f0x194_f32;
            local_1a4 = as_u32(v14);
            v15 = v4->f0x198_f32;
            local_1a0 = as_u32(v15);
            v16 = v4->f0x19c_f32;
            local_19c = as_u32(v16);
            v17 = v4->f0x1a0_f32;
            local_198 = as_u32(v17);
            v18 = v4->f0x1a4_f32;
            local_194 = as_u32(v18);
            v19 = v4->f0x1a8_f32;
            local_190 = as_u32(v19);
            local_188 = v6 ^ 0x80000000;
            local_184 = v7 ^ 0x80000000;
            local_180 = v8 ^ 0x80000000;
            v20 = (struct s_1417e8540_35 *)sub_1417ead80(&local_1bc, local_118, &local_188);
            local_170 = v9 ^ 0x80000000;
            local_16c = v10 ^ 0x80000000;
            local_168 = v11 ^ 0x80000000;
            v21 = v20->f0x4_32;
            local_17c = v20->f0x0_32;
            local_174 = v20->f0x8_32;
            local_164 = shadow_0;
            local_178 = v21;
            v22 = (struct s_1417e8540_36 *)sub_1417bdbe0(&local_19c, local_10c, &local_17c);
            v23 = v13 + v22->f0x0_f32;
            v24 = v14 + v22->f0x4_f32;
            v25 = v15 + v22->f0x8_f32;
            v26 = (struct s_1409618e0_1 *)sub_1409618e0(&local_19c, local_e8, &local_170);
            local_15c = as_u32(v23);
            local_158 = as_u32(v24);
            local_154 = as_u32(v25);
            local_150 = *(uint128_u *)v26;
            v27 = (struct s_1417e8540_37 *)sub_1417bdbe0(&local_150, local_100, &local_1a8);
            v28 = v23 + v27->f0x0_f32;
            v29 = v24 + v27->f0x4_f32;
            v30 = v25 + v27->f0x8_f32;
            v31 = (struct s_1417e8540_38 *)sub_1409618e0(&local_150, local_d8, &local_19c);
            v32 = v31->f0x0_f32;
            v33 = v31->f0x4_f32;
            v34 = v31->f0x8_f32;
            v35 = v31->f0xc_f32;
            local_1c8 = as_u32(v28);
            local_1bc = as_u32(v32);
            local_1b8 = as_u32(v33);
            local_1b4 = as_u32(v34);
            local_1b0 = as_u32(v35);
            local_1c4 = as_u32(v29);
            local_1c0 = as_u32(v30);
            v36 = 1.0f;
        } else {
            v37 = (struct s_1417e8540_34 *)v4->f0x2f8_64;
            if ((v37->f0xc_8 & 1) != 0) {
                local_1c8 = v37->f0x0_32;
                local_1c4 = v37->f0x4_32;
                local_1c0 = v37->f0x8_32;
            }
            if ((v37->f0xc_8 & 2) != 0) {
                local_1bc = v37->f0x10_32;
                local_1b8 = v37->f0x14_32;
                local_1b4 = v37->f0x18_32;
                local_1b0 = v37->f0x1c_32;
            }
            sub_14186bbe0(v4, a2, a1->f0xbc_32);
            v38 = v4->f0x148_f32;
            v39 = v4->f0x144_f32;
            v40 = v4->f0x14c_f32;
            if (v39 * v39 + v38 * v38 + v40 * v40 > 10000.0f) {
                a2 = __clobbered_rdx;
                goto continue_b22;
            }
            if (a1->f0xc0_32 < 2) {
                v17 = as_f32(local_198);
                v18 = as_f32(local_194);
                v16 = as_f32(local_19c);
                v19 = as_f32(local_190);
                v36 = 1.0f;
                v32 = as_f32(local_1bc);
                v34 = as_f32(local_1b4);
                v33 = as_f32(local_1b8);
                v35 = as_f32(local_1b0);
            } else {
                v41 = a1->f0xc4_f32;
                v42 = 1.0f - v41;
                sub_1409883e0(&local_1bc, v42, &local_1bc, &local_19c);
                v19 = as_f32(local_190);
                v18 = as_f32(local_194);
                v17 = as_f32(local_198);
                v16 = as_f32(local_19c);
                v32 = as_f32(local_1bc);
                v35 = as_f32(local_1b0);
                v43 = as_f32(local_1a4) * v42 + as_f32(local_1c4) * v41;
                v34 = as_f32(local_1b4);
                v44 = as_f32(local_1a0) * v42 + as_f32(local_1c0) * v41;
                v33 = as_f32(local_1b8);
                local_1c8 = as_u32(as_f32(local_1a8) * v42 + as_f32(local_1c8) * v41);
                local_1c4 = as_u32(v43);
                local_1c0 = as_u32(v44);
                v36 = 1.0f;
            }
        }
        v45 = f32_sqrt(v16 * v16 + v17 * v17 + v18 * v18 + v19 * v19);
        if (f32_lessgreater(v45, 0.0f)) {
            v46 = v36 / v45;
            local_19c = as_u32(v16 * v46);
            local_198 = as_u32(v17 * v46);
            local_194 = as_u32(v18 * v46);
            local_190 = as_u32(v19 * v46);
        }
        v47 = f32_sqrt(v33 * v33 + v32 * v32 + v34 * v34 + v35 * v35);
        if (f32_lessgreater(v47, 0.0f)) {
            v48 = v36 / v47;
            local_1bc = as_u32(v32 * v48);
            local_1b8 = as_u32(v33 * v48);
            local_1b4 = as_u32(v34 * v48);
            local_1b0 = as_u32(v35 * v48);
        }
        sub_141868c10(v4, &local_1a8, &local_19c, &local_1c8, &local_1bc);
        v49 = (struct s_1417e8540_39 *)sub_1417bdbe0(&local_1bc, local_f4, (void *)v4 + 372);
        v50 = as_f32(local_1c8) + v49->f0x0_f32;
        v51 = as_f32(local_1c4) + v49->f0x4_f32;
        v52 = as_f32(local_1c0) + v49->f0x8_f32;
        v53 = (struct s_1417e8540_40 *)sub_1409618e0(&local_1bc, local_c8, (void *)v4 + 384);
        local_138 = as_u32(v50);
        local_134 = as_u32(v51);
        local_130 = as_u32(v52);
        local_12c = v53->f0x0_32;
        local_128 = v53->f0x4_32;
        local_124 = v53->f0x8_32;
        local_120 = v53->f0xc_32;
        sub_14186d850(v4, &local_12c, &local_138);
        sub_1417eb2d0(v4);
        a2 = __clobbered_rdx;
    continue_b22:
        v3 = v3 + 8;
    } while (v3 != v2);
    return;
}
