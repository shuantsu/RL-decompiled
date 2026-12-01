/* class_141c20438::vf125 @ 0x140837530
 * name: class_141c20438::vf125 (vtable); C name class_141c20438__vf125
 * 1936 bytes, 40 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140837593 (indirect)
 *   0x1408376a7 sub_1405b0210
 *   0x140837765 sub_14073d160
 *   0x1408377ab sub_1405b0210
 *   0x1408377fd sub_1407307c0
 *   0x14083785d sub_140730370
 *   0x140837870 rand (import)
 *   0x14083788b rand (import)
 *   0x1408378a6 rand (import)
 *   0x140837ac9 sub_1403a9c70
 *   0x140837adc (indirect)
 *   0x140837b2c sub_1403a9c70
 *   0x140837b3f (indirect)
 *   0x140837b71 (indirect)
 *   0x140837c30 (indirect)
 *   0x140837c62 sub_1403a9c70
 *   0x140837c73 (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1424fbf58 g_1424fbf58 read 8
 *   0x1424fc0a0 g_1424fc0a0 read 8
 *   0x1424fc0e0 g_1424fc0e0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 125, overrides class_141b7eaa0::vf125; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 125 of 0x141c20438 vtable_141c20438 [code]
 *   slot 125 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 125 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 125 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 125 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 125 of 0x141eda310 vtable_141eda310 [code]
 *   slot 125 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 125 of 0x141edb440 vtable_141edb440 [code]
 *   slot 125 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 125 of 0x141edc570 vtable_141edc570 [code]
 *   slot 125 of 0x141edce08 vtable_141edce08 [code]
 *   slot 125 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf125(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x1408316d0, through class_141b7eaa0::vf125
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x1408316e9, through class_141b7eaa0::vf125
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140831790, through class_141b7eaa0::vf125
 * virtual caller (likely): class_141c20438::vf126 at 0x140832a92, through class_141c20438::vf125
 * virtual caller (likely): class_141c20438::vf126 at 0x140832aad, through class_141c20438::vf125
 * virtual caller (likely): class_141c20438::vf126 at 0x140832b5c, through class_141c20438::vf125
 */
struct s_140837530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837530_1) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xc9_8, f0xfc_32, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b4_64, f0x1b8_32, f0x1bc_32, f0x208_64, f0x28c_32, … (23 in all) */

struct s_140837530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837530_32) == 556, "");

struct s_140837530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837530_33) == 604, "");

struct s_140837530_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837530_34) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140837530_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837530_35) == 12, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140837530_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140837530_37 * */
    uint8_t _pad_0x28[632];
    uint8_t f0x2a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837530_36) == 673, "");

struct s_140837530_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837530_37) == 92, "");

struct s_140837530_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837530_38) == 92, "");

// 0x140837530 class_141c20438__vf125 (1936 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141c20438__vf125(struct class_141c20438 *this, struct s_140837530_1 *a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v22, v23, v49;
    struct s_140837530_32 *v4;
    float v5, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v52,
        v53, v67, v68, v69, v70, v71, v73;
    uint64_t v6, v56, v57, v59, v61, v62, v64, v65, v72, v75;
    struct s_140837530_33 *v9;
    struct s_140837530_34 *v12;
    struct s_140737860_0 *v13;
    struct s_140837530_35 *v24;
    struct s_140737860_0 *v25;
    int32_t v50;
    struct s_140837530_36 *v54, *v74;
    struct s_140837530_37 *v55;
    void *v58, *v63, *v66;
    struct s_140837530_38 *v60;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;

    this->vt->vf83(this, &local_138) /* likely */;
    v1 = local_138;
    v2 = local_134;
    v3 = local_130;
    v4 = (struct s_140837530_32 *)this->f0x208_64;
    local_128 = 0;
    local_f8 = 0;
    local_118 = 0;
    local_108 = 0;
    local_100 = 0x3f800000;
    local_fc = 0xffffffff;
    local_e8 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0xffffffff;
    local_c4 = 0;
    if (v4 == NULL) {
        v5 = this->f0x98_f32;
        v6 = this->f0x90_64;
    } else {
        v5 = v4->f0x228_f32 + this->f0x98_f32;
        v6 = ((uint64_t)as_u32(v4->f0x224_f32 + this->f0x94_f32) << 32) | as_u32(this->f0x90_f32 + v4->f0x220_f32);
    }
    v7 = this->f0x28c_f32;
    local_160 = as_u32(v5);
    v8 = v7 + v7;
    v9 = (struct s_140837530_33 *)this->f0x440_64;
    *(uint64_u *)local_168 = v6;
    v10 = v9->f0x258_f32;
    v11 = v10 * 0.0f + v8;
    v12 = (struct s_140837530_34 *)sub_1405b0210(this, &local_158);
    v13 = *(ptr_u *)&g_1424ffc98;
    v14 = v12->f0x8_f32;
    v15 = v12->f0x4_f32 * 0.9f;
    *(float_u *)local_188 = v12->f0x0_f32 * 0.9f;
    v16 = *(float_u *)local_168;
    *(float_u *)&local_188[4] = v15;
    v17 = as_f32(v1 ^ 0x80000000);
    v18 = as_f32(v2 ^ 0x80000000);
    v19 = as_f32(v3 ^ 0x80000000);
    *(float_u *)local_178 = v16 - v11 * v17;
    v20 = *(float_u *)&local_168[4] - v11 * v18;
    local_180 = as_u32(v14 * 0.9f);
    *(float_u *)&local_178[4] = v20;
    local_170 = as_u32(as_f32(local_160) - (v10 * 0.2f + v8) * v19);
    sub_14073d160(v13, &local_128, this, local_178, local_168, 0x1022df, local_188, 0);
    v21 = as_f32(local_100);
    if (!f32_unordered(v21, 1.0f) && !f32_lessgreater(v21, 1.0f)) {
        v22 = this->f0x98_32;
        v23 = (this->f0xfc_32 >> 28) & 1;
        *(uint64_u *)local_188 = this->f0x90_64;
        local_180 = v22;
        v24 = (struct s_140837530_35 *)sub_1405b0210(this, &local_158);
        v25 = *(ptr_u *)&g_1424ffc98;
        v26 = v24->f0x8_f32 * 1.1f;
        v27 = v24->f0x0_f32 * 1.1f;
        *(float_u *)&local_178[4] = v24->f0x4_f32 * 1.1f;
        local_170 = as_u32(v26);
        *(float_u *)local_178 = v27;
        if ((uint32_t)sub_1407307c0(v25, local_178, local_188, v23, this) != 0) {
            v28 = *(float_u *)local_188;
            v29 = this->f0x90_f32;
            if (!f32_unordered(v28, v29) && !f32_lessgreater(v28, v29)) {
                v30 = *(float_u *)&local_188[4];
                v31 = this->f0x94_f32;
                if (!f32_unordered(v30, v31) && !f32_lessgreater(v30, v31)) {
                    v32 = as_f32(local_180);
                    v33 = this->f0x98_f32;
                    if (!f32_unordered(v32, v33) && !f32_lessgreater(v32, v33)) goto L_140837a4d;
                }
            }
            sub_140730370(*(uint64_u *)&g_1424ffc98, this, local_188, 0, 0, 0);
            do {
                v34 = (float)(int32_t)rand() /* likely */ / 32767.0f;
                v35 = v34 + v34 - 1.0f;
                v36 = (float)(int32_t)rand() /* likely */ / 32767.0f;
                v37 = v36 + v36 - 1.0f;
                v38 = (float)(int32_t)rand() /* likely */ / 32767.0f;
                v39 = v38 + v38 - 1.0f;
                v40 = v37 * v37 + v35 * v35 + v39 * v39;
            } while (v40 > 1.0f);
            v41 = this->f0x360_f32 * 0.2f;
            v42 = 1.0f / f32_sqrt(v40);
            v43 = v42 * v39 * v41;
            v44 = v42 * v35 * v41;
            v45 = v42 * v37 * v41;
            v46 = v45 * v18 + v44 * v17 + v43 * v19;
            v47 = v44 - v46 * v17;
            this->f0x1a8_f32 = v47;
            v48 = v45 - v46 * v18;
            this->f0x1ac_f32 = v48;
            this->f0x1b0_f32 = v43 - v46 * v19;
            v49 = this->f0x488_32;
            v50 = v49 + 1;
            this->f0x488_32 = v50;
            if (v49 - 149 > 150) {
                return;
            }
            if (v50 != v50 / 50 * 50) {
                return;
            }
            v51 = this->f0x1b0_f32;
            v52 = f32_max_x86(this->f0x36c_f32, 1.0f);
            v53 = v48 * v18 + v47 * v17 + v51 * v19;
            this->f0x1a8_f32 = v47 - v53 * v17 + v17 * v52;
            this->f0x1ac_f32 = v48 - v53 * v18 + v18 * v52;
            this->f0x1b0_f32 = v51 - v53 * v19 + v19 * v52;
            return;
        }
    }
L_140837a4d:
    this->f0x488_32 = 0;
    this->f0x398_64 = a2->f0x0_64;
    v54 = (struct s_140837530_36 *)this->f0x2a0_64;
    this->f0x3a0_32 = a2->f0x8_32;
    if (v54 != NULL) {
        v55 = (struct s_140837530_37 *)v54->f0x20_64;
        local_140 = 0;
        if (v55 == NULL || (v55->f0x58_32 >> 26) & 1) {
            v56 = a2->f0x0_64;
            v57 = *(uint64_u *)&g_1424fc0a0;
            local_150 = a2->f0x8_32;
            v58 = (void *)v54->f0x0_64;
            local_158 = v56;
            local_148 = a3;
            v59 = *(uint64_u *)(v58 + 536);
            ((fn_t)v59)(v54, sub_1403a9c70(v54, v57, 0), &local_158, 0) /* likely */;
            if (local_140 != 0) goto L_b24;
        }
    }
    v60 = (struct s_140837530_38 *)this->f0x20_64;
    if (v60 == NULL || (v60->f0x58_32 >> 5) & 1) {
        v61 = a2->f0x0_64;
        v62 = *(uint64_u *)&g_1424fbf58;
        local_150 = a2->f0x8_32;
        v63 = (void *)(uint64_t)this->vt;
        local_158 = v61;
        local_148 = a3;
        v64 = *(uint64_u *)(v63 + 536);
        ((fn_t)v64)(this, sub_1403a9c70(this, v62, 0), &local_158, 0) /* likely */;
    }
L_b24:
    if (this->f0xc9_8 == 2) {
        v65 = a2->f0x0_64;
        local_170 = a2->f0x8_32;
        v66 = (void *)(uint64_t)this->vt;
        *(uint64_u *)local_178 = v65;
        ((struct class_141c20438_vtbl *)v66)->vf247(this, a3, local_178) /* likely */;
    }
    if (this->f0xc9_8 == 1) {
        v67 = this->f0x1b4_f32;
        v68 = this->f0x1b8_f32;
        v69 = this->f0x1bc_f32;
        v70 = v68 * v68 + v67 * v67 + v69 * v69;
        if (f32_unordered(v70, 1.0f) || f32_lessgreater(v70, 1.0f)) {
            if (!(1e-8f > v70)) {
                v71 = 1.0f / f32_sqrt(v70);
                v72 = ((uint64_t)as_u32(v68 * v71) << 32) | as_u32(v67 * v71);
                v73 = v69 * v71;
            } else {
                v72 = 0;
                v73 = 0.0f;
            }
        } else {
            v72 = this->f0x1b4_64;
            v73 = this->f0x1bc_f32;
        }
        this->f0x1b4_64 = v72;
        this->f0x1bc_f32 = v73;
    }
    this->vt->vf244(this, a4, a5) /* likely */;
    v74 = (struct s_140837530_36 *)this->f0x2a0_64;
    if (v74 == NULL || (v74->f0x2a0_8 & 0x10) == 0) {
        return;
    }
    v75 = *(uint64_u *)(v74->f0x0_64 + 536);
    ((fn_t)v75)(v74, sub_1403a9c70(v74, *(uint64_u *)&g_1424fc0e0, 0), 0, 0) /* likely */;
    return;
}
