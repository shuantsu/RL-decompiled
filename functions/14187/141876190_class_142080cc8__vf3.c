/* class_142080cc8::vf3 @ 0x141876190
 * name: class_142080cc8::vf3 (vtable); C name class_142080cc8__vf3
 * 1381 bytes, 39 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418761b9 sub_1418741f0
 *   0x1418762f5 sub_1418611d0
 *   0x14187633e sub_1417bdbe0
 *   0x141876369 sub_1417bdbe0
 *   0x1418763ba sub_1418737a0
 *   0x1418763e4 (indirect)
 *   0x141876422 sub_141877b70
 *   0x14187646e sub_14177bcf0
 *   0x1418764a9 sub_14177bcf0
 *   0x1418764ef sub_1418779f0
 *   0x14187669a sub_141873250
 *   0x1418766e5 sub_1418732f0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142080cc8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142080cc8 vtable_142080cc8 [code]
 * interface:
 *   signature: void class_142080cc8__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080cc8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x58_64, f0x68_64, f0x70_64, f0x78_64 */

struct s_141876190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876190_32) == 192, "");

struct s_141876190_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876190_33) == 12, "");

struct s_141876190_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876190_34) == 12, "");

struct s_141876190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141876190_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876190_35) == 40, "");

struct s_141876190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876190_36) == 236, "");

struct s_141876190_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876190_37) == 64, "");

struct s_141876190_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876190_38) == 425, "");

struct s_141876190_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876190_39) == 425, "");

struct s_141876190_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876190_40) == 24, "");

// 0x141876190 class_142080cc8__vf3 (1381 bytes)
// likely: that there is no result (heuristic)
void class_142080cc8__vf3(struct class_142080cc8 *this)
{
    uint64_t v1, v3, v10, v14, v35, v37, v39, v42;
    void *v2, *v27, *v28, *v38, *v40, *v43, *v44;
    float v4, v7, v8, v9, v21, v22, v23, v24, v26, v30, v46, v47, v48, v49, v50, v51, v53, v54;
    uint32_t v5, v6, v11, v13, v15, v17, v18, v19, v31, v36, v41, v55;
    uint16_t v12;
    struct s_141876190_33 *v16;
    struct s_141876190_34 *v20;
    struct s_141876190_35 *v25;
    struct s_141876190_37 *v29;
    uint128_t v32;
    struct s_141876190_38 *v33;
    struct s_141876190_39 *v34;
    struct s_141876190_40 *v45, *v52, *v56, *v57;
    uint32_t local_158;
    uint8_t local_150[8];
    uint32_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint8_t local_11c[8];
    uint8_t local_110[16];
    uint8_t local_100[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1418741f0(this);
    v2 = (void *)this->f0x38_64;
    v3 = this->f0x78_64;
    shadow_3 = v1;
    v4 = *(float_u *)(*(uint64_u *)(v2 == NULL ? 384 : (uint64_t)v2 + 376) + 188);
    if ((uint32_t)((int64_t)(v3 - this->f0x70_64) / 144) != 0) {
        v5 = (uint32_t)v1 & 0x100;
        v6 = (uint32_t)v1 & 0x80;
        v7 = as_f32(local_130);
        *(uint64_u *)local_11c = 0;
        v8 = *(float_u *)&local_11c[4];
        v9 = *(float_u *)local_11c;
        local_120 = 0x3f800000;
        shadow_0 = local_120;
        local_158 = v5;
        shadow_1 = v6;
        v10 = 0;
        v11 = v5;
        v12 = v1;
        v13 = v6;
        do {
            v14 = v10 * 144 + this->f0x70_64;
            v15 = *(uint32_u *)(v14 + 132);
            if (v15 != 0) {
                v16 = (struct s_141876190_33 *)sub_1418611d0(local_110, v15, 4);
                v17 = v16->f0x8_32;
                *(uint64_u *)local_140 = v16->f0x0_64;
                v18 = *(uint32_u *)&local_140[4];
                v7 = *(float_u *)local_140;
                local_138 = v17;
                v19 = local_138;
                local_130 = as_u32(v7);
                local_12c = v18;
                local_128 = v19;
                v20 = (struct s_141876190_34 *)sub_1417bdbe0(v14 + 88, local_100, &local_130);
                v9 = as_f32(v20->f0x4_32);
                v8 = as_f32(v20->f0x8_32);
                shadow_0 = v20->f0x0_32;
            }
            sub_1417bdbe0(v14 + 88, local_150, &local_120);
            v21 = as_f32(local_148);
            v22 = *(float_u *)&local_150[4];
            v23 = *(float_u *)local_150;
            if (v11 != 0) {
                if ((v12 >> 9) & 1) {
                    v24 = v7 * v4;
                } else {
                    v24 = 0.0f;
                }
                v25 = (struct s_141876190_35 *)this->f0x58_64;
                v26 = *(float_u *)(*(uint64_u *)v14 + 232);
                if (v25->f0x20_64 == 0) {
                    sub_1418737a0(v25);
                }
                v27 = (void *)(v14 + 8);
                v28 = *(ptr_u *)v27;
                v29 = (struct s_141876190_37 *)v25->f0x20_64;
                v30 = *(float_u *)(v14 + 76) - v26;
                v31 = *(uint32_u *)(v14 + 128);
                shadow_2 = *(uint32_u *)(v14 + 124);
                v32 = VCALL(v28, 23)(v28) /* likely */;
                v33 = *(ptr_u *)v14;
                v34 = *(ptr_u *)v27;
                if (v29->f0x10_64 != (uint64_t)v33 || v29->f0x18_64 != (uint64_t)v34) {
                    if ((v33->f0x1a8_8 & 0x20) != 0 || (v34->f0x1a8_8 & 0x20) != 0) {
                        v35 = 4;
                    } else {
                        v35 = 0;
                    }
                    sub_141877b70(v29, v33, v34, v35);
                }
                v36 = local_148;
                if (v29->f0x20_32 != *(uint32_u *)local_150 || v29->f0x24_32 != *(uint32_u *)&local_150[4] || v29->f0x28_32 != v36) {
                    v29->f0x20_f32 = v23;
                    v29->f0x24_f32 = v22;
                    v29->f0x28_f32 = v21;
                    if (v29->f0x34_32 + 3 > v29->f0x30_32) {
                        sub_14177bcf0((void *)v29 + 48, 3);
                    }
                    v37 = v29->f0x34_32;
                    v38 = (void *)v29->f0x38_64;
                    v39 = ((uint64_t)as_u32(v22) << 32) | as_u32(v23);
                    *(uint64_u *)local_150 = v39;
                    v40 = v38 + (v37 << 2);
                    *(uint64_u *)v40 = v39;
                    *(uint32_u *)(v40 + 8) = v36;
                    v29->f0x34_32 = v29->f0x34_32 + 3;
                    v41 = v29->f0x34_32;
                    if (v41 == v29->f0x30_32) {
                        sub_14177bcf0((void *)v29 + 48, 1);
                    }
                    v13 = shadow_1;
                    *(uint32_u *)(v29->f0x38_64 + ((uint64_t)v29->f0x34_32 << 2)) = 0;
                    v29->f0x34_32 = v29->f0x34_32 + 1;
                    v42 = v29->f0x8_32;
                    v43 = (void *)v29->f0x38_64;
                    v29->f0xc_32 = v41;
                    v44 = v43 + (v42 << 2);
                    *(uint32_u *)v44 = *(uint32_u *)v44 + 1;
                }
                sub_1418779f0(v29, v30 - as_f32((uint32_t)v32), v14 + 16, shadow_2, v31, v24);
                v11 = local_158;
                v12 = shadow_3;
            }
            if (v13 != 0) {
                v45 = (struct s_141876190_40 *)this->f0x68_64;
                v46 = v23 * v7;
                v47 = v22 * v7;
                v48 = v21 * v7;
                v49 = v47 * v4 + v45->f0x4_f32;
                v50 = (as_f32(shadow_0) - v46) * v4;
                v51 = v48 * v4 + v45->f0x8_f32;
                v45->f0x0_f32 = v46 * v4 + v45->f0x0_f32;
                v45->f0x4_f32 = v49;
                v45->f0x8_f32 = v51;
                v52 = (struct s_141876190_40 *)this->f0x68_64;
                v53 = (v9 - v47) * v4 + v52->f0x10_f32;
                v54 = (v8 - v48) * v4 + v52->f0x14_f32;
                v52->f0xc_f32 = v50 + v52->f0xc_f32;
                v52->f0x10_f32 = v53;
                v52->f0x14_f32 = v54;
            }
            v55 = (uint32_t)v10 + 1;
            v10 = v55;
        } while (v55 < (uint32_t)((int64_t)(this->f0x78_64 - this->f0x70_64) / 144));
    }
    v56 = (struct s_141876190_40 *)this->f0x68_64;
    if (v56 == NULL) {
        *(uint64_u *)local_150 = 0;
        local_148 = 0;
    } else {
        *(uint32_u *)local_150 = v56->f0x0_32;
        *(uint32_u *)&local_150[4] = v56->f0x4_32;
        local_148 = v56->f0x8_32;
    }
    sub_141873250(this->f0x58_64, local_150);
    v57 = (struct s_141876190_40 *)this->f0x68_64;
    if (v57 == NULL) {
        *(uint64_u *)local_150 = 0;
        local_148 = 0;
    } else {
        *(uint32_u *)local_150 = v57->f0xc_32;
        *(uint32_u *)&local_150[4] = v57->f0x10_32;
        local_148 = v57->f0x14_32;
    }
    sub_1418732f0(this->f0x58_64, local_150);
    return;
}
