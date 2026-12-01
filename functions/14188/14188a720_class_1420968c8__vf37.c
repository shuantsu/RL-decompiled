/* class_1420968c8::vf37 @ 0x14188a720
 * name: class_1420968c8::vf37 (vtable); C name class_1420968c8__vf37
 * 1905 bytes, 47 blocks, 416 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188a78f sub_1417bd820
 *   0x14188a79c sub_1417bd8c0
 *   0x14188aa51 sub_1417f22a0
 *   0x14188ab51 sub_1417ef9e0
 *   0x14188ab78 sub_141890140
 *   0x14188abb3 sub_1417ef9e0
 *   0x14188ac48 sub_1418914a0
 *   0x14188ac54 sub_14187d850
 *   0x14188ac78 sub_14187d850
 *   0x14188aced sub_1417bd820
 *   0x14188ad8b sub_1418911d0
 *   0x14188ad9a sub_141891eb0
 *   0x14188adb3 sub_14081b280
 *   0x14188add2 sub_14188c820
 *   0x14188ade1 sub_141891eb0
 *   0x14188adfa sub_14081b280
 * structure: 24 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420968c8 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i8@rax class_1420968c8__vf37(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188a720_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188a720_1) == 24, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1ec_16, f0x1ee_16, f0x1f8_32, f0x1fc_32 */

struct s_14188a720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14188a720_34 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[8];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188a720_32) == 60, "");

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14188a720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188a720_33) == 48, "");

struct s_14188a720_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14188a720_34) == 48, "");

struct s_1418911d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14188a720_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188a720_35) == 12, "");

struct s_14188c820_1; /* likely: accessed elsewhere (types.h) */

struct s_14188a720_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188a720_36) == 12, "");

// 0x14188a720 class_1420968c8__vf37 (1905 bytes)
// likely: the result (heuristic)
int8_t class_1420968c8__vf37(struct class_1420968c8 *this, struct s_14188a720_1 *a2, float a3, int8_t a4, uint64_t a5)
{
    struct s_14188a720_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v27, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v47,
        v51, v52, v55, v56, v57, v58, v59, v64, v65;
    struct s_14188a720_33 *v20, *v36, *v53;
    int64_t v26, v28;
    uint64_t v29, v60, v62;
    uint128_t v45, v46, v48, v54;
    uint32_t v49, v61;
    uint16_t v50;
    struct s_14188a720_34 *v63;
    struct s_14188a720_36 *v66;
    struct s_14188a720_35 *v67;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[4];
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14188a720_32 *)a5;
    v1->f0x38_32 = 0;
    sub_1417bd8c0(sub_1417bd820(this), &local_120);
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = a2->f0x0_f32;
    v5 = as_f32(local_120);
    v6 = as_f32(local_11c);
    v7 = as_f32(local_118);
    v8 = as_f32(local_108);
    v9 = as_f32(local_104);
    v10 = as_f32(local_114);
    v11 = as_f32(local_110);
    v12 = as_f32(local_10c);
    v13 = *(float_u *)local_100;
    v14 = as_f32(local_f8) + (v4 * v10 + v2 * v11 + v3 * v12);
    v15 = as_f32(local_f4) + (v4 * v8 + v2 * v9 + v3 * v13);
    local_158 = as_u32(as_f32(local_fc) + (v4 * v5 + v2 * v6 + v3 * v7));
    v16 = a2->f0x14_f32;
    local_150 = as_u32(v15);
    v17 = a2->f0xc_f32;
    local_154 = as_u32(v14);
    v18 = a2->f0x10_f32;
    local_14c = as_u32(v5 * v17 + v6 * v18 + v7 * v16);
    v19 = this->f0x1e0_f32;
    v20 = (struct s_14188a720_33 *)this->f0x1d8_64;
    v21 = v19 * -32768.0f;
    local_140 = 0x7f7fffff;
    v22 = v19 * 32767.0f;
    local_138 = 0x7f7fffff;
    local_13c = as_u32(v21);
    local_148 = as_u32(v10 * v17 + v11 * v18 + v12 * v16);
    local_144 = as_u32(v8 * v17 + v9 * v18 + v13 * v16);
    local_130 = as_u32(v22);
    local_134 = 0xff7fffff;
    local_12c = 0xff7fffff;
    v23 = v20->f0x28_f32;
    if (!(v23 > 0.0f)) {
        if (v21 > v23) {
            local_13c = as_u32(v23);
            goto L_b6;
        }
        if (!(v23 > 0.0f)) {
            v23 = v21;
            goto L_b6;
        }
    }
    if (v22 >= v23) {
        v23 = v21;
    } else {
        local_130 = as_u32(v23);
        v22 = v23;
        v23 = v21;
    }
L_b6:
    v24 = v20->f0x2c_f32;
    if (v24 >= 0.0f) {
        if (v24 > 0.0f) {
            local_130 = as_u32(v22 + v24);
        }
    } else {
        local_13c = as_u32(v23 + v24);
    }
    v25 = this->f0x1e4_f32;
    if (!(v25 > 0.0f)) {
        v26 = v20->f0x10_32 - 1;
        local_134 = 0;
        local_140 = as_u32((float)v26 * v25);
    } else {
        local_140 = 0;
        local_134 = as_u32((float)(int64_t)(uint64_t)(v20->f0x10_32 - 1) * v25);
    }
    v27 = this->f0x1e8_f32;
    if (!(v27 > 0.0f)) {
        v28 = v20->f0x14_32 - 1;
        local_12c = 0;
        local_138 = as_u32((float)v28 * v27);
    } else {
        local_138 = 0;
        local_12c = as_u32((float)(int64_t)(uint64_t)(v20->f0x14_32 - 1) * v27);
    }
    v29 = sub_1417f22a0(&local_140, &local_134, &local_158, &local_14c, &a5, &shadow_0);
    if ((uint32_t)v29 == -1) {
        return 0;
    }
    v30 = as_f32((uint32_t)a5);
    if (v30 >= 0.0f) {
        v31 = v30;
    } else {
        *(uint32_u *)&a5 = 0;
        v31 = 0.0f;
    }
    v32 = as_f32(shadow_0);
    if (v32 > a3) {
        shadow_0 = as_u32(a3);
        v32 = a3;
    }
    if (v31 >= v32) {
        return 0;
    }
    v33 = as_f32(local_14c);
    v34 = as_f32(local_144);
    v35 = as_f32(local_148);
    v36 = (struct s_14188a720_33 *)this->f0x1d8_64;
    *(uint8_t *)&local_100[2] = 0;
    v37 = v33 * v31 + as_f32(local_158);
    v38 = v34 * v31 + as_f32(local_150);
    v39 = v35 * v31 + as_f32(local_154);
    v40 = v33 * v32 + as_f32(local_158);
    v41 = v35 * v32 + as_f32(local_154);
    local_d8 = as_u32(v37);
    v42 = v34 * v32 + as_f32(local_150);
    local_d0 = as_u32(v38);
    local_11c = as_u32(v37);
    v43 = v37 * this->f0x1f8_f32;
    local_114 = as_u32(v38);
    v44 = v38 * this->f0x1fc_f32;
    local_d4 = as_u32(v39);
    local_e8 = as_u32(v40);
    local_e4 = as_u32(v41);
    local_e0 = as_u32(v42);
    local_118 = as_u32(v39);
    v45 = sub_1417ef9e0(v36, v43, v44);
    local_120 = as_u32(v39 - as_f32((uint32_t)v45) * this->f0x1e0_f32);
    sub_141890140(this, &local_d8, &local_e8, &local_120);
    if (*(uint8_t *)&local_100[2] != 0) {
        v46 = local_110;
        v47 = as_f32(local_10c);
        v48 = local_108;
        v49 = local_104;
        v50 = *(uint16_u *)local_100;
    } else {
        v51 = this->f0x1fc_f32;
        v52 = this->f0x1f8_f32;
        v53 = (struct s_14188a720_33 *)this->f0x1d8_64;
        v54 = sub_1417ef9e0(v53, v40 * v52, v42 * v51, /*out rax*/ &v29);
        v55 = as_f32(local_120);
        v56 = v41 - as_f32((uint32_t)v54) * this->f0x1e0_f32;
        if (v55 > 0.0f) {
            if (!(v56 > 0.0f)) goto L_14188abea;
            if (v55 > 0.0f) {
                return 0;
            }
        }
        if (!(v56 > 0.0f)) {
            return 0;
        }
    L_14188abea:
        v57 = v56 / (v56 - v55);
        v58 = (as_f32(local_114) - v42) * v57 + v42;
        v59 = (as_f32(local_11c) - v40) * v57 + v40;
        v47 = (as_f32(local_118) - v41) * v57 + v41;
        sub_1418914a0(v53, v59 * v52, v58 * v51, /*out rax*/ &v60);
        v29 = sub_14187d850(v53, (uint32_t)v60);
        v61 = (uint16_t)v29 != this->f0x1ee_16 ? (uint32_t)v60 : 0xffffffff;
        if (v61 == -1) {
            return 0;
        }
        v62 = sub_14187d850(v53, v61);
        v50 = (uint16_t)v62 | this->f0x1ec_16;
        v46 = (uint128_t)as_u32(v59);
        v48 = (uint128_t)as_u32(v58);
        v49 = v61;
    }
    if ((a4 & 0x10) != 0) {
        v1->f0x38_32 = v1->f0x38_32 | 0x10;
        v1->f0x28_f32 = (v47 - as_f32(local_154)) * as_f32(local_148) + (as_f32((uint32_t)v46) - as_f32(local_158)) * as_f32(local_14c) + (as_f32((uint32_t)v48) - as_f32(local_150)) * as_f32(local_144);
    }
    v63 = (struct s_14188a720_34 *)sub_1417bd820(this);
    v64 = as_f32((uint32_t)v46) * v63->f0xc_f32 + v47 * v63->f0x10_f32 + as_f32((uint32_t)v48) * v63->f0x14_f32 + v63->f0x28_f32;
    v65 = as_f32((uint32_t)v46) * v63->f0x18_f32 + v47 * v63->f0x1c_f32 + as_f32((uint32_t)v48) * v63->f0x20_f32 + v63->f0x2c_f32;
    v1->f0x8_f32 = v47 * v63->f0x4_f32 + as_f32((uint32_t)v46) * v63->f0x0_f32 + as_f32((uint32_t)v48) * v63->f0x8_f32 + v63->f0x24_f32;
    v1->f0xc_f32 = v64;
    v1->f0x10_f32 = v65;
    v1->f0x38_32 = v1->f0x38_32 | 2;
    if ((a4 & 0x40) == 0) {
        if ((a4 & 4) != 0) {
            v66 = (struct s_14188a720_36 *)sub_141891eb0(this, &local_e8, sub_14188c820(this, &local_d8, v46, v48));
            v1->f0x14_32 = v66->f0x0_32;
            v1->f0x18_32 = v66->f0x4_32;
            v1->f0x1c_32 = v66->f0x8_32;
            sub_14081b280((void *)v1 + 20, /*out rax*/ &v63);
            v1->f0x38_32 = v1->f0x38_32 | 4;
        }
    } else {
        v67 = (struct s_14188a720_35 *)sub_141891eb0(this, &local_e8, sub_1418911d0(this, &local_d8, v46, v48));
        v1->f0x14_32 = v67->f0x0_32;
        v1->f0x18_32 = v67->f0x4_32;
        v1->f0x1c_32 = v67->f0x8_32;
        sub_14081b280((void *)v1 + 20, /*out rax*/ &v63);
        v1->f0x38_32 = v1->f0x38_32 | 0x40;
    }
    if ((a4 & 8) != 0) {
        v1->f0x38_32 = v1->f0x38_32 | 8;
        v1->f0x20_32 = v49;
        v1->f0x24_32 = v49;
    }
    if (a4 <= -1) {
        v1->f0x38_32 = v1->f0x38_32 | 0x80;
        v1->f0x34_16 = v50;
    }
    if ((a4 & 1) != 0) {
        v63 = (struct s_14188a720_34 *)this->f0xe0_64;
        v1->f0x38_32 = v1->f0x38_32 | 1;
        v1->f0x0_64 = (uint64_t)v63;
    }
    return 1;
}
