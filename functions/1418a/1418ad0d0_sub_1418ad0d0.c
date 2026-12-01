/* sub_1418ad0d0 @ 0x1418ad0d0
 * 2011 bytes, 16 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a001ac
 * calls:
 *   0x1418ad28f sub_14176caa0
 *   0x1418ad375 sub_1409c5b10
 *   0x1418ad403 sub_1417ead80
 *   0x1418ad44c sub_1417bdbe0
 *   0x1418ad46f sub_1409618e0
 *   0x1418ad49d sub_1418ae8b0
 *   0x1418ad5d6 sub_1418049f0
 *   0x1418ad5fb sub_1418af3a0
 *   0x1418ad614 sub_141804ad0
 *   0x1418ad622 sub_1417bd820
 *   0x1418ad6a4 sub_1417bd820
 *   0x1418ad6b1 sub_1409c5b10
 *   0x1418ad6b9 sub_1417bd820
 *   0x1418ad6ed sub_14186f9e0
 *   0x1418ad702 sub_1417bdbe0
 *   0x1418ad731 sub_1409618e0
 *   0x1418ad771 sub_1418af5e0
 *   0x1418ad7c3 sub_1418af7e0
 *   0x1418ad7e2 sub_14186c9e0
 *   0x1418ad825 sub_1418b4a10
 *   0x1418ad835 sub_141804ad0
 *   0x1418ad84a sub_141804ad0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1418ad0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ad0d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_1418ad0d0_32 * */
    uint64_t f0x180_64; /* struct s_1418ad0d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad0d0_1) == 392, "");

struct s_1418ad0d0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418ad0d0_32) == 740, "");

struct s_1418ad0d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[452];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad0d0_33) == 648, "");

struct s_1418ad0d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad0d0_34) == 12, "");

struct s_1418ad0d0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad0d0_35) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_1418ad0d0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad0d0_36) == 36, "");

struct s_1418ad0d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad0d0_37) == 48, "");

struct s_1418ad0d0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad0d0_38) == 12, "");

struct s_1418ad0d0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad0d0_39) == 12, "");

struct s_1417ed990_1; /* likely: accessed elsewhere (types.h) */

struct s_1418af7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ad0d0 sub_1418ad0d0 (2011 bytes)
// likely: the result (heuristic)
uint128_t sub_1418ad0d0(void *a1, struct s_1418ad0d0_1 *a2, struct s_1417bd820_0 *a3, float a4, uint8_t a5)
{
    struct s_1418ad0d0_32 *v1;
    struct s_1418ad0d0_33 *v2;
    float v3, v4, v5, v6, v7, v8, v14, v15, v16, v27, v28, v29, v31, v32, v33, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v50, v51, v52, v53, v54, v59, v60, v61, v64;
    uint32_t v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v48, v66;
    struct s_1418ad0d0_34 *v26;
    struct s_1418ad0d0_35 *v30;
    struct s_1409618e0_1 *v34;
    void *v35, *v57;
    struct s_1418049f0_16 *v47;
    struct s_1418ad0d0_36 *v49;
    struct s_1418ad0d0_37 *v55;
    struct s_1418ad0d0_38 *v56;
    struct s_1418ad0d0_39 *v58;
    struct s_1409618e0_1 *v62;
    uint128_t v63, v65;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint8_t local_228[16];
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint8_t local_20c[28];
    uint128_t local_1f0;
    uint32_t local_1e0;
    uint8_t local_1d8[28];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint128_t local_1ac;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_0 = (uint64_t)a1;
    local_e8 = 0xfffffffffffffffe;
    v1 = (struct s_1418ad0d0_32 *)a2->f0x178_64;
    v2 = (struct s_1418ad0d0_33 *)a2->f0x180_64;
    v3 = v2->f0xb8_f32;
    v4 = v3 * v1->f0x2e0_f32 * a4;
    v5 = v3 * v1->f0x2dc_f32 * a4;
    v6 = v3 * v1->f0x2d8_f32 * a4;
    local_150 = as_u32(v6);
    local_14c = as_u32(v5);
    local_148 = as_u32(v4);
    local_248 = as_u32(v6);
    local_244 = as_u32(v5);
    local_240 = as_u32(v4);
    v7 = f32_sqrt(v5 * v5 + v6 * v6 + v4 * v4);
    local_198 = as_u32(v7);
    if (f32_lessgreater(v7, 0.0f)) {
        v8 = 1.0f / v7;
        local_248 = as_u32(v6 * v8);
        local_244 = as_u32(v5 * v8);
        local_240 = as_u32(v4 * v8);
    }
    if (!(v7 > 0.0001f)) {
        return 0x7f7fffff;
    }
    if ((v1->f0x1bc_32 & 0x100) == 0) {
        return 0x7f7fffff;
    }
    local_1ac = *(uint128_u *)((void *)v1 + (a5 != 0 ? (uint32_t)296 : 356));
    local_1b8 = v1->f0x158_32;
    local_1b4 = v1->f0x15c_32;
    local_1b0 = v1->f0x160_32;
    *(uint64_u *)local_1d8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1d8[8] = 0xff7fffff7f7fffff;
    *(uint32_u *)&local_1d8[16] = 0xff7fffff;
    *(uint32_u *)&local_1d8[20] = 0xff7fffff;
    sub_14176caa0(&local_248, &local_160, &local_170);
    v9 = local_170;
    local_194 = v9;
    *(uint32_u *)local_140 = v9;
    v10 = local_16c;
    local_18c = v10;
    *(uint32_u *)&local_140[12] = v10;
    v11 = local_168;
    local_184 = v11;
    *(uint32_u *)&local_130[8] = v11;
    v12 = local_158 ^ 0x80000000;
    local_188 = v12;
    v13 = local_15c ^ 0x80000000;
    local_190 = v13;
    v14 = as_f32(local_160 ^ 0x80000000);
    *(float_u *)&local_140[4] = v14;
    *(uint32_u *)local_130 = v13;
    *(uint32_u *)&local_130[12] = v12;
    v15 = as_f32(local_248);
    *(float_u *)&local_140[8] = v15;
    v16 = as_f32(local_244);
    *(float_u *)&local_130[4] = v16;
    v17 = local_240;
    local_180 = v17;
    local_120 = v17;
    v18 = v1->f0x158_32;
    local_17c = v18;
    local_11c = v18;
    v19 = v1->f0x15c_32;
    *(uint32_u *)local_178 = v19;
    local_118 = v19;
    v20 = v1->f0x160_32;
    shadow_1 = v20;
    local_114 = v20;
    sub_1409c5b10(local_140, local_228);
    local_218 = v18;
    local_214 = v19;
    local_210 = v20;
    v21 = *(uint32_u *)local_228;
    *(uint32_u *)local_20c = v21;
    v22 = *(uint32_u *)&local_228[4];
    *(uint32_u *)&local_20c[4] = v22;
    v23 = *(uint32_u *)&local_228[8];
    *(uint32_u *)&local_20c[8] = v23;
    v24 = *(uint32_u *)&local_228[12];
    *(uint32_u *)&local_20c[12] = v24;
    v25 = shadow_1;
    local_238 = v18 ^ 0x80000000;
    local_234 = v19 ^ 0x80000000;
    local_230 = v25 ^ 0x80000000;
    v26 = (struct s_1418ad0d0_34 *)sub_1417ead80(local_20c, local_228, &local_238);
    v27 = v26->f0x0_f32;
    local_218 = as_u32(v27);
    v28 = v26->f0x4_f32;
    local_214 = as_u32(v28);
    v29 = v26->f0x8_f32;
    local_210 = as_u32(v29);
    *(uint32_u *)local_20c = v21 ^ 0x80000000;
    *(uint32_u *)&local_20c[4] = v22 ^ 0x80000000;
    *(uint32_u *)&local_20c[8] = v23 ^ 0x80000000;
    *(uint32_u *)&local_20c[12] = v24;
    v30 = (struct s_1418ad0d0_35 *)sub_1417bdbe0(local_20c, &local_238, &local_1b8);
    v31 = v29 + v30->f0x8_f32;
    v32 = v28 + v30->f0x4_f32;
    v33 = v27 + v30->f0x0_f32;
    v34 = (struct s_1409618e0_1 *)sub_1409618e0(local_20c, &local_108, &local_1ac);
    local_218 = as_u32(v33);
    local_214 = as_u32(v32);
    local_210 = as_u32(v31);
    *(uint128_u *)local_20c = *(uint128_u *)v34;
    v35 = (void *)v1 + 372;
    sub_1418ae8b0(&local_218, v35, a2, local_1d8);
    v36 = *(float_u *)&local_1d8[20] + as_f32(local_198);
    v37 = *(float_u *)&local_1d8[12];
    v38 = *(float_u *)&local_1d8[16];
    v39 = (v37 + *(float_u *)local_1d8) * 0.5f;
    v40 = (v38 + *(float_u *)&local_1d8[4]) * 0.5f;
    v41 = (v36 + *(float_u *)&local_1d8[8]) * 0.5f;
    v42 = as_f32(local_194) * v39 + v40 * v14 + v15 * v41;
    v43 = v40 * as_f32(local_190) + as_f32(local_18c) * v39 + v16 * v41;
    v44 = v40 * as_f32(local_188) + as_f32(local_184) * v39 + as_f32(local_180) * v41;
    v45 = v38 - *(float_u *)&local_1d8[4];
    v46 = v36 - *(float_u *)&local_1d8[8];
    *(float_u *)local_20c = (v37 - *(float_u *)local_1d8) * 0.5f;
    *(float_u *)&local_20c[4] = v45 * 0.5f;
    *(float_u *)&local_20c[8] = v46 * 0.5f;
    *(uint128_u *)&local_20c[12] = *(uint128_u *)local_140;
    local_1f0 = *(uint128_u *)local_130;
    local_1e0 = local_120;
    local_218 = as_u32(as_f32(local_17c) + v42);
    local_214 = as_u32(*(float_u *)local_178 + v43);
    local_210 = as_u32(as_f32(shadow_1) + v44);
    local_100 = (uint64_t)v2;
    v47 = (struct s_1418049f0_16 *)sub_1418049f0(v2->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
    local_108 = (uint64_t)v47;
    v48 = (uint32_t)sub_1418af3a0(v47, v1, a3, &local_218, local_178);
    shadow_1 = v48;
    if (v48 != 0) {
        v49 = (struct s_1418ad0d0_36 *)sub_1417bd820(a3);
        v50 = as_f32(local_244);
        v51 = as_f32(local_248);
        v52 = as_f32(local_240);
        v53 = v50 * v49->f0x10_f32 + v51 * v49->f0x4_f32 + v52 * v49->f0x1c_f32;
        v54 = v50 * v49->f0x14_f32 + v51 * v49->f0x8_f32 + v52 * v49->f0x20_f32;
        local_238 = as_u32(v50 * v49->f0xc_f32 + v51 * v49->f0x0_f32 + v52 * v49->f0x18_f32);
        local_234 = as_u32(v53);
        local_230 = as_u32(v54);
        sub_1409c5b10(sub_1417bd820(a3), local_228);
        v55 = (struct s_1418ad0d0_37 *)sub_1417bd820(a3);
        *(uint32_u *)local_1d8 = v55->f0x24_32;
        *(uint32_u *)&local_1d8[4] = v55->f0x28_32;
        *(uint32_u *)&local_1d8[8] = v55->f0x2c_32;
        *(uint128_u *)&local_1d8[12] = *(uint128_u *)local_228;
        v56 = (struct s_1418ad0d0_38 *)sub_14186f9e0(local_1d8, &local_218);
        v57 = (void *)v56 + 12;
        v58 = (struct s_1418ad0d0_39 *)sub_1417bdbe0(v57, local_228, &local_1b8);
        v59 = v58->f0x8_f32 + v56->f0x8_f32;
        v60 = v58->f0x4_f32 + v56->f0x4_f32;
        v61 = v58->f0x0_f32 + v56->f0x0_f32;
        v62 = (struct s_1409618e0_1 *)sub_1409618e0(v57, local_1d8, &local_1ac);
        local_1b8 = as_u32(v61);
        local_1b4 = as_u32(v60);
        local_1b0 = as_u32(v59);
        local_1ac = *(uint128_u *)v62;
        sub_1418af5e0(shadow_0, &local_1b8, v35, a2, &local_238, a3);
        sub_1418af7e0(shadow_0, v2, a3, &local_218, shadow_1, *(uint64_u *)local_178, &local_248, &local_150, local_f8, &local_238, /*out xmm0*/ &v63);
        if (!(as_f32((uint32_t)v63) >= 1.0f)) {
            v64 = as_f32((uint32_t)v63) * as_f32(shadow_3);
            v65 = insert128(v63, as_u32(v64), 0, 32);
            if ((uint32_t)sub_14186c9e0(v1, v65) != 0 && a5 == 0 && !(v64 >= 0.01f)) {
                v66 = v1->f0x1bc_32;
                if (((uint8_t)(v66 >> 10) & 1) != 0) {
                    v1->f0x1bc_32 = v66 | 0x800;
                    sub_1418b4a10(v1, local_f8, &local_238);
                }
            }
            sub_141804ad0(v2->f0x280_64, v47);
            return v65;
        }
        sub_141804ad0(v2->f0x280_64, v47);
    } else {
        sub_141804ad0(v2->f0x280_64, v47);
    }
    return 0x7f7fffff;
}
