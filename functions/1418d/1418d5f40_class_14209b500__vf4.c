/* class_14209b500::vf4 @ 0x1418d5f40
 * name: class_14209b500::vf4 (vtable); C name class_14209b500__vf4
 * 1263 bytes, 16 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d6024 sub_1409c4cc0
 *   0x1418d602f (indirect)
 *   0x1418d6042 (indirect)
 *   0x1418d6050 (indirect)
 *   0x1418d610c sub_1409c4cc0
 *   0x1418d6377 sub_14180a360
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b500 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x14209b500 vtable_14209b500 [code]
 * interface:
 *   signature: void class_14209b500__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b500; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0x98_64 */

struct s_1418d5f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[20];
    uint32_t f0x11c_32;
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5f40_32) == 296, "");

struct s_1418d5f40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d5f40_33) == 96, "");

// 0x1418d5f40 class_14209b500__vf4 (1263 bytes)
// likely: that there is no result (heuristic)
void class_14209b500__vf4(struct class_14209b500 *this, uint64_t a2)
{
    struct s_1418d5f40_32 *v1;
    struct s_1418d5f40_33 *v2, *v15;
    uint128_t v3, v4;
    float v5, v6, v7, v8, v9, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v44, v45, v46, v48, v50, v51, v52;
    void *v10, *v16, *v36, *v38, *v39, *v41, *v43, *v49;
    uint32_t v25, v40, v42;
    uint64_t v32, v33, v34, v37, v47;
    uint16_t v35;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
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
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_1418d5f40_32 *)this->f0x98_64;
    if ((uint64_t)v1 == 0xffffffffffffff18) {
        return;
    }
    v2 = (struct s_1418d5f40_33 *)this->f0x48_64;
    if (v2 == NULL) {
        v3 = *(uint128_u *)((void *)this + 24);
        v4 = *(uint128_u *)((void *)this + 40);
        local_148 = this->f0x38_32;
        v5 = this->f0x3c_f32;
        v6 = this->f0x40_f32;
        v7 = this->f0x44_f32;
        *(uint128_u *)local_168 = v3;
        *(uint128_u *)local_158 = v4;
    } else {
        v8 = this->f0x40_f32;
        v9 = this->f0x3c_f32;
        v10 = (void *)this + 24;
        v11 = this->f0x44_f32;
        v12 = v9 * v2->f0x48_f32 + v8 * v2->f0x4c_f32 + v11 * v2->f0x50_f32;
        v13 = v9 * v2->f0x3c_f32 + v8 * v2->f0x40_f32 + v11 * v2->f0x44_f32;
        local_144 = as_u32(v8 * v2->f0x34_f32 + v9 * v2->f0x30_f32 + v11 * v2->f0x38_f32 + v2->f0x54_f32);
        v14 = v13 + v2->f0x58_f32;
        local_13c = as_u32(v12 + v2->f0x5c_f32);
        local_140 = as_u32(v14);
        sub_1409c4cc0(local_168, (void *)v2 + 48, v10);
        if (VCALL(v2, 4)(v2, (void *)v2 + 48, v10) /* likely */ != 0) {
            v15 = (struct s_1418d5f40_33 *)this->f0x48_64;
            v16 = (void *)VCALL(v15, 4)(v15) /* likely */;
            VCALL(v16, 9)(v16, &local_110) /* likely */;
            v17 = as_f32(local_144);
            v18 = as_f32(local_140);
            v19 = as_f32(local_13c);
            v20 = as_f32(local_f8) * v17;
            v21 = as_f32(local_fc) * v19;
            v22 = as_f32(local_100) * v18 + as_f32(local_104) * v17;
            v23 = as_f32(local_f4) * v18;
            local_144 = as_u32(as_f32(local_ec) + (v18 * as_f32(local_10c) + as_f32(local_110) * v17 + as_f32(local_108) * v19));
            v24 = as_f32(local_e4) + (v20 + v23 + as_f32(local_f0) * v19);
            local_140 = as_u32(as_f32(local_e8) + (v22 + v21));
            local_13c = as_u32(v24);
            sub_1409c4cc0(local_168, &local_110, local_168);
        }
        v7 = as_f32(local_13c);
        v5 = as_f32(local_144);
        v6 = as_f32(local_140);
    }
    v25 = v1->f0x11c_32;
    if (v25 == 0) {
        return;
    }
    v26 = as_f32(local_148);
    v27 = *(float_u *)&local_158[12];
    v28 = *(float_u *)&local_158[8];
    v29 = *(float_u *)&local_158[4];
    v30 = *(float_u *)local_158;
    v31 = *(float_u *)&local_168[12];
    shadow_0 = v25;
    v32 = 0;
    v33 = v25;
    do {
        v34 = v1->f0x120_64 + v32;
        v35 = *(uint16_u *)v34;
        v36 = *(ptr_u *)(v34 + 4);
        if (v35 == 0) {
            v37 = v33;
            goto continue_b12;
        }
        v38 = (void *)shadow_1;
        v39 = v36;
        v40 = 0;
        do {
            v41 = (void *)v1->f0x100_64;
            v42 = v40 + 1;
            v43 = v41 + (uint64_t)*(uint8_t *)v39 * 12;
            v44 = *(float_u *)(v43 + 4);
            v45 = *(float_u *)v43;
            v46 = *(float_u *)(v43 + 8);
            v47 = *(uint8_t *)(v36 + v42 % v35);
            local_120 = as_u32(v5 + (v45 * *(float_u *)local_168 + v44 * *(float_u *)&local_168[4] + v46 * *(float_u *)&local_168[8]));
            local_11c = as_u32(v6 + (v45 * v31 + v44 * v30 + v46 * v29));
            v48 = *(float_u *)&local_168[8];
            local_118 = as_u32(v7 + (v44 * v27 + v45 * v28 + v46 * v26));
            v49 = v41 + v47 * 12;
            v50 = *(float_u *)v49;
            v51 = *(float_u *)(v49 + 4);
            v52 = *(float_u *)(v49 + 8);
            local_130 = as_u32(v5 + (v50 * *(float_u *)local_168 + v51 * *(float_u *)&local_168[4] + v48 * v52));
            local_12c = as_u32(v6 + (v50 * v31 + v51 * v30 + v29 * v52));
            local_128 = as_u32(v7 + (v51 * v27 + v50 * v28 + v26 * v52));
            sub_14180a360(v38, &local_120, &local_130, 0xff8040);
            v39 = v39 + 1;
            v40 = v42;
        } while (v40 < v35);
        v37 = shadow_0;
    continue_b12:
        v33 = v37 - 1;
        shadow_0 = v33;
        v32 = v32 + 44;
    } while (v37 != 1);
    return;
}
